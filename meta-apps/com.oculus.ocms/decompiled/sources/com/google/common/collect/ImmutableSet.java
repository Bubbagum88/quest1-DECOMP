package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.concurrent.LazyInit;
import com.google.j2objc.annotations.RetainedWith;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.Set;
import java.util.SortedSet;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04210iy;
import kotlin.C04530jr;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* loaded from: classes.dex */
public abstract class ImmutableSet<E> extends ImmutableCollection<E> implements Set<E> {

    @RetainedWith
    @NullableDecl
    @LazyInit
    public transient ImmutableList<E> A00;

    public static class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public Object readResolve() {
            return ImmutableSet.A04(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    @VisibleForTesting
    public static int A02(int i) {
        int iHighestOneBit;
        int iMax = Math.max(i, 2);
        if (iMax < 751619276) {
            iHighestOneBit = Integer.highestOneBit(iMax - 1) << 1;
            while (iHighestOneBit * 0.7d < iMax) {
                iHighestOneBit <<= 1;
            }
        } else {
            iHighestOneBit = 1073741824;
            Preconditions.checkArgument(iMax < 1073741824, "collection too large");
        }
        return iHighestOneBit;
    }

    public static <E> ImmutableSet<E> A04(E[] eArr) {
        int length = eArr.length;
        return length != 0 ? length != 1 ? A05((Object[]) eArr.clone(), length) : new SingletonImmutableSet(eArr[0]) : RegularImmutableSet.A05;
    }

    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(I[Ljava/lang/Object;)Lcom/google/common/collect/ImmutableSet<TE;>; */
    public static ImmutableSet A05(Object[] objArr, int i) {
        Object[] objArrCopyOf = objArr;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(objArr[0]);
        }
        int iA02 = A02(i);
        Object[] objArr2 = new Object[iA02];
        int i2 = iA02 - 1;
        int i3 = 0;
        int i4 = 0;
        for (int i5 = 0; i5 < i; i5++) {
            Object obj = objArrCopyOf[i5];
            if (obj == null) {
                throw AnonymousClass000.A0I(AnonymousClass008.A05("at index ", i5));
            }
            int iHashCode = obj.hashCode();
            int iA01 = C04530jr.A01(iHashCode);
            while (true) {
                int i6 = iA01 & i2;
                Object obj2 = objArr2[i6];
                if (obj2 == null) {
                    objArrCopyOf[i4] = obj;
                    objArr2[i6] = obj;
                    i3 += iHashCode;
                    i4++;
                    break;
                }
                if (!obj2.equals(obj)) {
                    iA01++;
                }
            }
        }
        Arrays.fill(objArrCopyOf, i4, i, (Object) null);
        if (i4 == 1) {
            return new SingletonImmutableSet(objArrCopyOf[0], i3);
        }
        if (A02(i4) < (iA02 >> 1)) {
            return A05(objArrCopyOf, i4);
        }
        int length = objArrCopyOf.length;
        if (i4 < (length >> 1) + (length >> 2)) {
            objArrCopyOf = Arrays.copyOf(objArrCopyOf, i4);
        }
        return new RegularImmutableSet(objArrCopyOf, objArr2, i3, i2, i4);
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public abstract AbstractC04120in<E> iterator();

    public boolean A0K() {
        return false;
    }

    public static <E> ImmutableSet<E> A03(Collection<? extends E> collection) {
        if ((collection instanceof ImmutableSet) && !(collection instanceof SortedSet)) {
            ImmutableSet<E> immutableSet = (ImmutableSet) collection;
            if (!immutableSet.A0F()) {
                return immutableSet;
            }
        }
        Object[] array = collection.toArray();
        return A05(array, array.length);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public ImmutableList<E> A0H() {
        ImmutableList<E> immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList<E> immutableListA0J = A0J();
        this.A00 = immutableListA0J;
        return immutableListA0J;
    }

    @Override // java.util.Collection, java.util.Set
    public boolean equals(@NullableDecl Object obj) {
        if (obj == this) {
            return true;
        }
        if ((obj instanceof ImmutableSet) && A0K() && ((ImmutableSet) obj).A0K() && hashCode() != obj.hashCode()) {
            return false;
        }
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof Set)) {
            return false;
        }
        Set set = (Set) obj;
        try {
            if (size() == set.size()) {
                return containsAll(set);
            }
            return false;
        } catch (ClassCastException | NullPointerException unused) {
            return false;
        }
    }

    public ImmutableList<E> A0J() {
        return ImmutableList.A0B(toArray());
    }

    @Override // java.util.Collection, java.util.Set
    public int hashCode() {
        return C04210iy.A00(this);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
