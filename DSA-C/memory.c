#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Block{
	int block_id;
	int size;
	int allocated;
	struct Block* prev;
	struct Block* next;
};
struct Block* head = NULL;
struct Block* createBlock(int id,int size){
	struct Block* newBlock = (struct Block*)malloc(sizeof(struct Block));
	newBlock->block_id = id;
	newBlock->size = size;
	newBlock->allocated=0;
	newBlock->prev=NULL;
	newBlock->next=NULL;
	return newBlock;	
};
void addBlock(int id,int size){
	struct Block* newBlock = createBlock(id,size);
	if(head == NULL){
		head = newBlock;
	}
	else {
		struct Block* temp = head;
		while(temp->next != NULL) {
			temp = temp->next;
		}
		temp->next = newBlock;
		newBlock->prev=temp;
	}
}
void allocateBlock(int id){
	struct Block* temp = head;
	while(temp != NULL){
		if(temp->block_id == id){
			if(temp->allocated == 0){
				temp->allocated = 1;
				printf("block %d allocated Successfully : \n",id);
			}else {
				printf("block already allocated");
			}
			return;
		}
		temp = temp->next;
	}
}
void garbagecollect(int id){
	struct Block* temp = head;
	while(temp!=NULL){
		if(temp->block_id==id) {
			if(temp->allocated==1){
				temp->allocated=0;
				printf("the allocated status changed to free");
			}else {
				printf("already free");
		}
		return;
	}
	temp = temp->next;
	}
}
void Display(){
	struct Block* temp = head;
	printf("ID\tSIZE\tSTATUS\n");
	while(temp != NULL){
		printf("%d\t%d\t%s\n",temp->block_id,temp->size,(temp->allocated?"Allocated":"free"));
		temp=temp->next;
	}
}
int main() {
    int choice,id,size;
    while (1) {
        printf("\n\nMenu:");
        printf("\n1. Add Block");
        printf("\n2. Allocate Block");
        printf("\n3.garbagecollect");
        printf("\n4.Display");
        printf("\n5.exit program\n");
        printf("\n");
        printf("enter the choice : ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the Id and size: ");
                scanf("%d %d", &id,&size);
                addBlock(id,size);
                break;
            case 2:
                printf("Enter the id \n");
                scanf("%d", &id);
                allocateBlock(id);
                break;
            case 3:
            	printf("enter the id\n");
            	scanf("%d",&id);
            	garbagecollect(id);
            	break;
            case 4:
            	Display();
            	break;	 
            case 5:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}



























