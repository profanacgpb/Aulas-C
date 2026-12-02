// importando bibliotecas
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;
// Estruturas para armazenar dados, representam um objeto do mundo real
struct Aluno {
    int id;
    string nome;
    string telefone;
};

struct Plano {
    int id;
    string nome;
    double valor;
};

struct Matricula {
    int idAluno;
    int idPlano;
    bool ativo = false;
};

struct Pagamento {
    int idAluno;
    int idPlano;
    double valor;
    string data;
};

struct Frequencia {
    int idAluno;
    string data;
};
// listas para armazenar os dados
vector<Aluno> alunos;
vector<Plano> planos;
vector<Matricula> matriculas;
vector<Pagamento> pagamentos;
vector<Frequencia> frequencias;

int proximoId = 1;

// Buscar aluno pelo ID
int buscarAluno(int id) {
    for (int i = 0; i < alunos.size(); i++) {
        if (alunos[i].id == id) {
            return i;
        }
    }
    return -1;
}

// Cadastrar aluno
void cadastrarAluno() {
    // cria um objeto
    Aluno aluno;
    // atribui um ID unico ao aluno
    aluno.id = proximoId++;

    cout << "\n===== CADASTRO DE ALUNO =====\n";
    // pegar a entrada do usuario e armazenar no objeto
    cout << "Nome: ";
    getline(cin, aluno.nome);
    // pegar a entrada do usuario e armazenar no objeto
    cout << "Telefone: ";
    getline(cin, aluno.telefone);
    // verifica se o nome do aluno é valido
    if (aluno.nome.empty()) {
        cout << "Nome invalido!\n";
        proximoId--;
        return;
    }
    // adiciona o aluno na lista de alunos
    alunos.push_back(aluno);
    // mensagem de sucesso e exibe o ID do aluno cadastrado
    cout << "\nAluno cadastrado com sucesso!\n";
    cout << "ID do aluno: " << aluno.id << endl;
}

// Listar alunos
void listarAlunos() {
    cout << "\n===== LISTA DE ALUNOS =====\n";

    if (alunos.empty()) {
        cout << "Nenhum aluno cadastrado.\n";
        return;
    }

    for (const auto& aluno : alunos) {
        cout << "\nID: " << aluno.id;
        cout << "\nNome: " << aluno.nome;
        cout << "\nTelefone: " << aluno.telefone;
        cout << "\n--------------------------\n";
    }
}

// Cadastrar planos
void cadastrarPlano() {
    Plano plano;

    plano.id = planos.size() + 1;

    cout << "\n===== CADASTRO DE PLANO =====\n";

    cout << "Nome do plano: ";
    getline(cin, plano.nome);

    cout << "Valor do plano: ";
    cin >> plano.valor;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (plano.nome.empty() || plano.valor <= 0) {
        cout << "Dados invalidos!\n";
        return;
    }

    planos.push_back(plano);

    cout << "\nPlano cadastrado com sucesso!\n";
}

// Listar planos
void listarPlanos() {
    cout << "\n===== PLANOS DISPONIVEIS =====\n";

    if (planos.empty()) {
        cout << "Nenhum plano cadastrado.\n";
        return;
    }

    for (const auto& plano : planos) {
        cout << "\nID: " << plano.id;
        cout << "\nPlano: " << plano.nome;
        cout << "\nValor: R$ "
             << fixed << setprecision(2) << plano.valor;
        cout << "\n--------------------------\n";
    }
}

// Listar planos por id
void listarPlanosPorId(int idPlano) {
    cout << "\n===== PLANO SELECIONADO =====\n";

    for (const auto& plano : planos) {
        if (plano.id == idPlano) {
            cout << "\nID: " << plano.id;
            cout << "\nPlano: " << plano.nome;
            cout << "\nValor: R$ "
                 << fixed << setprecision(2) << plano.valor;
            cout << "\n--------------------------\n";
            return;
        }
    }

    cout << "Plano nao encontrado!\n";
}

