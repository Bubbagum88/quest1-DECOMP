package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.LinkedListMultimap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.AbstractSequentialList;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C01310Ct;
import kotlin.C01350Cz;
import kotlin.C04910oJ;
import kotlin.C05080oq;
import kotlin.C0pS;
import kotlin.InterfaceC05070op;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class LinkedListMultimap<K, V> extends C0pS<K, V> implements InterfaceC05070op<K, V>, Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public transient int A00;
    public transient int A01;

    @NullableDecl
    public transient C05080oq<K, V> A02;

    @NullableDecl
    public transient C05080oq<K, V> A03;
    public transient Map<K, C01350Cz<K, V>> A04 = new CompactHashMap(12);

    @CanIgnoreReturnValue
    public static C05080oq A00(@NullableDecl C05080oq c05080oq, @NullableDecl LinkedListMultimap linkedListMultimap, @NullableDecl Object obj, Object obj2) {
        C05080oq<K, V> c05080oq2 = new C05080oq<>(obj, obj2);
        if (linkedListMultimap.A02 != null) {
            if (c05080oq == null) {
                C05080oq<K, V> c05080oq3 = linkedListMultimap.A03;
                c05080oq3.A03 = c05080oq2;
                c05080oq2.A04 = c05080oq3;
                linkedListMultimap.A03 = c05080oq2;
                C01350Cz<K, V> c01350Cz = linkedListMultimap.A04.get(obj);
                if (c01350Cz != null) {
                    c01350Cz.A00++;
                    C05080oq<K, V> c05080oq4 = c01350Cz.A02;
                    c05080oq4.A00 = c05080oq2;
                    c05080oq2.A01 = c05080oq4;
                    c01350Cz.A02 = c05080oq2;
                }
            } else {
                linkedListMultimap.A04.get(obj).A00++;
                c05080oq2.A04 = c05080oq.A04;
                c05080oq2.A01 = c05080oq.A01;
                c05080oq2.A03 = c05080oq;
                c05080oq2.A00 = c05080oq;
                C05080oq<K, V> c05080oq5 = c05080oq.A01;
                if (c05080oq5 == null) {
                    linkedListMultimap.A04.get(obj).A01 = c05080oq2;
                } else {
                    c05080oq5.A00 = c05080oq2;
                }
                C05080oq<K, V> c05080oq6 = c05080oq.A04;
                if (c05080oq6 == null) {
                    linkedListMultimap.A02 = c05080oq2;
                } else {
                    c05080oq6.A03 = c05080oq2;
                }
                c05080oq.A04 = c05080oq2;
                c05080oq.A01 = c05080oq2;
            }
            linkedListMultimap.A01++;
            return c05080oq2;
        }
        linkedListMultimap.A03 = c05080oq2;
        linkedListMultimap.A02 = c05080oq2;
        linkedListMultimap.A04.put(obj, new C01350Cz<>(c05080oq2));
        linkedListMultimap.A00++;
        linkedListMultimap.A01++;
        return c05080oq2;
    }

    public static void A01(C05080oq c05080oq, LinkedListMultimap linkedListMultimap) {
        C05080oq<K, V> c05080oq2 = c05080oq.A04;
        C05080oq<K, V> c05080oq3 = c05080oq.A03;
        if (c05080oq2 != null) {
            c05080oq2.A03 = c05080oq3;
        } else {
            linkedListMultimap.A02 = c05080oq3;
        }
        C05080oq<K, V> c05080oq4 = c05080oq.A03;
        if (c05080oq4 != null) {
            c05080oq4.A04 = c05080oq2;
        } else {
            linkedListMultimap.A03 = c05080oq2;
        }
        if (c05080oq.A01 == null && c05080oq.A00 == null) {
            linkedListMultimap.A04.remove(c05080oq.A05).A00 = 0;
            linkedListMultimap.A00++;
        } else {
            C01350Cz<K, V> c01350Cz = linkedListMultimap.A04.get(c05080oq.A05);
            c01350Cz.A00--;
            C05080oq<K, V> c05080oq5 = c05080oq.A01;
            C05080oq<K, V> c05080oq6 = c05080oq.A00;
            if (c05080oq5 == null) {
                c01350Cz.A01 = c05080oq6;
            } else {
                c05080oq5.A00 = c05080oq6;
            }
            C05080oq<K, V> c05080oq7 = c05080oq.A00;
            if (c05080oq7 == null) {
                c01350Cz.A02 = c05080oq5;
            } else {
                c05080oq7.A01 = c05080oq5;
            }
        }
        linkedListMultimap.A01--;
    }

    @Override // kotlin.C0pS
    public final Map<K, Collection<V>> A02() {
        return new C04910oJ(this);
    }

    @CanIgnoreReturnValue
    public final List<V> A03(@NullableDecl Object obj) {
        C01310Ct c01310Ct = new C01310Ct(this, obj);
        ArrayList A0m = AnonymousClass001.A0m();
        while (c01310Ct.hasNext()) {
            A0m.add(c01310Ct.next());
        }
        List<V> unmodifiableList = Collections.unmodifiableList(A0m);
        C01310Ct c01310Ct2 = new C01310Ct(this, obj);
        while (c01310Ct2.hasNext()) {
            c01310Ct2.next();
            c01310Ct2.remove();
        }
        return unmodifiableList;
    }

    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws IOException, ClassNotFoundException {
        objectInputStream.defaultReadObject();
        this.A04 = new CompactLinkedHashMap();
        int readInt = objectInputStream.readInt();
        for (int i = 0; i < readInt; i++) {
            A00(null, this, objectInputStream.readObject(), objectInputStream.readObject());
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A01);
        AbstractSequentialList<Map.Entry<K, V>> abstractSequentialList = super.A00;
        if (abstractSequentialList == null) {
            abstractSequentialList = new AbstractSequentialList<Map.Entry<K, V>>() { // from class: X.0Dy
                @Override // java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
                public final ListIterator<Map.Entry<K, V>> listIterator(final int i) {
                    final LinkedListMultimap linkedListMultimap = LinkedListMultimap.this;
                    return new ListIterator<Map.Entry<K, V>>(i) { // from class: X.0gN
                        public int A00;
                        public int A01;

                        @NullableDecl
                        public C05080oq<K, V> A02;

                        @NullableDecl
                        public C05080oq<K, V> A03;

                        @NullableDecl
                        public C05080oq<K, V> A04;

                        /* JADX WARN: Code restructure failed: missing block: B:11:0x0056, code lost:
                        
                            throw kotlin.AnonymousClass002.A08();
                         */
                        {
                            /*
                                r3 = this;
                                com.google.common.collect.LinkedListMultimap.this = r4
                                r3.<init>()
                                int r0 = r4.A00
                                r3.A00 = r0
                                int r2 = r4.A01
                                com.google.common.base.Preconditions.checkPositionIndex(r5, r2)
                                int r0 = r2 >> 1
                                if (r5 < r0) goto L33
                                X.0oq<K, V> r0 = r4.A03
                                r3.A04 = r0
                                r3.A01 = r2
                            L18:
                                int r1 = r5 + 1
                                if (r5 >= r2) goto L57
                                r3.A00()
                                X.0oq<K, V> r0 = r3.A04
                                if (r0 == 0) goto L52
                                r3.A02 = r0
                                r3.A03 = r0
                                X.0oq<K, V> r0 = r0.A04
                                r3.A04 = r0
                                int r0 = r3.A01
                                int r0 = r0 + (-1)
                                r3.A01 = r0
                                r5 = r1
                                goto L18
                            L33:
                                X.0oq<K, V> r0 = r4.A02
                                r3.A03 = r0
                            L37:
                                int r1 = r5 + (-1)
                                if (r5 <= 0) goto L57
                                r3.A00()
                                X.0oq<K, V> r0 = r3.A03
                                if (r0 == 0) goto L52
                                r3.A02 = r0
                                r3.A04 = r0
                                X.0oq<K, V> r0 = r0.A03
                                r3.A03 = r0
                                int r0 = r3.A01
                                int r0 = r0 + 1
                                r3.A01 = r0
                                r5 = r1
                                goto L37
                            L52:
                                java.util.NoSuchElementException r0 = kotlin.AnonymousClass002.A08()
                                throw r0
                            L57:
                                r0 = 0
                                r3.A02 = r0
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: kotlin.C0gN.<init>(com.google.common.collect.LinkedListMultimap, int):void");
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
                            throw AnonymousClass001.A0k();
                        }

                        @Override // java.util.ListIterator, java.util.Iterator
                        public final boolean hasNext() {
                            A00();
                            return AnonymousClass001.A1W(this.A03);
                        }

                        @Override // java.util.ListIterator
                        public final boolean hasPrevious() {
                            A00();
                            return AnonymousClass001.A1W(this.A04);
                        }

                        @Override // java.util.ListIterator, java.util.Iterator
                        @CanIgnoreReturnValue
                        public final /* bridge */ /* synthetic */ Object next() {
                            A00();
                            C05080oq<K, V> c05080oq = this.A03;
                            if (c05080oq == null) {
                                throw AnonymousClass002.A08();
                            }
                            this.A02 = c05080oq;
                            this.A04 = c05080oq;
                            this.A03 = c05080oq.A03;
                            this.A01++;
                            return c05080oq;
                        }

                        @Override // java.util.ListIterator
                        public final int nextIndex() {
                            return this.A01;
                        }

                        @Override // java.util.ListIterator
                        @CanIgnoreReturnValue
                        public final /* bridge */ /* synthetic */ Object previous() {
                            A00();
                            C05080oq<K, V> c05080oq = this.A04;
                            if (c05080oq == null) {
                                throw AnonymousClass002.A08();
                            }
                            this.A02 = c05080oq;
                            this.A03 = c05080oq;
                            this.A04 = c05080oq.A04;
                            this.A01--;
                            return c05080oq;
                        }

                        @Override // java.util.ListIterator, java.util.Iterator
                        public final void remove() {
                            A00();
                            C1FD.A02(AnonymousClass001.A1W(this.A02));
                            C05080oq<K, V> c05080oq = this.A02;
                            if (c05080oq != this.A03) {
                                this.A04 = c05080oq.A04;
                                this.A01--;
                            } else {
                                this.A03 = c05080oq.A03;
                            }
                            LinkedListMultimap linkedListMultimap2 = LinkedListMultimap.this;
                            LinkedListMultimap.A01(c05080oq, linkedListMultimap2);
                            this.A02 = null;
                            this.A00 = linkedListMultimap2.A00;
                        }

                        @Override // java.util.ListIterator
                        public final /* bridge */ /* synthetic */ void set(Object obj) {
                            throw AnonymousClass001.A0k();
                        }
                    };
                }

                @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
                public final int size() {
                    return LinkedListMultimap.this.A01;
                }
            };
            super.A00 = abstractSequentialList;
        }
        Iterator it = abstractSequentialList.iterator();
        while (it.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(it);
            objectOutputStream.writeObject(A0w.getKey());
            objectOutputStream.writeObject(A0w.getValue());
        }
    }
}
