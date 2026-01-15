//Hacer un programa co objetos que guarden nombre y numero de un objeto

#include <iostream>
#include <string>
using namespace std;

class cNodo{
    private:
        int aEntero;
        string aNombre;
        cNodo *SgteNodo;
    public:
        cNodo(int pEntero,string pNombre, cNodo *pSgteNodo=nullptr){
            aEntero=pEntero;
            aNombre=pNombre;
            SgteNodo=pSgteNodo;
        }

        void SetEntero(int pEntero){
            aEntero=pEntero;
        }
        void SetNombre(string pNombre){
            aNombre=pNombre;
        }
        void SetSgteNodo(cNodo *pSgteNodo){
            SgteNodo=pSgteNodo;
        }

        int GetEntero(){
            return aEntero;
        }
        string GetNombre(){
            return aNombre;
        }
        cNodo*GetSgteNodo(){
            return SgteNodo;
        }
};

class cLista{
    private:
        cNodo *aPrimerNodo;
    public:

        cLista(){
            aPrimerNodo=nullptr;
        }

        void SetPrimerNodo(cNodo *pPrimerNodo){
            aPrimerNodo = pPrimerNodo;
        }

        cNodo* GetPrimerNodo(){
            return aPrimerNodo;
        }

        //Procesos
        //Funcion agregar 
        void Agregar(int Entero, string Letra){
            if (aPrimerNodo==nullptr){
                aPrimerNodo= new cNodo(Entero, Letra);   
            }else{
                cNodo *Aux=aPrimerNodo;
                while (Aux->GetSgteNodo() != nullptr){
                    Aux=Aux -> GetSgteNodo();
                }
                Aux->SetSgteNodo(new cNodo(Entero,Letra));
            }


        }
        void Eliminar(){

        }
        void Insertar(){

        }


};


