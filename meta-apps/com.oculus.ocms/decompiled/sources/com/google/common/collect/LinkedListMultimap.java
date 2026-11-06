package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Preconditions;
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
import java.util.Set;
import kotlin.AbstractC04230j0;
import kotlin.AnonymousClass000;
import kotlin.C02140Rk;
import kotlin.C04440jW;
import kotlin.C04470ja;
import kotlin.C0RE;
import kotlin.C0SS;
import kotlin.C0jU;
import kotlin.InterfaceC02130Rj;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public class LinkedListMultimap<K, V> extends C0SS<K, V> implements InterfaceC02130Rj<K, V>, Serializable {

    @GwtIncompatible
    public static final long serialVersionUID = 0;
    public transient int A00;
    public transient int A01;

    @NullableDecl
    public transient C02140Rk<K, V> A02;

    @NullableDecl
    public transient C02140Rk<K, V> A03;
    public transient Map<K, C04440jW<K, V>> A04 = new CompactHashMap(12);

    @Override // kotlin.C0SS, kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    public final boolean A5G(@NullableDecl K k, @NullableDecl V v) {
        A00(null, this, k, v);
        return true;
    }

    @Override // kotlin.InterfaceC04360jF
    public final void clear() {
        this.A02 = null;
        this.A03 = null;
        this.A04.clear();
        this.A01 = 0;
        this.A00++;
    }

    @CanIgnoreReturnValue
    public static C02140Rk A00(@NullableDecl C02140Rk c02140Rk, @NullableDecl LinkedListMultimap linkedListMultimap, @NullableDecl Object obj, Object obj2) {
        C02140Rk<K, V> c02140Rk2 = new C02140Rk<>(obj, obj2);
        if (linkedListMultimap.A02 != null) {
            if (c02140Rk == null) {
                C02140Rk<K, V> c02140Rk3 = linkedListMultimap.A03;
                c02140Rk3.A03 = c02140Rk2;
                c02140Rk2.A04 = c02140Rk3;
                linkedListMultimap.A03 = c02140Rk2;
                C04440jW<K, V> c04440jW = linkedListMultimap.A04.get(obj);
                if (c04440jW != null) {
                    c04440jW.A00++;
                    C02140Rk<K, V> c02140Rk4 = c04440jW.A02;
                    c02140Rk4.A00 = c02140Rk2;
                    c02140Rk2.A01 = c02140Rk4;
                    c04440jW.A02 = c02140Rk2;
                }
            } else {
                linkedListMultimap.A04.get(obj).A00++;
                c02140Rk2.A04 = c02140Rk.A04;
                c02140Rk2.A01 = c02140Rk.A01;
                c02140Rk2.A03 = c02140Rk;
                c02140Rk2.A00 = c02140Rk;
                C02140Rk<K, V> c02140Rk5 = c02140Rk.A01;
                if (c02140Rk5 == null) {
                    linkedListMultimap.A04.get(obj).A01 = c02140Rk2;
                } else {
                    c02140Rk5.A00 = c02140Rk2;
                }
                C02140Rk<K, V> c02140Rk6 = c02140Rk.A04;
                if (c02140Rk6 == null) {
                    linkedListMultimap.A02 = c02140Rk2;
                } else {
                    c02140Rk6.A03 = c02140Rk2;
                }
                c02140Rk.A04 = c02140Rk2;
                c02140Rk.A01 = c02140Rk2;
            }
            linkedListMultimap.A01++;
            return c02140Rk2;
        }
        linkedListMultimap.A03 = c02140Rk2;
        linkedListMultimap.A02 = c02140Rk2;
        linkedListMultimap.A04.put(obj, new C04440jW<>(c02140Rk2));
        linkedListMultimap.A00++;
        linkedListMultimap.A01++;
        return c02140Rk2;
    }

    public static void A01(C02140Rk c02140Rk, LinkedListMultimap linkedListMultimap) {
        C02140Rk<K, V> c02140Rk2 = c02140Rk.A04;
        C02140Rk<K, V> c02140Rk3 = c02140Rk.A03;
        if (c02140Rk2 != null) {
            c02140Rk2.A03 = c02140Rk3;
        } else {
            linkedListMultimap.A02 = c02140Rk3;
        }
        C02140Rk<K, V> c02140Rk4 = c02140Rk.A03;
        if (c02140Rk4 != null) {
            c02140Rk4.A04 = c02140Rk2;
        } else {
            linkedListMultimap.A03 = c02140Rk2;
        }
        if (c02140Rk.A01 == null && c02140Rk.A00 == null) {
            linkedListMultimap.A04.remove(c02140Rk.A05).A00 = 0;
            linkedListMultimap.A00++;
        } else {
            C04440jW<K, V> c04440jW = linkedListMultimap.A04.get(c02140Rk.A05);
            c04440jW.A00--;
            C02140Rk<K, V> c02140Rk5 = c02140Rk.A01;
            C02140Rk<K, V> c02140Rk6 = c02140Rk.A00;
            if (c02140Rk5 == null) {
                c04440jW.A01 = c02140Rk6;
            } else {
                c02140Rk5.A00 = c02140Rk6;
            }
            C02140Rk<K, V> c02140Rk7 = c02140Rk.A00;
            if (c02140Rk7 == null) {
                c04440jW.A02 = c02140Rk5;
            } else {
                c02140Rk7.A01 = c02140Rk5;
            }
        }
        linkedListMultimap.A01--;
    }

    @Override // kotlin.C0SS
    public final /* bridge */ /* synthetic */ Collection A03() {
        return new AbstractSequentialList<Map.Entry<K, V>>() { // from class: X.0jY
            @Override // java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
            public final ListIterator<Map.Entry<K, V>> listIterator(int i) {
                return new ListIterator<Map.Entry<K, V>>(i) { // from class: X.0jV
                    public int A00;
                    public int A01;

                    @NullableDecl
                    public C02140Rk<K, V> A02;

                    @NullableDecl
                    public C02140Rk<K, V> A03;

                    @NullableDecl
                    public C02140Rk<K, V> A04;

                    /* JADX WARN: Code restructure failed: missing block: B:18:0x0057, code lost:
                    
                        r3.A02 = null;
                     */
                    /* JADX WARN: Code restructure failed: missing block: B:19:0x005a, code lost:
                    
                        return;
                     */
                    {
                        /*
                            r3 = this;
                            r3.A05 = r4
                            r3.<init>()
                            int r0 = r4.A00
                            r3.A00 = r0
                            int r2 = r4.A01
                            com.google.common.base.Preconditions.checkPositionIndex(r5, r2)
                            int r0 = r2 >> 1
                            if (r5 < r0) goto L33
                            X.0Rk<K, V> r0 = r4.A03
                            r3.A04 = r0
                            r3.A01 = r2
                        L18:
                            int r1 = r5 + 1
                            if (r5 >= r2) goto L57
                            r3.A00()
                            X.0Rk<K, V> r0 = r3.A04
                            if (r0 == 0) goto L52
                            r3.A02 = r0
                            r3.A03 = r0
                            X.0Rk<K, V> r0 = r0.A04
                            r3.A04 = r0
                            int r0 = r3.A01
                            int r0 = r0 + (-1)
                            r3.A01 = r0
                            r5 = r1
                            goto L18
                        L33:
                            X.0Rk<K, V> r0 = r4.A02
                            r3.A03 = r0
                        L37:
                            int r1 = r5 + (-1)
                            if (r5 <= 0) goto L57
                            r3.A00()
                            X.0Rk<K, V> r0 = r3.A03
                            if (r0 == 0) goto L52
                            r3.A02 = r0
                            r3.A04 = r0
                            X.0Rk<K, V> r0 = r0.A03
                            r3.A03 = r0
                            int r0 = r3.A01
                            int r0 = r0 + 1
                            r3.A01 = r0
                            r5 = r1
                            goto L37
                        L52:
                            java.util.NoSuchElementException r0 = kotlin.AnonymousClass000.A0i()
                            throw r0
                        L57:
                            r0 = 0
                            r3.A02 = r0
                            return
                        */
                        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0jV.<init>(com.google.common.collect.LinkedListMultimap, int):void");
                    }

                    private void A00() {
                        if (this.A05.A00 != this.A00) {
                            throw new ConcurrentModificationException();
                        }
                    }

                    @Override // java.util.ListIterator
                    public final int previousIndex() {
                        return this.A01 - 1;
                    }

                    @Override // java.util.ListIterator
                    public final /* bridge */ /* synthetic */ void add(Object obj) {
                        throw AnonymousClass000.A0a();
                    }

                    @Override // java.util.ListIterator, java.util.Iterator
                    public final boolean hasNext() {
                        A00();
                        return AnonymousClass000.A1I(this.A03);
                    }

                    @Override // java.util.ListIterator
                    public final boolean hasPrevious() {
                        A00();
                        return AnonymousClass000.A1I(this.A04);
                    }

                    @Override // java.util.ListIterator, java.util.Iterator
                    @CanIgnoreReturnValue
                    public final /* bridge */ /* synthetic */ Object next() {
                        A00();
                        C02140Rk<K, V> c02140Rk = this.A03;
                        if (c02140Rk == null) {
                            throw AnonymousClass000.A0i();
                        }
                        this.A02 = c02140Rk;
                        this.A04 = c02140Rk;
                        this.A03 = c02140Rk.A03;
                        this.A01++;
                        return c02140Rk;
                    }

                    @Override // java.util.ListIterator
                    public final int nextIndex() {
                        return this.A01;
                    }

                    @Override // java.util.ListIterator
                    @CanIgnoreReturnValue
                    public final /* bridge */ /* synthetic */ Object previous() {
                        A00();
                        C02140Rk<K, V> c02140Rk = this.A04;
                        if (c02140Rk == null) {
                            throw AnonymousClass000.A0i();
                        }
                        this.A02 = c02140Rk;
                        this.A03 = c02140Rk;
                        this.A04 = c02140Rk.A04;
                        this.A01--;
                        return c02140Rk;
                    }

                    @Override // java.util.ListIterator, java.util.Iterator
                    public final void remove() {
                        A00();
                        Preconditions.checkState(AnonymousClass000.A1I(this.A02), "no calls to next() since the last call to remove()");
                        C02140Rk<K, V> c02140Rk = this.A02;
                        if (c02140Rk != this.A03) {
                            this.A04 = c02140Rk.A04;
                            this.A01--;
                        } else {
                            this.A03 = c02140Rk.A03;
                        }
                        LinkedListMultimap linkedListMultimap = this.A05;
                        LinkedListMultimap.A01(c02140Rk, linkedListMultimap);
                        this.A02 = null;
                        this.A00 = linkedListMultimap.A00;
                    }

                    @Override // java.util.ListIterator
                    public final /* bridge */ /* synthetic */ void set(Object obj) {
                        throw AnonymousClass000.A0a();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                return this.A00.A01;
            }
        };
    }

    @Override // kotlin.C0SS
    public final Iterator<Map.Entry<K, V>> A04() {
        throw AnonymousClass000.A0F("should never be called");
    }

    @Override // kotlin.C0SS
    public final Map<K, Collection<V>> A05() {
        return new C0RE(this);
    }

    @Override // kotlin.C0SS
    public final Set<K> A06() {
        return new AbstractC04230j0<K>() { // from class: X.0Rl
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return this.A00.A04.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<K> iterator() {
                final LinkedListMultimap linkedListMultimap = this.A00;
                return new Iterator<K>() { // from class: X.0jX

                    @NullableDecl
                    public C02140Rk<K, V> A00;
                    public C02140Rk<K, V> A01;
                    public int A02;
                    public final Set<K> A03;

                    {
                        this.A03 = C04210iy.A01(this.A04.keySet().size());
                        LinkedListMultimap linkedListMultimap2 = this.A04;
                        this.A01 = linkedListMultimap2.A02;
                        this.A02 = linkedListMultimap2.A00;
                    }

                    @Override // java.util.Iterator
                    public final boolean hasNext() {
                        if (this.A04.A00 == this.A02) {
                            return AnonymousClass000.A1I(this.A01);
                        }
                        throw new ConcurrentModificationException();
                    }

                    @Override // java.util.Iterator
                    public final K next() {
                        C02140Rk<K, V> c02140Rk;
                        if (this.A04.A00 != this.A02) {
                            throw new ConcurrentModificationException();
                        }
                        C02140Rk<K, V> c02140Rk2 = this.A01;
                        if (c02140Rk2 == 0) {
                            throw AnonymousClass000.A0i();
                        }
                        this.A00 = c02140Rk2;
                        Set<K> set = this.A03;
                        set.add(c02140Rk2.A05);
                        do {
                            c02140Rk = this.A01.A03;
                            this.A01 = c02140Rk;
                            if (c02140Rk == 0) {
                                break;
                            }
                        } while (!set.add(c02140Rk.A05));
                        return this.A00.A05;
                    }

                    @Override // java.util.Iterator
                    public final void remove() {
                        LinkedListMultimap linkedListMultimap2 = this.A04;
                        if (linkedListMultimap2.A00 != this.A02) {
                            throw new ConcurrentModificationException();
                        }
                        Preconditions.checkState(AnonymousClass000.A1I(this.A00), "no calls to next() since the last call to remove()");
                        C04470ja.A01(new C0jU(linkedListMultimap2, this.A00.A05));
                        this.A00 = null;
                        this.A02 = linkedListMultimap2.A00;
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                LinkedListMultimap linkedListMultimap = this.A00;
                C0jU c0jU = new C0jU(linkedListMultimap, obj);
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                C04470ja.A02(arrayListA0c, c0jU);
                List listUnmodifiableList = Collections.unmodifiableList(arrayListA0c);
                C04470ja.A01(new C0jU(linkedListMultimap, obj));
                return !listUnmodifiableList.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.A04.size();
            }
        };
    }

    @Override // kotlin.InterfaceC04360jF
    public final /* bridge */ /* synthetic */ Collection A2W(@NullableDecl final Object obj) {
        return new AbstractSequentialList<V>() { // from class: X.0jZ
            @Override // java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
            public final ListIterator<V> listIterator(int i) {
                return new C0jU(this.A00, obj, i);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public final int size() {
                C04440jW c04440jW = (C04440jW) this.A00.A04.get(obj);
                if (c04440jW == null) {
                    return 0;
                }
                return c04440jW.A00;
            }
        };
    }

    @Override // kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ Collection A5g(@NullableDecl Object obj) {
        C0jU c0jU = new C0jU(this, obj);
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        C04470ja.A02(arrayListA0c, c0jU);
        List listUnmodifiableList = Collections.unmodifiableList(arrayListA0c);
        C04470ja.A01(new C0jU(this, obj));
        return listUnmodifiableList;
    }

    @Override // kotlin.InterfaceC04360jF
    public final boolean containsKey(@NullableDecl Object obj) {
        return this.A04.containsKey(obj);
    }

    @Override // kotlin.C0SS, kotlin.InterfaceC04360jF
    public final boolean isEmpty() {
        return AnonymousClass000.A1J(this.A02);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @GwtIncompatible
    private void readObject(ObjectInputStream objectInputStream) throws ClassNotFoundException, IOException {
        objectInputStream.defaultReadObject();
        this.A04 = new CompactLinkedHashMap();
        int i = objectInputStream.readInt();
        for (int i2 = 0; i2 < i; i2++) {
            A5G(objectInputStream.readObject(), objectInputStream.readObject());
        }
    }

    @GwtIncompatible
    private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeInt(this.A01);
        Collection<Map.Entry<K, V>> collectionA03 = super.A00;
        if (collectionA03 == null) {
            collectionA03 = A03();
            super.A00 = collectionA03;
        }
        Iterator it = ((List) collectionA03).iterator();
        while (it.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(it);
            objectOutputStream.writeObject(entryA0h.getKey());
            objectOutputStream.writeObject(entryA0h.getValue());
        }
    }

    @Override // kotlin.InterfaceC04360jF
    public final int size() {
        return this.A01;
    }
}
