package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.concurrent.LazyInit;
import com.google.j2objc.annotations.RetainedWith;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C01660Hb;
import kotlin.C03K;
import kotlin.C06O;
import kotlin.C1Fq;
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
            return ImmutableSet.A03(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    @VisibleForTesting
    public static int A01(int i) {
        int i2;
        int max = Math.max(i, 2);
        if (max < 751619276) {
            i2 = Integer.highestOneBit(max - 1) << 1;
            while (i2 * 0.7d < max) {
                i2 <<= 1;
            }
        } else {
            i2 = 1073741824;
            Preconditions.checkArgument(max < 1073741824, "collection too large");
        }
        return i2;
    }

    @SafeVarargs
    public static <E> ImmutableSet<E> A02(E e, E e2, E e3, E e4, E e5, E e6, E... eArr) {
        int length = eArr.length;
        Preconditions.checkArgument(length <= 2147483641, "the total number of elements must fit in an int");
        int i = length + 6;
        Object[] objArr = new Object[i];
        objArr[0] = e;
        objArr[1] = e2;
        objArr[2] = e3;
        objArr[3] = e4;
        objArr[4] = e5;
        objArr[5] = e6;
        System.arraycopy(eArr, 0, objArr, 6, length);
        return A04(objArr, i);
    }

    public static <E> ImmutableSet<E> A03(E[] eArr) {
        int length = eArr.length;
        return length != 0 ? length != 1 ? A04((Object[]) eArr.clone(), length) : new SingletonImmutableSet(eArr[0]) : RegularImmutableSet.A05;
    }

    /* JADX WARN: Incorrect types in method signature: <E:Ljava/lang/Object;>(I[Ljava/lang/Object;)Lcom/google/common/collect/ImmutableSet<TE;>; */
    public static ImmutableSet A04(Object[] objArr, int i) {
        Object[] objArr2 = objArr;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(objArr[0]);
        }
        int A01 = A01(i);
        Object[] objArr3 = new Object[A01];
        int i2 = A01 - 1;
        int i3 = 0;
        int i4 = 0;
        for (int i5 = 0; i5 < i; i5++) {
            Object obj = objArr2[i5];
            if (obj == null) {
                throw AnonymousClass001.A0O(C03K.A03("at index ", i5));
            }
            int hashCode = obj.hashCode();
            int A00 = C1Fq.A00(hashCode);
            while (true) {
                int i6 = A00 & i2;
                Object obj2 = objArr3[i6];
                if (obj2 == null) {
                    objArr2[i4] = obj;
                    objArr3[i6] = obj;
                    i3 += hashCode;
                    i4++;
                    break;
                }
                if (!obj2.equals(obj)) {
                    A00++;
                }
            }
        }
        Arrays.fill(objArr2, i4, i, (Object) null);
        if (i4 == 1) {
            return new SingletonImmutableSet(objArr2[0], i3);
        }
        if (A01(i4) < (A01 >> 1)) {
            return A04(objArr2, i4);
        }
        int length = objArr2.length;
        if (i4 < (length >> 1) + (length >> 2)) {
            objArr2 = Arrays.copyOf(objArr2, i4);
        }
        return new RegularImmutableSet(objArr2, objArr3, i3, i2, i4);
    }

    @Override // com.google.common.collect.ImmutableCollection
    /* renamed from: A0I */
    public abstract C06O<E> iterator();

    public boolean A0K() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public ImmutableList<E> A0H() {
        ImmutableList<E> immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList<E> A0J = A0J();
        this.A00 = A0J;
        return A0J;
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
        return C01660Hb.A00(this);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
