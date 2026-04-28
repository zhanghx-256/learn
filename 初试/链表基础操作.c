//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//static struct node {
//	int data;
//	struct node* next;
//};
//typedef struct node node;
////第一个是头插入
//static void head_create(node** head, int data) {
//	node* p;
//	p = (node*)malloc(sizeof(node));
//	p->data = data;
//	p->next = *head;
//	*head = p;
//}
////第二个尾插入
////只管插入
//static void tail_create1(node** head, int data) {
//	if (*head == NULL) {
//		*head = (node*)malloc(sizeof(node));
//		(*head)->data = data;
//		(*head)->next = NULL;
//		return;
//	}
//	node* p=*head, * tail;
//	while (p != NULL) {
//		tail = p;
//		p = p->next;
//	}
//	p = (node*)malloc(sizeof(node));
//	p->data = data;
//	p->next = NULL;
//	tail->next = p;
//}
////根据尾指针
//static void tail_create2(node** head, node** tail, int data) {
//	node* p = (node*)malloc(sizeof(node));
//	p->data = data;
//	p->next = NULL;
//	if (*head == NULL) *head = p;
//	else (*tail)->next = p;
//	*tail = p;
//}
////或者是返回链表最后一个节点的地址
//static node* tail_create(node** head, int data) {
//	if (*head == NULL) {
//		*head = (node*)malloc(sizeof(node));
//		(*head)->data = data;
//		(*head)->next = NULL;
//		return *head;
//	}
//	node* p=*head, * tail;
//	while (p != NULL) {
//		tail = p;
//		p = p->next;
//	}
//	p = (node*)malloc(sizeof(node));
//	p->data = data;
//	p->next = NULL;
//	tail->next = p;
//	return p;
//}
////链表的遍历（这里以打印为例）
//static void print_node(node* head) {
//	for (node* p = head; p != NULL; p = p->next) {
//		printf("%d\n", p->data);
//	}
//}
////链表的销毁
//static void free_node(node** head) {
//	node* p;
//	while (*head != NULL) {
//		p = (*head)->next;
//		free(*head);
//		*head = p;
//	}
//}
////链表的查找
//static node* find_node(node* head, int key) {
//	node* p = head;
//	while (p != NULL && p->data != key) p = p->next;
//	return p;
//	//if (p == NULL) return NULL;
//	//else return p;
//}
////或者
//static node* find_node_1(node* head, int key) {
//	node* p = head;
//	while (p != NULL) {
//		if (p->data == key) return p;
//		p = p->next;
//	}
//	return NULL;
//}
////链表的插入
//static void insert_node(node** head, int i, int new_data) {
//	if (i == 0 || *head == NULL) {
//		head_create(head, new_data);
//		return;
//	}
//	int j = 0;
//	node* p = *head;
//	node* q;
//	while (p != NULL && j < i - 1) {
//		p = p->next;
//		j++;
//	}
//	if (p == NULL) {
//		tail_create1(head, new_data);
//		return;
//	}
//	q = (node*)malloc(sizeof(node));
//	q->data = new_data;
//	q->next = p->next;
//	p->next = q;
//}
////链表的删除
////按位删除
//static void location_delete_node(node** head, int i) {
//	if (*head == NULL) return;
//	if (i == 0) {
//		node* p = (*head)->next;
//		free(*head);
//		*head = p;
//		return;
//	}
//	int j = 0;
//	node* p = *head;
//	node* q = p;
//	while (p != NULL && j < i - 1) {
//		p = p->next;
//		j++;
//	}
//	if (p == NULL) return;
//	q = p->next;
//	if (q == NULL) return;
//	p->next = q->next;
//	free(q);
//}
////按值删除
////第一种，我们直接利用写过的函数
//static void val_delete_node1(node** head, int key) {
//	node* p = find_node(*head, key);
//	int i = 0;
//	node* q = *head;
//	while (q != p) {
//		q = q->next;
//		i++;
//	}
//	location_delete_node(head, i);
//}
////第二种，现写
//static void val_delete_node2(node** head, int key) {
//	if (*head == NULL) return;
//	if ((*head)->data == key) {
//		node* p = (*head)->next;
//		free(*head);
//		*head = p;
//		return;
//	}
//	node* p = *head;
//	node* q;
//	while (p != NULL && p->data != key) {
//		q = p;
//		p = p->next;
//	}
//	if (p == NULL) return;
//	q->next = p->next;
//	free(p);
//}
////常见算法题
////判断递增
//static int is_increase(node* head) {
//	if (head == NULL) return -1;
//	node* p = head;
//	node* q = p->next;
//	while (q != NULL) {
//		if (p->data > q->data) return 0;//浮点数据比较注意引入容差1e-9
//		p = p->next;
//		q = q->next;
//	}
//	return 1;
//}
////实现逆置
////利用头插法(这是带头节点的，即第一个节点的数据是空的，用来指向接下来的节点的)
//void rev_node1(node** head) {
//	if (*head == NULL||(*head)->next==NULL) return;
//	node* p = (*head)->next;
//	node* q;
//	(*head)->next = NULL;
//	while (p) {
//		q = p->next;
//		p->next = (*head)->next;
//		(*head)->next = p;
//		p = q;
//	}
//}
////如果头节点带有数据
////利用头插法需要更新
//void rev_node2(node** head) {
//	node* newhead = NULL;//其实就是给他个空位置放东西
//	node* p = *head;
//	node* q;
//	while (p) {
//		q = p->next;
//		p->next = newhead;
//		newhead = p;
//		p = q;
//	}
//	*head = newhead;
//}
////使用三指针原地操作
//void rev_node3(node** head) {
//	if (*head == NULL || (*head)->next == NULL) return;
//	node* pre = NULL, * cur = *head, * next;
//	while (cur) {
//		next = cur->next;
//		cur->next = pre;
//		pre = cur;
//		cur = next;
//	}
//	*head = pre;
//}
////区间内倒置
//static node* sub_rev_node(node* head, int L, int R) {
//	if (!head || L >= R) return head;
//	node* cur = head;
//	node* prev = NULL;
//	int cnt = 1;//第一个节点记为1
//	while (cnt < L) {
//		prev = cur;
//		cur = cur->next;
//		cnt++;
//	}
//	node* end = cur;
//	while (cnt < R) {
//		end = end->next;
//		cnt++;
//	}
//	node* next;
//	node* pre = end->next;
//  node* mark=end->next
//	while (cur != mark) {//必须得用变量存储，end在后续会被改变
//		next = cur->next;
//		cur->next = pre;
//		pre = cur;
//		cur = next;
//	}
//	if (prev) {
//		prev->next = pre;
//		return head;
//	}
//	else return pre;
//}
////设计两个不带头节点的链表合并排序(从小到大)
//static void mergenode1(node* ha, node* hb, node** hc) {
//	node* s = *hc = NULL;
//	while (ha != NULL && hb != NULL) {
//		if (ha->data < hb->data) {
//			if (s) {
//				s->next = ha;
//				s = ha;
//				ha = ha->next;
//			}
//			else {
//				s = *hc = ha;
//				ha = ha->next;
//			}
//		}
//		else {
//			if (s) {
//				s->next = hb;
//				s = hb;
//				hb = hb->next;
//			}
//			else{
//				s = *hc = hb;
//				hb = hb->next;
//			}
//		}
//	}
//	if (ha) {
//		if (s) s->next = ha;
//		else {
//			*hc = ha;
//			return;
//		}
//	}
//	else {
//		if(s) s->next = hb;
//		else {
//			*hc = hb;
//			return;
//		}
//	}
//}
////更优雅的写法
////利用二级指针始终指向需要连接的接口
//static void mergenode2(node* ha, node* hb, node** hc) {
//	node** pp = hc;
//	while (ha && hb) {
//		if (ha->data < hb->data) {
//			*pp = ha;
//			pp = &ha->next;//利用二级指针可以保持其始终指向接口，并且可以实现接口连接的操作
//			ha = ha->next;
//		}
//		else {
//			*pp = hb;
//			pp = &hb->next;
//			hb = hb->next;
//		}
//	}
//	*pp = ha ? ha : hb;//在考试中通常是不会提供hc的，这个时候要考虑到hc在赋值是的NULL情况
//}
////当然，我们也可以设计一个返回指针的
//static node* mergenode(node* ha, node* hb) {
//	node* hc;
//	node** pp = &hc;//这样可以保证在循环的时候为这个接口实现操作
//	while (ha && hb) {
//		if (ha->data < hb->data) {
//			*pp = ha;
//			pp = &ha->next;
//			ha = ha->next;
//		}
//		else {
//			*pp = hb;
//			pp = &hb->next;
//			hb = hb->next;
//		}
//	}
//	*pp = ha ? ha : hb;
//	return hc;
//}
////这些都是对原链表进行了修改，有没有方法使得生成链表呢
////只需要稍微变通一下就好了
//static void create_mergenode(node* ha, node* hb, node** hc) {
//	*hc = NULL;//一般需要保证传入指针为空指针，这里保险起见
//	node** pp = hc;
//	while (ha && hb) {
//		*pp = (node*)malloc(sizeof(node));
//		if (ha->data < hb->data) {
//			(*pp)->data = ha->data;//这里生成的第一个节点是带数据的
//			(*pp)->next = NULL;//初始化会安全些
//			pp = &(*pp)->next;//这里不可以写成*pp=(*pp)->next，这样会失去二级指针的指向性;
//			ha = ha->next;
//		}
//		else {
//			(*pp)->data = hb->data;
//			(*pp)->next = NULL;
//			pp = &(*pp)->next;
//			hb = hb->next;
//		}
//	}
//	if (ha) {
//		while (ha) {
//			*pp = (node*)malloc(sizeof(node));
//			(*pp)->data = ha->data;
//			(*pp)->next = NULL;
//			pp = &(*pp)->next;
//			ha = ha->next;
//		}
//	}
//	else {
//		while (hb) {
//			*pp = (node*)malloc(sizeof(node));
//			(*pp)->data = hb->data;
//			(*pp)->next = NULL;
//			pp = &(*pp)->next;
//			hb = hb->next;
//		}
//	}
//}
////生成两个链表的交集(地址：一般是对于网状结构的，较少见)
//static void node_location_intersection1(node* ha, node* hb, node** hc) {//对于指针的级数考虑只读与否即可
//	*hc = NULL;
//	node* p,*t;
//	while (ha) {
//		t = hb;
//		while (t){ 
//			if (ha == t){
//				p = (node*)malloc(sizeof(node));//当然你也可以将新链表直接指向该位置，形成网状的链表，但这样我认为不利于后续的销毁
//				p->data = ha->data;//这里使用的是头插法，注意位置
//				p->next = *hc;
//				*hc = p;
//				break;
//			}
//			t = t->next;
//		}
//		ha = ha->next;
//	}
//}
////注意顺序则采用尾插法
//static void node_location_intersection2(node* ha, node* hb, node** hc) {
//	*hc = NULL;
//	node* p, * t,*tail=*hc;
//	while (ha) {
//		t = hb;
//		while (t) {
//			if (ha == t) {
//				p = (node*)malloc(sizeof(node));
//				p->data = ha->data;
//				p->next = NULL;
//				if (*hc == NULL) {
//					*hc = p;
//				}
//				else tail->next = p;
//				tail = p;
//				break;
//			}
//			t = t->next;
//		}
//		ha = ha->next;
//	}
//}
////如果是寻找元素的交集呢
//static void node_val_intersection1(node* ha, node* hb, node** hc) {
//	*hc = NULL;
//	node* p, * t, * tail = NULL;
//	while (ha) {
//		t = hb;
//		while (t) {
//			if (ha->data == t->data) {//浮点型数据注意设计容差
//				p = (node*)malloc(sizeof(node));
//				p->data = ha->data;
//				p->next=NULL;
//				if (*hc == NULL) *hc = p;
//				else tail->next = p;
//				tail = p;
//				break;
//			}
//			t = t->next;
//		}
//		ha = ha->next;
//	}
//}
////如果两个链表都是单调递增的呢
////利用双指针
//static void node_val_intersection2(node* ha, node* hb, node** hc) {
//	*hc = NULL;
//	node** pp = hc;
//	while (ha && hb) {
//		if (ha->data < hb->data) {
//			ha = ha->next;
//		}
//		else if (ha->data > hb->data) {
//			hb = hb->next;
//		}
//		else {
//			*pp = (node*)malloc(sizeof(node));
//			(*pp)->data = ha->data;
//			(*pp)->next = NULL;
//			pp = &(*pp)->next;
//			//若需要唯一值
//			int val = ha->data;
//			while (ha && ha->data == val) ha = ha->next;
//			while (hb && hb->data == val) hb = hb->next;
//		}
//	}
//}
////删除值递增链表中大于x，小于y的节点，同时将节点释放
//static void selective_delete_node(node** head,int x,int y) {
//	node** pp = head;
//	node* pre = NULL;
//	while (*pp) {
//		if ((*pp)->data > x && (*pp)->data < y) {
//			if (pre) {
//				pre->next = (*pp)->next;
//				free(*pp);
//				pp = &pre->next;
//			}
//			else {
//				*head = (*pp)->next;
//				free(*pp);
//				if (*head == NULL) return;
//				pp = &(*head)->next;
//			}
//		}
//		else {
//			pre = *pp;
//			pp = &pre->next;
//		}
//	}
//}
////在有序单链表中删除值相同的多余节点
//static node* delete_repet_node(node* head) {
//	node** cur = &head;
//	while (*cur) {
//		node* p = *cur;
//		if(p->next && p->data == p->next->data) {
//			int val = p->data;
//			cur = &(*cur)->next;
//			while (*cur && (*cur)->data == val) {
//				node* temp = *cur;//二级指针的好处在于他不是对地址的修改而是对指针所指的修改，不会引起断点
//				*cur = (*cur)->next;
//				free(temp);
//			}
//		}
//		else {
//			cur = &((*cur)->next);
//		}
//	}
//	return head;
//}
////在有序单链表中删除有重复值的节点
//static node* delete_repet_allnode(node* head) {
//	node** cur = &head;
//	while (*cur) {
//		node* p = *cur;
//		if (p->next && p->data == p->next->data) {
//			int val = p->data;
//			while (*cur && (*cur)->data==val) {
//				node* temp = *cur;
//				*cur = (*cur)->next;
//				free(temp);
//			}
//		}
//		else {
//			cur = &(*cur)->next;
//		}
//	}
//	return head;
//}
////在单链表中删除值相同的多余节点
//static node* delete_rednode(node* head) {
//	node* p = head, ** q;
//	while (p) {
//		q = &p->next;
//		while (*q) {
//			if ((*q)->data == p->data) {
//				node* temp = *q;
//				*q = (*q)->next;
//				free(temp);
//			}
//			else {
//				q = &(*q)->next;
//			}
//		}
//		p = p->next;
//	}
//	return head;
//}