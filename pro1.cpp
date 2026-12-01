#include <iostream>
#include "Name.h"
Name :: Name(){
    firstName=nullptr;
    lastName=nullptr;
}
char Name::dynamicCopy(char *dest,const char *src){
    int i=0;
    for(i=0;src[i]!='\0';i++){
        dest[i]=src[i];
    }
    dest[i]='\0';
    return i;
while (src[i]!='\0'){
        dest[i]=src[i];
        i++;
    }
    dest[i]='\0';
    return i;

}
int Name::len(const char *str)const{
    int i=0;
    while(str[i]!='\0'){
        i++;
    }
    return i;
}
Name::Name(char *first,char middle,char *last){
   firstName=first;
   middle=middle;
   lastName=last;
}

Name::Name(const Name& obj){
    firstName=obj.firstName;
    middle=obj.middle;
    lastName=obj.lastName;
}
Name Name::operator=(const Name& obj){
   if(this!=obj){
    firstName=obj.firstName;
    middle=obj.middle;
    lastName=obj.lastName;
   }
return *this;
}

void Name::print(){
    cout << firstName << " " << middle << " " << lastName;

}
ostream& operator<<(ostream& out, Name& obj){
    out << obj.firstName << " " << obj.middle << " " << obj.lastName;
    return out;
}