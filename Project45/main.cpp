#include<iostream>
template<typename T>
class List
{
private:
	int m_size;
	class Node
	{
	public:
		T m_data;
		Node* m_next;
		Node(T data = T()) : m_data(data), m_next(nullptr)
		{

		}

	};
	Node* m_head;
public:
	void insert(T data, int index);
	void push_front(T data);
	void removeAT(int index);
	T& operator[] (const int index);
	List() : m_head(nullptr), m_size(0)
	{

	}
	int getSize()const
	{
		return m_size;
	}
	void Push_back(T data)
	{
		Node* node = new Node(data);
		if (m_head == nullptr)
		{
			m_head = node;
		}
		else
		{
			Node* last = m_head;
			while (last->m_next != nullptr)
			{
				last = last->m_next;
			}
			last->m_next = node;
		}
		m_size++;
	}
	void popFront()
	{
		Node* temp = m_head;
		m_head = m_head->m_next;
		delete temp;
		m_size--;

	}
	void clear()
	{
		while (m_size)
		{
			popFront();
		}
	}
	void popBack()
	{
		removeAT(m_size - 1);
		m_size--;
	}
};
template<typename T>
T& List<T>::operator[] (const int index)
{
	int counter = 0;
	Node* current = m_head;
	while (current != nullptr)
	{
		if (counter == index)
		{
			return current->m_data;
		}
		current = current->m_next;
		counter++;
	}
}
template<typename T>
void List<T>::insert(T data, int index)
{
	if (index == 0)
	{
		push_front(data);
	}
	Node* previous = m_head;
	for (i = 0; i < index - 1; i++)
	{
		previous = previous->m_next;
	}
	Node* node = new Node(data, previous->m_next);
	previous->m_next = node;
	size++
}
template <typename T>
void List<T>::push_front(T data)
{
	m_head = new Node<T>(data, m_head);
	size++;
}

template<typename T>
void List<T>::removeAT(int index)
{
	if (index == 0)
	{
		popFront();
	}
	List* previous = m_head;
	for (i = 0; i < index - 1; i++)
	{
		previous = previous->p_next;
	}
	List* deleteAT = previous->m_next;
	previous->m_next = deleteAT->m_next;
	delete deleteAT;
	size--;

}

    

int main()
{
	setlocale(LC_ALL, "rus");
	using namespace std;
	List<int> list;
	list.Push_back(5);
	list.Push_back(10);
	list.Push_back(25);
	list.Push_back(38);
	cout << list.getSize() << endl;
	cout << list[2] << endl;
	int numbersCount;
	cout << "Введите кол-во значений:" << endl;
	cin >> numbersCount;
	cout << "Вывод \n";
	for (int i = 0; i < numbersCount; i++)
	{
		list.Push_back(rand() % 10);
	}
	for (int i = 0; i < list.getSize(); i++)
	{
		cout << list[i] << endl;
	}
	list.popFront();
	cout << "После удаления первого элемента: \n";
	for (int i = 0; i < list.getSize(); i++)
	{
		cout << list[i] << endl;
	}
	cout << "Кол-во значений:\n" << list.getSize() << endl;
	list.clear();
	cout << "Список удален" << endl;
	for (int i = 0; i < list.getSize(); i++)
	{
		cout << list[i] << endl;
	}
	cout <<"Кол-во элементов " << list.getSize();
}

