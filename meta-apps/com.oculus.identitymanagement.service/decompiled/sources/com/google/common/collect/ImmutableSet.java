package com.google.common.collect;

import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableCollection;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.LazyInit;
import com.google.j2objc.annotations.RetainedWith;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableSet<E> extends ImmutableCollection<E> implements Set<E> {

    @RetainedWith
    @LazyInit
    private transient ImmutableList<E> asList;

    private static boolean shouldTrim(int i, int i2) {
        return i < (i2 >> 1) + (i2 >> 2);
    }

    boolean isHashCodeFast() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public abstract UnmodifiableIterator<E> iterator();

    public static <E> ImmutableSet<E> of(E e) {
        return new SingletonImmutableSet(e);
    }

    private static <E> ImmutableSet<E> construct(int i, Object... objArr) {
        while (i != 0) {
            if (i == 1) {
                return of(objArr[0]);
            }
            int chooseTableSize = chooseTableSize(i);
            Object[] objArr2 = new Object[chooseTableSize];
            int i2 = chooseTableSize - 1;
            int i3 = 0;
            int i4 = 0;
            for (int i5 = 0; i5 < i; i5++) {
                Object checkElementNotNull = ObjectArrays.checkElementNotNull(objArr[i5], i5);
                int hashCode = checkElementNotNull.hashCode();
                int smear = Hashing.smear(hashCode);
                while (true) {
                    int i6 = smear & i2;
                    Object obj = objArr2[i6];
                    if (obj == null) {
                        objArr[i4] = checkElementNotNull;
                        objArr2[i6] = checkElementNotNull;
                        i3 += hashCode;
                        i4++;
                        break;
                    }
                    if (!obj.equals(checkElementNotNull)) {
                        smear++;
                    }
                }
            }
            Arrays.fill(objArr, i4, i, (Object) null);
            if (i4 == 1) {
                return new SingletonImmutableSet(objArr[0], i3);
            }
            if (chooseTableSize(i4) >= chooseTableSize / 2) {
                if (shouldTrim(i4, objArr.length)) {
                    objArr = Arrays.copyOf(objArr, i4);
                }
                return new RegularImmutableSet(objArr, i3, objArr2, i2, i4);
            }
            i = i4;
        }
        return RegularImmutableSet.EMPTY;
    }

    static int chooseTableSize(int i) {
        int max = Math.max(i, 2);
        if (max < 751619276) {
            int highestOneBit = Integer.highestOneBit(max - 1) << 1;
            while (true) {
                double d = highestOneBit;
                Double.isNaN(d);
                if (d * 0.7d >= max) {
                    return highestOneBit;
                }
                highestOneBit <<= 1;
            }
        } else {
            Preconditions.checkArgument(max < 1073741824, "collection too large");
            return 1073741824;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0015, code lost:
    
        if (r0.isPartialView() == false) goto L36;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static <E> com.google.common.collect.ImmutableSet<E> copyOf(java.lang.Iterable<? extends E> r8) {
        /*
            boolean r0 = r8 instanceof java.util.Collection
            if (r0 == 0) goto L23
            java.util.Collection r8 = (java.util.Collection) r8
            boolean r0 = r8 instanceof com.google.common.collect.ImmutableSet
            if (r0 == 0) goto L19
            boolean r0 = r8 instanceof java.util.SortedSet
            if (r0 != 0) goto L19
            r0 = r8
            com.google.common.collect.ImmutableSet r0 = (com.google.common.collect.ImmutableSet) r0
            boolean r1 = r0.isPartialView()
            if (r1 != 0) goto L19
            goto L9e
        L19:
            java.lang.Object[] r8 = r8.toArray()
            int r0 = r8.length
            com.google.common.collect.ImmutableSet r8 = construct(r0, r8)
            return r8
        L23:
            java.util.Iterator r8 = r8.iterator()
            boolean r0 = r8.hasNext()
            if (r0 != 0) goto L30
            com.google.common.collect.RegularImmutableSet<java.lang.Object> r8 = com.google.common.collect.RegularImmutableSet.EMPTY
            return r8
        L30:
            java.lang.Object r0 = r8.next()
            boolean r1 = r8.hasNext()
            if (r1 != 0) goto L3f
            com.google.common.collect.ImmutableSet r8 = of(r0)
            return r8
        L3f:
            com.google.common.collect.ImmutableSet$Builder r1 = new com.google.common.collect.ImmutableSet$Builder
            r1.<init>()
            com.google.common.collect.ImmutableSet$Builder r0 = r1.add(r0)
            com.google.common.collect.ImmutableSet$Builder r8 = r0.addAll(r8)
            int r0 = r8.size
            if (r0 == 0) goto La9
            r1 = 1
            if (r0 == r1) goto L9f
            java.lang.Object[] r0 = r8.hashTable
            if (r0 == 0) goto L8b
            int r0 = r8.size
            int r0 = chooseTableSize(r0)
            java.lang.Object[] r2 = r8.hashTable
            int r2 = r2.length
            if (r0 != r2) goto L8b
            int r0 = r8.size
            java.lang.Object[] r2 = r8.contents
            int r2 = r2.length
            boolean r0 = shouldTrim(r0, r2)
            if (r0 == 0) goto L76
            java.lang.Object[] r0 = r8.contents
            int r2 = r8.size
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r2)
            goto L78
        L76:
            java.lang.Object[] r0 = r8.contents
        L78:
            r3 = r0
            com.google.common.collect.RegularImmutableSet r0 = new com.google.common.collect.RegularImmutableSet
            int r4 = r8.hashCode
            java.lang.Object[] r5 = r8.hashTable
            java.lang.Object[] r2 = r8.hashTable
            int r2 = r2.length
            int r6 = r2 + (-1)
            int r7 = r8.size
            r2 = r0
            r2.<init>(r3, r4, r5, r6, r7)
            goto L99
        L8b:
            int r0 = r8.size
            java.lang.Object[] r2 = r8.contents
            com.google.common.collect.ImmutableSet r0 = construct(r0, r2)
            int r2 = r0.size()
            r8.size = r2
        L99:
            r8.forceCopy = r1
            r1 = 0
            r8.hashTable = r1
        L9e:
            return r0
        L9f:
            java.lang.Object[] r8 = r8.contents
            r0 = 0
            r8 = r8[r0]
            com.google.common.collect.ImmutableSet r8 = of(r8)
            return r8
        La9:
            com.google.common.collect.RegularImmutableSet<java.lang.Object> r8 = com.google.common.collect.RegularImmutableSet.EMPTY
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ImmutableSet.copyOf(java.lang.Iterable):com.google.common.collect.ImmutableSet");
    }

    public static <E> ImmutableSet<E> copyOf(E[] eArr) {
        int length = eArr.length;
        if (length == 0) {
            return RegularImmutableSet.EMPTY;
        }
        if (length == 1) {
            return of((Object) eArr[0]);
        }
        return construct(eArr.length, (Object[]) eArr.clone());
    }

    ImmutableSet() {
    }

    @Override // java.util.Collection, java.util.Set
    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if ((obj instanceof ImmutableSet) && isHashCodeFast() && ((ImmutableSet) obj).isHashCodeFast() && hashCode() != obj.hashCode()) {
            return false;
        }
        return Sets.equalsImpl(this, obj);
    }

    @Override // java.util.Collection, java.util.Set
    public int hashCode() {
        return Sets.hashCodeImpl(this);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public ImmutableList<E> asList() {
        ImmutableList<E> immutableList = this.asList;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList<E> createAsList = createAsList();
        this.asList = createAsList;
        return createAsList;
    }

    ImmutableList<E> createAsList() {
        return ImmutableList.asImmutableList(toArray());
    }

    static class SerializedForm implements Serializable {
        private static final long serialVersionUID = 0;
        final Object[] elements;

        SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }

        Object readResolve() {
            return ImmutableSet.copyOf(this.elements);
        }
    }

    @Override // com.google.common.collect.ImmutableCollection
    Object writeReplace() {
        return new SerializedForm(toArray());
    }

    public static class Builder<E> extends ImmutableCollection.ArrayBasedBuilder<E> {
        int hashCode;
        Object[] hashTable;

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.common.collect.ImmutableCollection.ArrayBasedBuilder, com.google.common.collect.ImmutableCollection.Builder
        @CanIgnoreReturnValue
        public final /* bridge */ /* synthetic */ ImmutableCollection.ArrayBasedBuilder add(Object obj) {
            return add((Builder<E>) obj);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.common.collect.ImmutableCollection.ArrayBasedBuilder, com.google.common.collect.ImmutableCollection.Builder
        @CanIgnoreReturnValue
        public final /* bridge */ /* synthetic */ ImmutableCollection.Builder add(Object obj) {
            return add((Builder<E>) obj);
        }

        public Builder() {
            super(4);
        }

        @Override // com.google.common.collect.ImmutableCollection.ArrayBasedBuilder, com.google.common.collect.ImmutableCollection.Builder
        @CanIgnoreReturnValue
        public final Builder<E> add(E e) {
            Preconditions.checkNotNull(e);
            if (this.hashTable != null) {
                int chooseTableSize = ImmutableSet.chooseTableSize(this.size);
                Object[] objArr = this.hashTable;
                if (chooseTableSize <= objArr.length) {
                    int length = objArr.length - 1;
                    int hashCode = e.hashCode();
                    int smear = Hashing.smear(hashCode);
                    while (true) {
                        int i = smear & length;
                        Object[] objArr2 = this.hashTable;
                        Object obj = objArr2[i];
                        if (obj == null) {
                            objArr2[i] = e;
                            this.hashCode += hashCode;
                            super.add((Builder<E>) e);
                            break;
                        }
                        if (obj.equals(e)) {
                            break;
                        }
                        smear = i + 1;
                    }
                    return this;
                }
            }
            this.hashTable = null;
            super.add((Builder<E>) e);
            return this;
        }

        @Override // com.google.common.collect.ImmutableCollection.Builder
        @CanIgnoreReturnValue
        public final Builder<E> addAll(Iterator<? extends E> it) {
            Preconditions.checkNotNull(it);
            while (it.hasNext()) {
                add((Builder<E>) it.next());
            }
            return this;
        }
    }
}
