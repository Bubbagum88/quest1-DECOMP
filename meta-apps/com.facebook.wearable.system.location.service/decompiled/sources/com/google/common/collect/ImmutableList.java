package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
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
import kotlin.A4;
import kotlin.AR;
import kotlin.AbstractC0114Aa;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass08;
import kotlin.C4U;
import kotlin.C5Z;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableList<E> extends ImmutableCollection<E> implements List<E>, RandomAccess {
    public static final A4<Object> A00 = new C4U(RegularImmutableList.A02, 0);

    public static class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public Object readResolve() {
            return ImmutableList.A04(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    public class SubList extends ImmutableList<E> {
        public final transient int A00;
        public final transient int A01;

        public SubList(int i, int i2) {
            this.A01 = i;
            this.A00 = i2;
        }

        @Override // com.google.common.collect.ImmutableList
        /* renamed from: A09 */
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

    private final ImmutableList<E> A01(int i, int i2) {
        return new SubList(i, i2 - i);
    }

    public static <E> ImmutableList<E> A03(Object[] objArr) {
        return A06(objArr, objArr.length);
    }

    public static <E> ImmutableList<E> A04(E[] eArr) {
        return eArr.length == 0 ? of() : A05((Object[]) eArr.clone());
    }

    public static <E> ImmutableList<E> A05(Object... objArr) {
        int length = objArr.length;
        for (int i = 0; i < length; i++) {
            if (objArr[i] == null) {
                throw new NullPointerException(AnonymousClass08.A01("at index ", i));
            }
        }
        return A03(objArr);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0A, reason: merged with bridge method [inline-methods] */
    public final A4<E> listIterator() {
        return listIterator(0);
    }

    public static <E> ImmutableList<E> A06(Object[] objArr, int i) {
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
                Iterator<E> it = list.iterator();
                for (E e : this) {
                    if (!it.hasNext()) {
                        return false;
                    }
                    E next = it.next();
                    if (e != next && (e == null || !e.equals(next))) {
                        return false;
                    }
                }
                return !it.hasNext();
            }
            for (int i = 0; i < size; i++) {
                E e2 = get(i);
                Object obj2 = list.get(i);
                if (e2 != obj2 && (e2 == null || !e2.equals(obj2))) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.List
    public final int indexOf(@NullableDecl Object obj) {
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
                    E next = listIterator.next();
                    if (obj == next || obj.equals(next)) {
                        return listIterator.previousIndex();
                    }
                }
            }
        }
        return -1;
    }

    @Override // java.util.List
    public final int lastIndexOf(@NullableDecl Object obj) {
        if (obj == null) {
            return -1;
        }
        if (this instanceof RandomAccess) {
            int size = size();
            do {
                size--;
                if (size < 0) {
                    return -1;
                }
            } while (!obj.equals(get(size)));
            return size;
        }
        ListIterator<E> listIterator = listIterator(size());
        while (listIterator.hasPrevious()) {
            E previous = listIterator.previous();
            if (obj == previous || obj.equals(previous)) {
                return listIterator.nextIndex();
            }
        }
        return -1;
    }

    public static <E> ImmutableList<E> A02(E e) {
        return A05(e);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // java.util.List
    /* renamed from: A0B, reason: merged with bridge method [inline-methods] */
    public final A4<E> listIterator(int i) {
        Preconditions.checkPositionIndex(i, size());
        return isEmpty() ? (A4<E>) A00 : new C4U(this, i);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public int A07(Object[] objArr, int i) {
        int size = size();
        for (int i2 = 0; i2 < size; i2++) {
            objArr[i + i2] = get(i2);
        }
        return i + size;
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A08 */
    public final C5Z<E> iterator() {
        return listIterator();
    }

    @Override // java.util.List
    /* renamed from: A09, reason: merged with bridge method [inline-methods] */
    public ImmutableList<E> subList(int i, int i2) {
        Preconditions.checkPositionIndexes(i, i2, size());
        int i3 = i2 - i;
        return i3 == size() ? this : i3 == 0 ? of() : A01(i, i2);
    }

    @Override // java.util.List
    @Deprecated
    public final void add(int i, E e) {
        throw AnonymousClass00.A0E();
    }

    @Override // java.util.List
    @CanIgnoreReturnValue
    @Deprecated
    public final boolean addAll(int i, Collection<? extends E> collection) {
        throw AnonymousClass00.A0E();
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection
    public final boolean contains(@NullableDecl Object obj) {
        return indexOf(obj) >= 0;
    }

    @Override // java.util.Collection, java.util.List
    public final int hashCode() {
        int size = size();
        int i = 1;
        for (int i2 = 0; i2 < size; i2++) {
            i = (((i * 31) + get(i2).hashCode()) ^ (-1)) ^ (-1);
        }
        return i;
    }

    @Override // java.util.List
    @CanIgnoreReturnValue
    @Deprecated
    public final E remove(int i) {
        throw AnonymousClass00.A0E();
    }

    @Override // java.util.List
    @CanIgnoreReturnValue
    @Deprecated
    public final E set(int i, E e) {
        throw AnonymousClass00.A0E();
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }

    public static final class Builder<E> extends AR<E> {
        @Override // kotlin.AbstractC0114Aa
        public ImmutableList<E> build() {
            this.A01 = true;
            return ImmutableList.A06(this.A02, this.A00);
        }

        public Builder(int i) {
        }

        @Override // kotlin.AR, kotlin.AbstractC0114Aa
        @CanIgnoreReturnValue
        public Builder<E> add(E... eArr) {
            super.add((Object[]) eArr);
            return this;
        }

        public Builder() {
            this(4);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.AR, kotlin.AbstractC0114Aa
        @CanIgnoreReturnValue
        public /* bridge */ /* synthetic */ AR add(Object obj) {
            add((Builder<E>) obj);
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.AR, kotlin.AbstractC0114Aa
        @CanIgnoreReturnValue
        public /* bridge */ /* synthetic */ AbstractC0114Aa add(Object obj) {
            add((Builder<E>) obj);
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.AR, kotlin.AbstractC0114Aa
        @CanIgnoreReturnValue
        public /* bridge */ /* synthetic */ AbstractC0114Aa add(Object[] objArr) {
            add(objArr);
            return this;
        }

        @Override // kotlin.AR, kotlin.AbstractC0114Aa
        @CanIgnoreReturnValue
        public Builder<E> add(E e) {
            super.add((Builder<E>) e);
            return this;
        }
    }

    public static <E> ImmutableList<E> of() {
        return (ImmutableList<E>) RegularImmutableList.A02;
    }
}
