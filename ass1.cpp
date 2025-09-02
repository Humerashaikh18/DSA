//binary tree
#include<iostream>
using namespace std;
class Emp
{
 int id;
 string name,add;
 Emp *lc,*rc;
 public:
 void create();
 void insert(Emp *root,Emp *next);
 void inorder(Emp *root);
 void preorder(Emp *root);
 void postorder(Emp *root);
 int ht(Emp *root);
}*root,st[100];
void Emp::create()
{
 int ch;
 Emp *next;
 root=new Emp;
 cout<<"Enter details:";
 cin>>root->id>>root->name>>root->add;
 root->lc=root->rc=NULL;
 do{
 cout<<"Do u want to continue(1/0)";
 cin>>ch;
 if(ch==1)
 {
  next=new Emp;
  cout<<"enter details:";
  next->lc=next->rc=NULL;
  cin>>next->id>>next->name>>next->add;
  insert(root,next);
 }
 }while(ch==1);
}
 void Emp::insert(Emp *root,Emp *next)
 {
  char chr;
  cout<<"where do you want to insert of "<<root->id<<"[l/r]";
  cin>>chr;
  
  if(chr=='l'|| chr=='L')
  {
   if(root->lc==NULL)
   {
    root->lc=next;
   }
   else
   {
    insert(root->lc,next);
   }
  }
   if(chr=='R' || chr=='r')
   {
    if(root->rc==NULL)
    {
     root->rc=next;
    }
  else{
   insert(root->rc,next);
    }
  }
  }
  void Emp::inorder(Emp *root)
  {
   if(root==NULL)
   {
   return;
   }
   else
   {
    inorder(root->lc);
    cout<<"\n"<<root->id<<"\t"<<root->name<<"\t"<<root->add;
    inorder(root->rc);
  }
 }
 void Emp::postorder(Emp *root)
  {
   if(root==NULL)
   {
   return;
   }
   else
   {
    postorder(root->lc);
    postorder(root->rc);
    cout<<"\n"<<root->id<<"\t"<<root->name<<"\t"<<root->add;
  }
 }
 void Emp::preorder(Emp *root)
  {
   if(root==NULL)
   {
   return;
   }
   else
   {
   cout<<"\n"<<root->id<<"\t"<<root->name<<"\t"<<root->add;
   preorder(root->lc);
   preorder(root->rc);
  }
 }
 int Emp::ht(Emp *root)
 { 
   int lft=0,rft=0,ft=0;
   if(root==NULL)
   {
    return -1;
   }
    lft=ht(root->lc);
    rft=ht(root->rc);
   if(lft>rft)
   {
    ft=lft+1;
    
   }
   else
   {
    ft=rft+1;
   }
   return ft;
   cout<<ft;
}   
int main()
{
Emp e;
int chh;
do{
cout<<"\nMENU:";
cout<<"\n1.Create Node: \n2.insert node\n3.traverse in Inorder \n4.traverse in preorder \n5.traverse in postorder \n6.height of tree \n7.no of node";
cin>>chh;
switch(chh)
{
case 1:e.create();
       break;
case 2:e.inorder(root);
       break;
case 3:e.preorder(root);
       break;
case 4:e.postorder(root);
       break;
case 5:e.ht(root);
       break;
case 6:exit(0);
       
}
}while(chh!=0);


return 0;
}
   
