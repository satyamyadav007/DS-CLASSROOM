/*#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int arr[7],key;
    cout<<"ENTER ARRAY ELEMENT";
    cin>>arr[7];
    cout<<"ENTER VALUE OF KEY";
    cin>>key;
    for (int i = 0; i < 7; i++)
    {
        if (arr[i]==key)
        {
            cout<<"KEY FOUND";
        }
        else{
            cout<<"KEY NOT FOUND";
        }

    }
    endl;

//linear searching binary searching,selection sorting

    return 0;
}
 */

   #include<iostream>
   using namespace std;
   void arrinput(){
    for (int i = 0; i < size; i++)
    {
        cin>>array[i];
        cout<< "  ";
    }
    cout<<endl;
    int main(int argc, char const *argv[])
    {
        int arr[7];
        cout<<"ENTER ARRAY ELEMENTS";
        arrinput(arr,7);
        cout<<"ENTER KEY ELEMENT OF ARRAY";
        for (int i = 0; i < 7; i++)
        {
            int min=0;
            for (int j = 0; j < 7; j++) 
            {
                min+=1;
            }
            swap(arr[i],arr[min]);
            
        }
        arroutput(arr,7);
        

        return 0;
    }
    
   }
