#include <utility>
template <class T> struct BiTree
{
  T val;
  BiTree<T> *lt, *rt, *parent;
};

template <class T> struct TopoInclIt
{
  std::pair<BiTree<T> *, BiTree<T> *> topoincl;
};

template <class T> TopoInclIt<T> begin(BiTree<T> *lhs, BiTree<T> *pattern);

template <class T> TopoInclIt<T> next(TopoInclIt<T> curr);

template <class T> bool hasNext(TopoInclIt<T> curr);

int main()
{
}
