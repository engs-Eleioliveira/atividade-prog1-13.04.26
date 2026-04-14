#include <iostream>
#include <string>
using namespace std;

int main() {

string cupom, garantia, parcela, celular;    

    cout << "Escolha qual celular deseja\n1 Galaxy A54 128GB/6GB\n2 Galaxy A54 256GB/8GB\n3 Iphone 13 128GB\n4 Iphone 13 256GB\n5 Xiaomi Redmi note 128GB/6GB\n6 Xiaomi Redmi note 256GB/8GB? \n";
       cin >> celular;
    if (celular == "1") {
        cout << "Gotaria de estender sua garantia para 2 anos?\n1 Sim\n2 Não? \n";
        cin >> garantia;
        if (garantia == "1") {
            cout << "Gostaria de usar um cupom de desconto?\n1 Sim\n2 Não? \n";
            cin >> cupom;
            if (cupom == "1") {
                cout << "Digite o código do cupom: ";
                cin >> cupom;
                if (cupom == "CUPOM10") {
                    cout << "Gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 2.069,00 e o valor da parcela é: R$ 172,41";
                    } else {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 2.069,00";
                    }
                } else {
                    cout << "Cupom inválido! gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "O valor final do seu celular é: R$ 2.299,00 e o valor da parcela é: R$ 191,58";
                    } else {
                        cout << "O valor final do seu celular é: R$ 2.299,00";
                    }  
                }
            }
        }       
    }
    else if (celular == "2") {
        cout << "Gotaria de estender sua garantia para 2 anos?\n1 Sim\n2 Não? \n";
        cin >> garantia;
        if (garantia == "1") {
            cout << "Gostaria de usar um cupom de desconto?\n1 Sim\n2 Não? \n";
            cin >> cupom;
            if (cupom == "1") {
                cout << "Digite o código do cupom: ";
                cin >> cupom;
                if (cupom == "CUPOM10") {
                    cout << "Gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 2.384,10 e o valor da parcela é: R$ 198,67";
                    } else {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 2.384,10";
                    }
                } else {
                    cout << "Cupom inválido! gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "O valor final do seu celular é: R$ 2.649,00 e o valor da parcela é: R$ 220,75";
                    } else {
                        cout << "O valor final do seu celular é: R$ 2.649,00";
                    }
                }
            }
        }
    }
    else if (celular == "3") {
        cout << "Gotaria de estender sua garantia para 2 anos?\n1 Sim\n2 Não? \n";
        cin >> garantia;
        if (garantia == "1") {
            cout << "Gostaria de usar um cupom de desconto?\n1 Sim\n2 Não? \n";
            cin >> cupom;
            if (cupom == "1") {
                cout << "Digite o código do cupom: ";
                cin >> cupom;
                if (cupom == "CUPOM10") {
                    cout << "Gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 4.499,10 e o valor da parcela é: R$ 374,92";
                    } else {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 4.499,10";
                    }
                } else {
                    cout << "Cupom inválido! gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "O valor final do seu celular é: R$ 4.999,00 e o valor da parcela é: R$ 416,58";
                    } else {
                        cout << "O valor final do seu celular é: R$ 4.999,00";
                    }
                }
            }
        }
    }
    else if (celular == "4") {
        cout << "Gotaria de estender sua garantia para 2 anos?\n1 Sim\n2 Não? \n";
        cin >> garantia;
        if (garantia == "1") {
            cout << "Gostaria de usar um cupom de desconto?\n1 Sim\n2 Não? \n";
            cin >> cupom;
            if (cupom == "1") {
                cout << "Digite o código do cupom: ";
                cin >> cupom;
                if (cupom == "CUPOM10") {
                    cout << "Gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 5.999,10 e o valor da parcela é: R$ 499,92";
                    } else {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 5.999,10";
                    }
                } else {
                    cout << "Cupom inválido! gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "O valor final do seu celular é: R$ 6.999,00 e o valor da parcela é: R$ 583,25";
                    } else {
                        cout << "O valor final do seu celular é: R$ 6.999,00";
                    }
                }
            }
        }
    }
    else if (celular == "5") {
        cout << "Gotaria de estender sua garantia para 2 anos?\n1 Sim\n2 Não? \n";
        cin >> garantia;
        if (garantia == "1") {
            cout << "Gostaria de usar um cupom de desconto?\n1 Sim\n2 Não? \n";
            cin >> cupom;
            if (cupom == "1") {
                cout << "Digite o código do cupom: ";
                cin >> cupom;
                if (cupom == "CUPOM10") {
                    cout << "Gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 1.709,10 e o valor da parcela é: R$ 142,42";
                    } else {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 1.709,10";
                    }
                } else {
                    cout << "Cupom inválido! gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "O valor final do seu celular é: R$ 1.899,00 e o valor da parcela é: R$ 158,25";
                    } else {
                        cout << "O valor final do seu celular é: R$ 1.899,00";
                    }
                }
            }
        }
    }
    else if (celular == "6") {
        cout << "Gotaria de estender sua garantia para 2 anos?\n1 Sim\n2 Não? \n";
        cin >> garantia;
        if (garantia == "1") {
            cout << "Gostaria de usar um cupom de desconto?\n1 Sim\n2 Não? \n";
            cin >> cupom;
            if (cupom == "1") {
                cout << "Digite o código do cupom: ";
                cin >> cupom;
                if (cupom == "CUPOM10") {
                    cout << "Gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 2.799,10 e o valor da parcela é: R$ 233,26";
                    } else {
                        cout << "Parabéns! Você ganhou 10% de desconto! O valor final do seu celular é: R$ 2.799,10";
                    }
                } else {
                    cout << "Cupom inválido! gostaria de parcelar sua compra em até 12x sem juros?\n1 Sim\n2 Não? \n";
                    cin >> parcela;
                    if (parcela == "1") {
                        cout << "O valor final do seu celular é: R$ 3.299,00 e o valor da parcela é: R$ 274,92";
                    } else {
                        cout << "O valor final do seu celular é: R$ 3.299,00";
                    }
                }
            }
        }
    }
    else {
        cout << "Opção inválida!";

    }
 return 0;
}