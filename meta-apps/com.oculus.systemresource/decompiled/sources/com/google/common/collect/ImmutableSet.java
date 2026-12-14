package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.concurrent.LazyInit;
import com.google.j2objc.annotations.RetainedWith;
import java.io.Serializable;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class ImmutableSet<E> extends ImmutableCollection<E> implements Set<E> {

    @RetainedWith
    @NullableDecl
    @LazyInit
    private transient ImmutableList<E> asList;

    boolean isHashCodeFast() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableCollection, java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public abstract UnmodifiableIterator<E> iterator();

    private static <E> ImmutableSet<E> of(E e) {
        return new SingletonImmutableSet(e);
    }

    @VisibleForTesting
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

    /*  JADX ERROR: JadxOverflowException in pass: LoopRegionVisitor
        jadx.core.utils.exceptions.JadxOverflowException: LoopRegionVisitor.assignOnlyInLoop endless recursion
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        */
    public static <E> com.google.common.collect.ImmutableSet<E> copyOf(E[] r14) {
        /*
            int r0 = r14.length
            if (r0 == 0) goto L88
            r1 = 0
            r2 = 1
            if (r0 == r2) goto L81
            int r0 = r14.length
            java.lang.Object r14 = r14.clone()
            java.lang.Object[] r14 = (java.lang.Object[]) r14
        Le:
            if (r0 == 0) goto L7e
            if (r0 == r2) goto L77
            int r3 = chooseTableSize(r0)
            java.lang.Object[] r7 = new java.lang.Object[r3]
            int r8 = r3 + (-1)
            r4 = 0
            r6 = 0
            r9 = 0
        L1d:
            if (r4 >= r0) goto L48
            r5 = r14[r4]
            java.lang.Object r5 = com.google.common.collect.ObjectArrays.checkElementNotNull(r5, r4)
            int r10 = r5.hashCode()
            int r11 = com.google.common.collect.Hashing.smear(r10)
        L2d:
            r12 = r11 & r8
            r13 = r7[r12]
            if (r13 != 0) goto L3c
            int r11 = r9 + 1
            r14[r9] = r5
            r7[r12] = r5
            int r6 = r6 + r10
            r9 = r11
            goto L45
        L3c:
            boolean r12 = r13.equals(r5)
            if (r12 != 0) goto L45
            int r11 = r11 + 1
            goto L2d
        L45:
            int r4 = r4 + 1
            goto L1d
        L48:
            r4 = 0
            java.util.Arrays.fill(r14, r9, r0, r4)
            if (r9 != r2) goto L56
            r14 = r14[r1]
            com.google.common.collect.SingletonImmutableSet r0 = new com.google.common.collect.SingletonImmutableSet
            r0.<init>(r14, r6)
            return r0
        L56:
            int r0 = chooseTableSize(r9)
            int r3 = r3 / 2
            if (r0 >= r3) goto L60
            r0 = r9
            goto Le
        L60:
            int r0 = r14.length
            int r3 = r0 >> 1
            int r0 = r0 >> 2
            int r3 = r3 + r0
            if (r9 >= r3) goto L69
            r1 = 1
        L69:
            if (r1 == 0) goto L6f
            java.lang.Object[] r14 = java.util.Arrays.copyOf(r14, r9)
        L6f:
            r5 = r14
            com.google.common.collect.RegularImmutableSet r14 = new com.google.common.collect.RegularImmutableSet
            r4 = r14
            r4.<init>(r5, r6, r7, r8, r9)
            return r14
        L77:
            r14 = r14[r1]
            com.google.common.collect.ImmutableSet r14 = of(r14)
            return r14
        L7e:
            com.google.common.collect.RegularImmutableSet<java.lang.Object> r14 = com.google.common.collect.RegularImmutableSet.EMPTY
            return r14
        L81:
            r14 = r14[r1]
            com.google.common.collect.ImmutableSet r14 = of(r14)
            return r14
        L88:
            com.google.common.collect.RegularImmutableSet<java.lang.Object> r14 = com.google.common.collect.RegularImmutableSet.EMPTY
            return r14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.ImmutableSet.copyOf(java.lang.Object[]):com.google.common.collect.ImmutableSet");
    }

    ImmutableSet() {
    }

    @Override // java.util.Collection, java.util.Set
    public boolean equals(@NullableDecl Object obj) {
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

    private static class SerializedForm implements Serializable {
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
}
