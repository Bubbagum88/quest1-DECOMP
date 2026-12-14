package com.google.common.collect;

import X.AbstractC01690Cr;
import X.AnonymousClass000;
import X.C004503k;
import X.C02P;
import X.C03Z;
import X.C03a;
import X.C0C9;
import X.C0CG;
import X.C0CH;
import com.google.common.base.Preconditions;
import com.google.common.collect.LinkedListMultimap;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractSequentialList;
import java.util.Collection;
import java.util.Collections;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Set;

/* loaded from: classes.dex */
public class LinkedListMultimap extends AbstractC01690Cr implements C0CG, Serializable {
    public static final long serialVersionUID = 0;
    public transient int A00;
    public transient int A01;
    public transient C0CH A02;
    public transient C0CH A03;
    public transient Map A04 = new CompactHashMap(12);

    @Override // X.C03R
    public final void clear() {
        this.A02 = null;
        this.A03 = null;
        this.A04.clear();
        this.A01 = 0;
        this.A00++;
    }

    public static C0CH A00(C0CH c0ch, LinkedListMultimap linkedListMultimap, Object obj, Object obj2) {
        C0CH c0ch2 = new C0CH(obj, obj2);
        if (linkedListMultimap.A02 != null) {
            if (c0ch == null) {
                C0CH c0ch3 = linkedListMultimap.A03;
                c0ch3.A03 = c0ch2;
                c0ch2.A04 = c0ch3;
                linkedListMultimap.A03 = c0ch2;
                C004503k c004503k = (C004503k) linkedListMultimap.A04.get(obj);
                if (c004503k != null) {
                    c004503k.A00++;
                    C0CH c0ch4 = c004503k.A02;
                    c0ch4.A00 = c0ch2;
                    c0ch2.A01 = c0ch4;
                    c004503k.A02 = c0ch2;
                }
            } else {
                ((C004503k) linkedListMultimap.A04.get(obj)).A00++;
                c0ch2.A04 = c0ch.A04;
                c0ch2.A01 = c0ch.A01;
                c0ch2.A03 = c0ch;
                c0ch2.A00 = c0ch;
                C0CH c0ch5 = c0ch.A01;
                if (c0ch5 == null) {
                    ((C004503k) linkedListMultimap.A04.get(obj)).A01 = c0ch2;
                } else {
                    c0ch5.A00 = c0ch2;
                }
                C0CH c0ch6 = c0ch.A04;
                if (c0ch6 == null) {
                    linkedListMultimap.A02 = c0ch2;
                } else {
                    c0ch6.A03 = c0ch2;
                }
                c0ch.A04 = c0ch2;
                c0ch.A01 = c0ch2;
            }
            linkedListMultimap.A01++;
            return c0ch2;
        }
        linkedListMultimap.A03 = c0ch2;
        linkedListMultimap.A02 = c0ch2;
        linkedListMultimap.A04.put(obj, new C004503k(c0ch2));
        linkedListMultimap.A00++;
        linkedListMultimap.A01++;
        return c0ch2;
    }

    public static void A01(C0CH c0ch, LinkedListMultimap linkedListMultimap) {
        C0CH c0ch2 = c0ch.A04;
        C0CH c0ch3 = c0ch.A03;
        if (c0ch2 != null) {
            c0ch2.A03 = c0ch3;
        } else {
            linkedListMultimap.A02 = c0ch3;
        }
        C0CH c0ch4 = c0ch.A03;
        if (c0ch4 != null) {
            c0ch4.A04 = c0ch2;
        } else {
            linkedListMultimap.A03 = c0ch2;
        }
        if (c0ch.A01 == null && c0ch.A00 == null) {
            ((C004503k) linkedListMultimap.A04.remove(c0ch.A05)).A00 = 0;
            linkedListMultimap.A00++;
        } else {
            C004503k c004503k = (C004503k) linkedListMultimap.A04.get(c0ch.A05);
            c004503k.A00--;
            C0CH c0ch5 = c0ch.A01;
            C0CH c0ch6 = c0ch.A00;
            if (c0ch5 == null) {
                c004503k.A01 = c0ch6;
            } else {
                c0ch5.A00 = c0ch6;
            }
            C0CH c0ch7 = c0ch.A00;
            if (c0ch7 == null) {
                c004503k.A02 = c0ch5;
            } else {
                c0ch7.A01 = c0ch5;
            }
        }
        linkedListMultimap.A01--;
    }

