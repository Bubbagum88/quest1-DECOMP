package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;
import kotlin.AbstractC03390bp;
import kotlin.AbstractC04170eE;
import kotlin.AnonymousClass000;
import kotlin.C03700cp;
import kotlin.C05V;
import kotlin.C0LC;
import kotlin.C0Mq;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableList<E> extends ImmutableCollection<E> implements List<E>, RandomAccess {
    public static final C0LC<Object> A00 = new C05V(RegularImmutableList.A02, 0);

    public static class ReverseImmutableList<E> extends ImmutableList<E> {
        public final transient ImmutableList<E> A00;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return this.A00.A0F();
        }

        @Override // com.google.common.collect.ImmutableList, com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
        public final boolean contains(@NullableDecl Object obj) {
            return this.A00.contains(obj);
        }

        @Override // com.google.common.collect.ImmutableList, java.util.List
        public final int indexOf(@NullableDecl Object obj) {
            int iLastIndexOf = this.A00.lastIndexOf(obj);
            if (iLastIndexOf >= 0) {
                return A00(iLastIndexOf);
            }
            return -1;
        }

        @Override // com.google.common.collect.ImmutableList, java.util.List
        public final int lastIndexOf(@NullableDecl Object obj) {
            int iIndexOf = this.A00.indexOf(obj);
            if (iIndexOf >= 0) {
                return A00(iIndexOf);
            }
            return -1;
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return this.A00.size();
        }

        public ReverseImmutableList(ImmutableList<E> immutableList) {
            this.A00 = immutableList;
        }

        private int A00(int i) {
            return (size() - 1) - i;
        }

        private int A01(int i) {
            return size() - i;
        }

        @Override // com.google.common.collect.ImmutableList
        /* renamed from: A0K */
        public final ImmutableList<E> subList(int i, int i2) {
            Preconditions.checkPositionIndexes(i, i2, size());
            return this.A00.subList(A01(i2), A01(i)).A0J();
        }

        @Override // java.util.List
        public final E get(int i) {
            Preconditions.checkElementIndex(i, size());
            return this.A00.get(A00(i));
        }

        @Override // com.google.common.collect.ImmutableList
        public final ImmutableList<E> A0J() {
            return this.A00;
        }
    }

    public static class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public Object readResolve() {
            return ImmutableList.A0C(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    public class SubList extends ImmutableList<E> {
        public final transient int A00;
        public final transient int A01;

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0F() {
            return true;
        }

        public SubList(int i, int i2) {
            this.A01 = i;
            this.A00 = i2;
        }

        @Override // com.google.common.collect.ImmutableList
        /* renamed from: A0K */
        public final ImmutableList<E> subList(int i, int i2) {
            Preconditions.checkPositionIndexes(i, i2, this.A00);
            ImmutableList immutableList = ImmutableList.this;
            int i3 = this.A01;
            return immutableList.subList(i + i3, i2 + i3);
        }

        @Override // java.util.List
        public final E get(int i) {
            Preconditions.checkElementIndex(i, this.A00);
            return ImmutableList.this.get(i + this.A01);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return this.A00;
        }
    }

    private final ImmutableList<E> A04(int i, int i2) {
        return new SubList(i, i2 - i);
    }

    public static <E> ImmutableList<E> A07(E e, E e2, E e3) {
        Object[] objArr = new Object[3];
        AnonymousClass000.A1I(objArr, e, e2);
        objArr[2] = e3;
        return A0D(objArr);
    }

    public static <E> ImmutableList<E> A08(E e, E e2, E e3, E e4, E e5, E e6) {
        Object[] objArr = new Object[6];
        AnonymousClass000.A1I(objArr, e, e2);
        AnonymousClass000.A0y(e3, e4, e5, e6, objArr);
        return A0D(objArr);
    }

    public static <E> ImmutableList<E> A0B(Object[] objArr) {
        return A0E(objArr, objArr.length);
    }

    public static <E> ImmutableList<E> A0C(E[] eArr) {
        return eArr.length == 0 ? of() : A0D((Object[]) eArr.clone());
    }

    public static <E> ImmutableList<E> A0D(Object... objArr) {
        C03700cp.A00(objArr, objArr.length);
        return A0B(objArr);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0L, reason: merged with bridge method [inline-methods] */
    public final C0LC<E> listIterator() {
        return listIterator(0);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final ImmutableList<E> A0H() {
        return this;
    }

    public static <E> Builder<E> A02() {
        return new Builder<>();
    }

    public static ImmutableList A03() {
        Object[] objArr = new Object[5];
        AnonymousClass000.A1I(objArr, "FBBD", "FBBV");
        objArr[2] = "FBCA";
        objArr[3] = "FBMF";
        objArr[4] = "FBPN";
        return A0D(objArr);
    }

    public static <E> ImmutableList<E> A0A(Collection<? extends E> collection) {
        if (!(collection instanceof ImmutableCollection)) {
            return A0D(collection.toArray());
        }
        ImmutableList<E> immutableListA0H = ((ImmutableCollection) collection).A0H();
        return immutableListA0H.A0F() ? A0B(immutableListA0H.toArray()) : immutableListA0H;
    }

    public static <E> ImmutableList<E> A0E(Object[] objArr, int i) {
        return i == 0 ? of() : new RegularImmutableList(objArr, i);
    }

    private void readObject(ObjectInputStream objectInputStream) throws InvalidObjectException {
        throw new InvalidObjectException("Use SerializedForm");
    }

    @Override // java.util.Collection, java.util.List
    public final boolean equals(@NullableDecl Object obj) {
        if (obj != this) {
            if (!(obj instanceof List)) {
                return false;
            }
            List list = (List) obj;
            int size = size();
            if (size != list.size()) {
                return false;
            }
            if (!(this instanceof RandomAccess) || !(list instanceof RandomAccess)) {
                Iterator<E> it = iterator();
                Iterator<E> it2 = list.iterator();
                while (it.hasNext()) {
                    if (!it2.hasNext() || !Objects.equal(it.next(), it2.next())) {
                        return false;
                    }
                }
                return !it2.hasNext();
            }
            for (int i = 0; i < size; i++) {
                if (!Objects.equal(get(i), list.get(i))) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.List
    public int indexOf(@NullableDecl Object obj) {
        if (obj != null) {
            if (this instanceof RandomAccess) {
                int size = size();
                for (int i = 0; i < size; i++) {
                    if (obj.equals(get(i))) {
                        return i;
                    }
                }
            } else {
                ListIterator<E> listIterator = listIterator();
                while (listIterator.hasNext()) {
                    if (Objects.equal(obj, listIterator.next())) {
                        return listIterator.previousIndex();
                    }
                }
            }
        }
        return -1;
    }

    @Override // java.util.List
    public int lastIndexOf(@NullableDecl Object obj) {
        if (obj == null) {
            return -1;
        }
        if (!(this instanceof RandomAccess)) {
            ListIterator<E> listIterator = listIterator(size());
            while (listIterator.hasPrevious()) {
                if (Objects.equal(obj, listIterator.previous())) {
                    return listIterator.nextIndex();
                }
            }
            return -1;
        }
        int size = size();
        do {
            size--;
            if (size < 0) {
                return -1;
            }
        } while (!obj.equals(get(size)));
        return size;
    }

    public static <E> ImmutableList<E> A05(E e) {
        return A0D(AnonymousClass000.A1a(e));
    }

    public static <E> ImmutableList<E> A06(E e, E e2) {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, e, e2);
        return A0D(objArrA1Z);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0M, reason: merged with bridge method [inline-methods] */
    public final C0LC<E> listIterator(int i) {
        Preconditions.checkPositionIndex(i, size());
        return isEmpty() ? (C0LC<E>) A00 : new C05V(this, i);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public int A0G(Object[] objArr, int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            objArr[i + i2] = get(i2);
        }
        return i + size;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public final AbstractC03390bp<E> iterator() {
        return listIterator();
    }

    public ImmutableList<E> A0J() {
        return size() <= 1 ? this : new ReverseImmutableList(this);
    }

    @Override // java.util.List
    /* renamed from: A0K, reason: merged with bridge method [inline-methods] */
    public ImmutableList<E> subList(int i, int i2) {
        Preconditions.checkPositionIndexes(i, i2, size());
        int i3 = i2 - i;
        return i3 == size() ? this : i3 == 0 ? of() : A04(i, i2);
    }

    @Override // java.util.List
    @Deprecated
    public final void add(int i, E e) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.List
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean addAll(int i, Collection<? extends E> collection) {
        throw AnonymousClass000.A0h();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public boolean contains(@NullableDecl Object obj) {
        return AnonymousClass000.A1O(indexOf(obj));
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        int size = size();
        int iHashCode = 1;
        for (int i = 0; i < size; i++) {
            iHashCode = (((iHashCode * 31) + get(i).hashCode()) ^ (-1)) ^ (-1);
        }
        return iHashCode;
    }

    @Override // java.util.List
    @CanIgnoreReturnValue
    @Deprecated
    public final E remove(int i) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.List
    @CanIgnoreReturnValue
    @Deprecated
    public final E set(int i, E e) {
        throw AnonymousClass000.A0h();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }

    public static <E> ImmutableList<E> of() {
        return (ImmutableList<E>) RegularImmutableList.A02;
    }

    public static final class Builder<E> extends C0Mq<E> {
        @Override // kotlin.AbstractC04170eE
        public ImmutableList<E> build() {
            this.A01 = true;
            return ImmutableList.A0E(this.A02, this.A00);
        }

        public Builder(int i) {
        }

        @Override // kotlin.C0Mq
        @CanIgnoreReturnValue
        public final /* bridge */ /* synthetic */ AbstractC04170eE A01(Iterable iterable) {
            A02(iterable);
            return this;
        }

        /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Iterable<+TE;>;)Lcom/google/common/collect/ImmutableList$Builder<TE;>; */
        @CanIgnoreReturnValue
        public final void A02(Iterable iterable) {
            super.A01(iterable);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
        @CanIgnoreReturnValue
        public /* bridge */ /* synthetic */ C0Mq add(Object obj) {
            add((Builder<E>) obj);
            return this;
        }

        public Builder() {
            this(4);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
        @CanIgnoreReturnValue
        public /* bridge */ /* synthetic */ AbstractC04170eE add(Object obj) {
            add((Builder<E>) obj);
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
        @CanIgnoreReturnValue
        public /* bridge */ /* synthetic */ AbstractC04170eE add(Object[] objArr) {
            add(objArr);
            return this;
        }

        @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
        @CanIgnoreReturnValue
        public Builder<E> add(E e) {
            super.add((Builder<E>) e);
            return this;
        }

        @Override // kotlin.C0Mq, kotlin.AbstractC04170eE
        @CanIgnoreReturnValue
        public Builder<E> add(E... eArr) {
            super.add((Object[]) eArr);
            return this;
        }
    }

    @SafeVarargs
    public static <E> ImmutableList<E> A09(E e, E e2, E e3, E e4, E e5, E e6, E e7, E e8, E e9, E e10, E e11, E e12, E... eArr) {
        int length = eArr.length;
        Preconditions.checkArgument(length <= 2147483635, "the total number of elements must fit in an int");
        Object[] objArrA1b = AnonymousClass000.A1b(e, e2, length + 12);
        AnonymousClass000.A0y(e3, e4, e5, e6, objArrA1b);
        objArrA1b[6] = e7;
        objArrA1b[7] = e8;
        objArrA1b[8] = e9;
        objArrA1b[9] = e10;
        objArrA1b[10] = e11;
        objArrA1b[11] = e12;
        System.arraycopy(eArr, 0, objArrA1b, 12, length);
        return A0D(objArrA1b);
    }
}
