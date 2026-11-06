package com.google.common.collect;

import X.AbstractC10410d4;
import X.AbstractC13150i4;
import X.AbstractC13500is;
import X.AbstractC13550j3;
import X.AbstractC13560j4;
import X.AbstractC13590j7;
import X.AnonymousClass000;
import X.C0RV;
import X.C13530j1;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public abstract class ImmutableList<E> extends ImmutableCollection<E> implements List<E>, RandomAccess {
    public static final AbstractC13560j4<Object> A00 = new C13530j1(RegularImmutableList.A02, 0);
    public static final long serialVersionUID = -889275714;

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public SerializedForm(Object[] elements) {
            this.elements = elements;
        }

        public Object readResolve() {
            return ImmutableList.A0A(this.elements);
        }
    }

    public class SubList extends ImmutableList<E> {
        public final transient int A00;
        public final transient int A01;

        public SubList(int offset, int length) {
            this.A01 = offset;
            this.A00 = length;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0E() {
            return ImmutableList.this.A0F() + this.A01 + this.A00;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final int A0F() {
            return ImmutableList.this.A0F() + this.A01;
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final Object[] A0G() {
            return ImmutableList.this.A0G();
        }

        @Override // com.google.common.collect.ImmutableCollection
        public final boolean A0H() {
            return true;
        }

        @Override // com.google.common.collect.ImmutableList
        /* renamed from: A0L */
        public final ImmutableList<E> subList(int fromIndex, int toIndex) {
            Preconditions.checkPositionIndexes(fromIndex, toIndex, this.A00);
            ImmutableList immutableList = ImmutableList.this;
            int i = this.A01;
            return immutableList.subList(fromIndex + i, toIndex + i);
        }

        @Override // java.util.List
        public final E get(int index) {
            Preconditions.checkElementIndex(index, this.A00);
            return ImmutableList.this.get(index + this.A01);
        }

        @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
        public final int size() {
            return this.A00;
        }

        @Override // com.google.common.collect.ImmutableList, com.google.common.collect.ImmutableCollection
        public Object writeReplace() {
            return super.writeReplace();
        }
    }

    public static <E> Builder<E> A00() {
        return new Builder<>();
    }

    public static <E> Builder<E> A01(int expectedSize) {
        if (expectedSize >= 0) {
            return new Builder<>(expectedSize);
        }
        throw AnonymousClass000.A0V(AbstractC10410d4.A0J("expectedSize", " cannot be negative but was: ", expectedSize));
    }

    private final ImmutableList<E> A02(int fromIndex, int toIndex) {
        return new SubList(fromIndex, toIndex - fromIndex);
    }

    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(Ljava/util/Comparator<-TE;>;Ljava/lang/Iterable<+TE;>;)Lcom/google/common/collect/ImmutableList<TE;>; */
    public static ImmutableList A03(Iterable comparator, Comparator elements) {
        Object[] array = (comparator instanceof Collection ? (Collection) comparator : AbstractC13150i4.A00(comparator.iterator())).toArray();
        AbstractC13590j7.A00(array, array.length);
        Arrays.sort(array, elements);
        return A09(array);
    }

    public static <E> ImmutableList<E> A04(E e1) {
        return A0C(e1);
    }

    public static <E> ImmutableList<E> A05(E e1, E e2) {
        return A0C(e1, e2);
    }

    public static <E> ImmutableList<E> A06(E e1, E e2, E e3) {
        return A0C(e1, e2, e3);
    }

    public static <E> ImmutableList<E> A07(E e1, E e2, E e3, E e4, E e5) {
        return A0C(e1, e2, e3, e4, e5);
    }

    public static <E> ImmutableList<E> A08(Collection<? extends E> elements) {
        if (!(elements instanceof ImmutableCollection)) {
            return A0C(elements.toArray());
        }
        ImmutableList<E> immutableListA0J = ((ImmutableCollection) elements).A0J();
        return immutableListA0J.A0H() ? A09(immutableListA0J.toArray()) : immutableListA0J;
    }

    public static <E> ImmutableList<E> A09(Object[] elements) {
        return A0D(elements, elements.length);
    }

    public static <E> ImmutableList<E> A0A(E[] elements) {
        return elements.length == 0 ? of() : A0C((Object[]) elements.clone());
    }

    /* JADX WARN: Failed to parse method signature: <E:Ljava/lang/Object;>(TE;TE;TE;TE;TE;TE;TE;TE;TE;TE;TE;TE;[TE;)Lcom/google/common/collect/ImmutableList<TE;>;
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 12
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:187)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:40)
     */
    public static ImmutableList A0B(Object... objArr) {
        Object[] objArr2 = new Object[192];
        objArr2[0] = "Blues";
        objArr2[1] = "Classic Rock";
        objArr2[2] = "Country";
        objArr2[3] = "Dance";
        objArr2[4] = "Disco";
        objArr2[5] = "Funk";
        objArr2[6] = "Grunge";
        objArr2[7] = "Hip-Hop";
        objArr2[8] = "Jazz";
        objArr2[9] = "Metal";
        objArr2[10] = "New Age";
        objArr2[11] = "Oldies";
        System.arraycopy(objArr, 0, objArr2, 12, 180);
        return A0C(objArr2);
    }

    public static <E> ImmutableList<E> A0C(Object... elements) {
        AbstractC13590j7.A00(elements, elements.length);
        return A09(elements);
    }

    public static <E> ImmutableList<E> A0D(Object[] elements, int length) {
        return length == 0 ? of() : new RegularImmutableList(elements, length);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0M, reason: merged with bridge method [inline-methods] */
    public final AbstractC13560j4<E> listIterator() {
        return listIterator(0);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0N, reason: merged with bridge method [inline-methods] */
    public final AbstractC13560j4<E> listIterator(int i) {
        Preconditions.checkPositionIndex(i, size());
        return isEmpty() ? (AbstractC13560j4<E>) A00 : new C13530j1(this, i);
    }

    public static <E> ImmutableList<E> of() {
        return (ImmutableList<E>) RegularImmutableList.A02;
    }

    private void readObject(ObjectInputStream stream) throws InvalidObjectException {
        throw new InvalidObjectException("Use SerializedForm");
    }

    @Override // com.google.common.collect.ImmutableCollection
    public int A0I(Object[] dst, int offset) {
        int size = size();
        for (int i = 0; i < size; i++) {
            dst[offset + i] = get(i);
        }
        return offset + size;
    }

    @Override // com.google.common.collect.ImmutableCollection
    @Deprecated
    public final ImmutableList<E> A0J() {
        return this;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public final C0RV<E> A0K() {
        return listIterator();
    }

    @Override // java.util.List
    /* renamed from: A0L, reason: merged with bridge method [inline-methods] */
    public ImmutableList<E> subList(int fromIndex, int toIndex) {
        Preconditions.checkPositionIndexes(fromIndex, toIndex, size());
        int i = toIndex - fromIndex;
        return i == size() ? this : i == 0 ? of() : A02(fromIndex, toIndex);
    }

    @Override // java.util.List
    @Deprecated
    public final void add(int index, E element) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.List
    @Deprecated
    public final boolean addAll(int index, Collection<? extends E> newElements) {
        throw AnonymousClass000.A0p();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(Object object) {
        return indexOf(object) >= 0;
    }

    @Override // java.util.Collection, java.util.List
    public final boolean equals(Object obj) {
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

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        int size = size();
        int iA06 = 1;
        for (int i = 0; i < size; i++) {
            iA06 = AnonymousClass000.A06(get(i), iA06 * 31);
        }
        return iA06;
    }

    @Override // java.util.List
    public final int indexOf(Object object) {
        if (object != null) {
            if (this instanceof RandomAccess) {
                int size = size();
                for (int i = 0; i < size; i++) {
                    if (object.equals(get(i))) {
                        return i;
                    }
                }
            } else {
                ListIterator listIterator = listIterator();
                while (listIterator.hasNext()) {
                    if (Objects.equal(object, listIterator.next())) {
                        return listIterator.previousIndex();
                    }
                }
            }
        }
        return -1;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return A0K();
    }

    @Override // java.util.List
    public final int lastIndexOf(Object object) {
        if (object == null) {
            return -1;
        }
        if (!(this instanceof RandomAccess)) {
            ListIterator listIterator = listIterator(size());
            while (listIterator.hasPrevious()) {
                if (Objects.equal(object, listIterator.previous())) {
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
        } while (!object.equals(get(size)));
        return size;
    }

    @Override // java.util.List
    @Deprecated
    public final E remove(int index) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.List
    @Deprecated
    public final E set(int index, E element) {
        throw AnonymousClass000.A0p();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }

    public final class Builder<E> extends AbstractC13500is<E> {
        public Builder(int capacity) {
            this.A02 = new Object[capacity];
            this.A00 = 0;
        }

        /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Iterable<+TE;>;)Lcom/google/common/collect/ImmutableList$Builder<TE;>; */
        /* JADX WARN: Multi-variable type inference failed */
        public final void A00(Iterable elements) {
            if (elements instanceof Collection) {
                Collection collection = (Collection) elements;
                AbstractC13500is.A00(this, collection.size());
                if (collection instanceof ImmutableCollection) {
                    this.A00 = ((ImmutableCollection) collection).A0I(this.A02, this.A00);
                    return;
                }
            }
            Iterator it = elements.iterator();
            while (it.hasNext()) {
                add((Builder<E>) it.next());
            }
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // X.AbstractC13500is, X.AbstractC13550j3
        public /* bridge */ /* synthetic */ AbstractC13500is add(Object element) {
            add((Builder<E>) element);
            return this;
        }

        @Override // X.AbstractC13550j3
        public ImmutableList<E> build() {
            this.A01 = true;
            return ImmutableList.A0D(this.A02, this.A00);
        }

        public Builder() {
            this(4);
        }

        @Override // X.AbstractC13500is, X.AbstractC13550j3
        public Builder<E> add(E... elements) {
            super.add((Object[]) elements);
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // X.AbstractC13500is, X.AbstractC13550j3
        public /* bridge */ /* synthetic */ AbstractC13550j3 add(Object element) {
            add((Builder<E>) element);
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // X.AbstractC13500is, X.AbstractC13550j3
        public /* bridge */ /* synthetic */ AbstractC13550j3 add(Object[] elements) {
            add(elements);
            return this;
        }

        @Override // X.AbstractC13500is, X.AbstractC13550j3
        public Builder<E> add(E element) {
            super.add((Builder<E>) element);
            return this;
        }
    }
}