// Realizar matricula
void realizarMatricula() {
    int idAluno, idPlano;

    cout << "\n===== REALIZAR MATRICULA =====\n";

    cout << "ID do aluno: ";
    cin >> idAluno;

    if (buscarAluno(idAluno) == -1) {
        cout << "Aluno nao encontrado!\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    listarPlanos();

    cout << "\nID do plano: ";
    cin >> idPlano;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    bool planoExiste = false;

    for (const auto& plano : planos) {
        if (plano.id == idPlano) {
            planoExiste = true;
            break;
        }
    }

    if (!planoExiste) {
        cout << "Plano nao encontrado!\n";
        return;
    }
    

    for (const auto& matricula : matriculas) {
        if (matricula.idAluno == idAluno) {
            cout << "Aluno ja possui matricula cadastrada!\n";
            return;
        }
    }

    matriculas.push_back({idAluno, idPlano});

    cout << "\nMatricula realizada mas não ativa!\n";
}

// Listar matrícula por id do aluno
void listarMatriculaPorId(int idAluno) {
    cout << "\n===== MATRICULA DO ALUNO =====\n";

    for (const auto& matricula : matriculas) {
        if (matricula.idAluno == idAluno) {
            for (const auto& plano : planos) {
                if (plano.id == matricula.idPlano) {
                    cout << "Plano: " << plano.nome << endl;
                    return;
                }
            }
        }
    }

    cout << "Matricula nao encontrada!\n";
}

// Registrar pagamento
void registrarPagamento() {
    Pagamento pagamento;

    cout << "\n===== REGISTRAR PAGAMENTO =====\n";

    cout << "ID do aluno: ";
    cin >> pagamento.idAluno;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (buscarAluno(pagamento.idAluno) == -1) {
        cout << "Aluno nao encontrado!\n";
        return;
    }

    // Buscar a matricula do aluno e guardar o ID do plano
    bool matriculaEncontrada = false;

    for (const auto& matricula : matriculas) {
        if (matricula.idAluno == pagamento.idAluno) {
            pagamento.idPlano = matricula.idPlano;
            matriculaEncontrada = true;
            break;
        }
    }

    if (!matriculaEncontrada) {
        cout << "Aluno nao possui matricula!\n";
        return;
    }

    // Buscar valor do plano
    double valorPlano = 0;
    bool planoEncontrado = false;

    for (const auto& plano : planos) {
        if (plano.id == pagamento.idPlano) {
            valorPlano = plano.valor;
            planoEncontrado = true;
            break;
        }
    }

    if (!planoEncontrado) {
        cout << "Plano nao encontrado!\n";
        return;
    }

    cout << "Valor do plano: R$ " << fixed << setprecision(2) << valorPlano << endl;

    // Informar valor pago
    double valorPago;
    cout << "Valor pago: R$ ";
    if (!(cin >> valorPago) || valorPago <= 0) {
        cout << "Valor invalido!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Validar se o valor cobre o plano
    if (valorPago < valorPlano) {
        cout << "Valor insuficiente! Faltam R$ " << fixed << setprecision(2) << (valorPlano - valorPago) << endl;
        return;
    }

    if(valorPago > valorPlano) {
        cout << "Valor excedente! Troco de R$ " << fixed << setprecision(2) << (valorPago - valorPlano) << endl;
    }

    pagamento.valor = valorPago;

    int posicaoMatricula = -1;
    for (int i = 0; i < matriculas.size(); i++) {
        if (matriculas[i].idAluno == pagamento.idAluno) {
            pagamento.idPlano = matriculas[i].idPlano;
            posicaoMatricula = i;
            break;
        }
    }

    if (posicaoMatricula == -1) {
        cout << "Aluno nao possui matricula!\n";
        return;
    }

    // Informar data
    cout << "Data do pagamento: ";
    getline(cin, pagamento.data);

    pagamentos.push_back(pagamento);
    matriculas[posicaoMatricula].ativo = true;
    cout << "\nPagamento registrado com sucesso!\n";
}

// Registrar frequencia
void registrarFrequencia() {
    Frequencia frequencia;

    cout << "\n===== REGISTRAR FREQUENCIA =====\n";

    cout << "ID do aluno: ";
    cin >> frequencia.idAluno;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (buscarAluno(frequencia.idAluno) == -1) {
        cout << "Aluno nao encontrado!\n";
        return;
    }

    cout << "Data da frequencia: ";
    getline(cin, frequencia.data);

    frequencias.push_back(frequencia);

    cout << "\nPresenca registrada com sucesso!\n";
}

// Consultar aluno
void consultarAluno() {
    int id;

    cout << "\n===== CONSULTAR ALUNO =====\n";

    cout << "Digite o ID do aluno: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    int posicao = buscarAluno(id);

    if (posicao == -1) {
        cout << "Aluno nao encontrado!\n";
        return;
    }

    cout << "\nNome: " << alunos[posicao].nome;
    cout << "\nTelefone: " << alunos[posicao].telefone;

    cout << "\n\n===== MATRICULA =====\n";

    for (const auto& matricula : matriculas) {
        if (matricula.idAluno == id) {
            for (const auto& plano : planos) {
                if (plano.id == matricula.idPlano) {
                    cout << "Plano: " << plano.nome << endl;
                }
            }
        }
    }

    cout << "\n===== PAGAMENTOS =====\n";

    for (const auto& pagamento : pagamentos) {
        if (pagamento.idAluno == id) {
            cout << "Valor: R$ " << pagamento.valor;
            cout << " | Data: " << pagamento.data << endl;
        }
    }

    cout << "\n===== FREQUENCIA =====\n";

    for (const auto& frequencia : frequencias) {
        if (frequencia.idAluno == id) {
            cout << "Data: " << frequencia.data << endl;
        }
    }
}

// Menu principal
int main() {
    int opcao;

    do {
        cout << "\n====================================\n";
        cout << "             FITMANAGER             \n";
        cout << "       SISTEMA DE ACADEMIA           \n";
        cout << "====================================\n";

        cout << "\n[1] Cadastrar aluno";
        cout << "\n[2] Listar alunos";
        cout << "\n[3] Cadastrar plano";
        cout << "\n[4] Listar planos";
        cout << "\n[5] Realizar matricula";
        cout << "\n[6] Registrar pagamento";
        cout << "\n[7] Registrar frequencia";
        cout << "\n[8] Consultar aluno";
        cout << "\n[0] Sair";

        cout << "\n\nEscolha uma opcao: ";
        cin >> opcao;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (opcao) {
            case 1:
                cadastrarAluno();
                break;

            case 2:
                listarAlunos();
                break;

            case 3:
                cadastrarPlano();
                break;

            case 4:
                listarPlanos();
                break;

            case 5:
                realizarMatricula();
                break;

            case 6:
                registrarPagamento();
                break;

            case 7:
                registrarFrequencia();
                break;

            case 8:
                consultarAluno();
                break;

            case 0:
                cout << "\nEncerrando o FitManager...\n";
                break;

            default:
                cout << "\nOpcao invalida!\n";
        }

    } while (opcao != 0);

    return 0;
}