    public static void A02(Object obj) {
        if (obj == null) {
            throw new NoSuchElementException();
        }
    }

    @Override // X.AbstractC01690Cr
    public final /* bridge */ /* synthetic */ Collection A03() {
        return new AbstractSequentialList<Map.Entry<K, V>>() { // from class: X.03y
            @Override // java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
            public final ListIterator listIterator(int i) {
                return new ListIterator(i) { // from class: X.03j
                    public int A00;
                    public int A01;
                    public C0CH A02;
                    public C0CH A03;
                    public C0CH A04;

                    {
                        this.A00 = LinkedListMultimap.this.A00;
                        int i2 = LinkedListMultimap.this.A01;
                        Preconditions.checkPositionIndex(i, i2);
                        if (i < (i2 >> 1)) {
                            this.A03 = LinkedListMultimap.this.A02;
                            while (true) {
                                int i3 = r5 - 1;
                                if (r5 <= 0) {
                                    break;
                                }
                                A00();
                                LinkedListMultimap.A02(this.A03);
                                C0CH c0ch = this.A03;
                                this.A02 = c0ch;
                                this.A04 = c0ch;
                                this.A03 = c0ch.A03;
                                this.A01++;
                                r5 = i3;
                            }
                        } else {
                            this.A04 = LinkedListMultimap.this.A03;
                            this.A01 = i2;
                            while (true) {
                                int i4 = r5 + 1;
                                if (r5 >= i2) {
                                    break;
                                }
                                A00();
                                LinkedListMultimap.A02(this.A04);
                                C0CH c0ch2 = this.A04;
                                this.A02 = c0ch2;
                                this.A03 = c0ch2;
                                this.A04 = c0ch2.A04;
                                this.A01--;
                                r5 = i4;
                            }
                        }
                        this.A02 = null;
                    }

                    private void A00() {
                        if (LinkedListMultimap.this.A00 != this.A00) {
                            throw new ConcurrentModificationException();
                        }
                    }

                    @Override // java.util.ListIterator
                    public final int previousIndex() {
                        return this.A01 - 1;
                    }

                    @Override // java.util.ListIterator
                    public final /* bridge */ /* synthetic */ void add(Object obj) {
                        throw AnonymousClass000.A0Q();
                    }

                    @Override // java.util.ListIterator, java.util.Iterator
                    public final boolean hasNext() {
                        A00();
                        return AnonymousClass000.A0l(this.A03);
                    }

                    @Override // java.util.ListIterator
                    public final boolean hasPrevious() {
                        A00();
                        return AnonymousClass000.A0l(this.A04);
                    }

                    @Override // java.util.ListIterator, java.util.Iterator
                    public final /* bridge */ /* synthetic */ Object next() {
                        A00();
                        LinkedListMultimap.A02(this.A03);
                        C0CH c0ch = this.A03;
                        this.A02 = c0ch;
                        this.A04 = c0ch;
                        this.A03 = c0ch.A03;
                        this.A01++;
                        return c0ch;
                    }

                    @Override // java.util.ListIterator
                    public final int nextIndex() {
                        return this.A01;
                    }

                    @Override // java.util.ListIterator
                    public final /* bridge */ /* synthetic */ Object previous() {
                        A00();
                        LinkedListMultimap.A02(this.A04);
                        C0CH c0ch = this.A04;
                        this.A02 = c0ch;
                        this.A03 = c0ch;
                        this.A04 = c0ch.A04;
                        this.A01--;
                        return c0ch;
                    }

                    @Override // java.util.ListIterator, java.util.Iterator
                    public final void remove() {
                        A00();
                        C009007k.A02(AnonymousClass000.A0l(this.A02));
                        C0CH c0ch = this.A02;
                        if (c0ch != this.A03) {
                            this.A04 = c0ch.A04;
                            this.A01--;
                        } else {
                            this.A03 = c0ch.A03;
                        }
                        LinkedListMultimap linkedListMultimap = LinkedListMultimap.this;
                        LinkedListMultimap.A01(c0ch, linkedListMultimap);
                        this.A02 = null;
                        this.A00 = linkedListMultimap.A00;
                    }

                    @Override // java.util.ListIterator
                    public final /* bridge */ /* synthetic */ void set(Object obj) {
                        throw AnonymousClass000.A0Q();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                return LinkedListMultimap.this.A01;
            }
        };
    }

    @Override // X.AbstractC01690Cr
    public final Iterator A04() {
        throw new AssertionError("should never be called");
    }

    @Override // X.AbstractC01690Cr
    public final Map A05() {
        return new C0C9(this);
    }

    @Override // X.AbstractC01690Cr
    public final Set A06() {
        return new C02P<K>() { // from class: X.0CI
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return LinkedListMultimap.this.A04.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return new Iterator() { // from class: X.03x
                    public C0CH A00;
                    public C0CH A01;
                    public int A02;
                    public final Set A03;

                    {
                        this.A03 = C02N.A03(LinkedListMultimap.this.keySet().size());
                        this.A01 = LinkedListMultimap.this.A02;
                        this.A02 = LinkedListMultimap.this.A00;
                    }

                    @Override // java.util.Iterator
                    public final boolean hasNext() {
                        if (LinkedListMultimap.this.A00 == this.A02) {
                            return AnonymousClass000.A0l(this.A01);
                        }
                        throw new ConcurrentModificationException();
                    }

                    @Override // java.util.Iterator
                    public final Object next() {
                        C0CH c0ch;
                        if (LinkedListMultimap.this.A00 != this.A02) {
                            throw new ConcurrentModificationException();
                        }
                        LinkedListMultimap.A02(this.A01);
                        C0CH c0ch2 = this.A01;
                        this.A00 = c0ch2;
                        Set set = this.A03;
                        set.add(c0ch2.A05);
                        do {
                            c0ch = this.A01.A03;
                            this.A01 = c0ch;
                            if (c0ch == null) {
                                break;
                            }
                        } while (!set.add(c0ch.A05));
                        return this.A00.A05;
                    }

                    @Override // java.util.Iterator
                    public final void remove() {
                        LinkedListMultimap linkedListMultimap = LinkedListMultimap.this;
                        if (linkedListMultimap.A00 != this.A02) {
                            throw new ConcurrentModificationException();
                        }
                        C009007k.A02(AnonymousClass000.A0l(this.A00));
                        C03a c03a = new C03a(linkedListMultimap, this.A00.A05);
                        while (c03a.hasNext()) {
                            c03a.next();
                            c03a.remove();
                        }
                        this.A00 = null;
                        this.A02 = linkedListMultimap.A00;
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                LinkedListMultimap linkedListMultimap = LinkedListMultimap.this;
                List unmodifiableList = Collections.unmodifiableList(C03Z.A00(new C03a(linkedListMultimap, obj)));
                C03a c03a = new C03a(linkedListMultimap, obj);
                while (c03a.hasNext()) {
                    c03a.next();
                    c03a.remove();
                }
                return !unmodifiableList.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return LinkedListMultimap.this.A04.size();
            }
        };
    }

    @Override // X.C03R
    public final /* bridge */ /* synthetic */ Collection A2B(final Object obj) {
        return new AbstractSequentialList<V>() { // from class: X.03z
            @Override // java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
            public final ListIterator listIterator(int i) {
                return new C03a(LinkedListMultimap.this, obj, i);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                C004503k c004503k = (C004503k) LinkedListMultimap.this.A04.get(obj);
                if (c004503k == null) {
                    return 0;
                }
                return c004503k.A00;
            }
        };
    }

    @Override // X.C03R
    public final /* bridge */ /* synthetic */ Collection A5d(Object obj) {
        List unmodifiableList = Collections.unmodifiableList(C03Z.A00(new C03a(this, obj)));
        C03a c03a = new C03a(this, obj);
        while (c03a.hasNext()) {
            c03a.next();
            c03a.remove();
        }
        return unmodifiableList;
    }

    @Override // X.C03R
    public final boolean containsKey(Object obj) {
        return this.A04.containsKey(obj);
    }

    @Override // X.AbstractC01690Cr, X.C03R
    public final boolean isEmpty() {
        return AnonymousClass000.A0m(this.A02);
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        this.A04 = new CompactLinkedHashMap();
        int readInt = objectInputStream.readInt();
        for (int i = 0; i < readInt; i++) {
            A00(null, this, objectInputStream.readObject(), objectInputStream.readObject());
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A01);
        Collection collection = super.A00;
        if (collection == null) {
            collection = A03();
            super.A00 = collection;
        }
        Iterator it = ((List) collection).iterator();
        while (it.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(it);
            objectOutputStream.writeObject(A0W.getKey());
            objectOutputStream.writeObject(A0W.getValue());
        }
    }

    @Override // X.C03R
    public final int size() {
        return this.A01;
    }
}
