package com.google.common.collect;

import X.AbstractC00620gb;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C01090qv;
import X.C01980zP;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class ImmutableSet<E> extends ImmutableCollection<E> implements Set<E> {
    public transient ImmutableList A00;

    public class SerializedForm implements Serializable {
        public static final long serialVersionUID = 0;
        public final Object[] elements;

        public Object readResolve() {
            return ImmutableSet.A03(this.elements);
        }

        public SerializedForm(Object[] objArr) {
            this.elements = objArr;
        }
    }

    public static int A02(int i) {
        int i2;
        int max = Math.max(i, 2);
        if (max < 751619276) {
            i2 = Integer.highestOneBit(max - 1) << 1;
            while (i2 * 0.7d < max) {
                i2 <<= 1;
            }
        } else {
            i2 = 1073741824;
            if (!(max < 1073741824)) {
                throw AnonymousClass000.A0X(String.valueOf("collection too large"));
            }
        }
        return i2;
    }

    public static ImmutableSet A03(Object[] objArr) {
        int length = objArr.length;
        return length != 0 ? length != 1 ? A04((Object[]) objArr.clone(), length) : new SingletonImmutableSet(objArr[0]) : RegularImmutableSet.A05;
    }

    public static ImmutableSet A04(Object[] objArr, int i) {
        Object[] objArr2 = objArr;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(objArr[0]);
        }
        int A02 = A02(i);
        Object[] objArr3 = new Object[A02];
        int i2 = A02 - 1;
        int i3 = 0;
        int i4 = 0;
        for (int i5 = 0; i5 < i; i5++) {
            Object obj = objArr2[i5];
            if (obj == null) {
                throw AnonymousClass001.A0l(AnonymousClass003.A0S(AnonymousClass000.A0n("at index "), i5));
            }
            int hashCode = obj.hashCode();
            int A01 = C01980zP.A01(hashCode);
            while (true) {
                int i6 = A01 & i2;
                Object obj2 = objArr3[i6];
                if (obj2 == null) {
                    objArr2[i4] = obj;
                    objArr3[i6] = obj;
                    i3 += hashCode;
                    i4++;
                    break;
                }
                if (!obj2.equals(obj)) {
                    A01++;
                }
            }
        }
        Arrays.fill(objArr2, i4, i, (Object) null);
        if (i4 == 1) {
            return new SingletonImmutableSet(objArr2[0], i3);
        }
        if (A02(i4) < (A02 >> 1)) {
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
    public abstract AbstractC00620gb iterator();

    public boolean A0K() {
        return false;
    }

    @Override // com.google.common.collect.ImmutableCollection
    public ImmutableList A0H() {
        ImmutableList immutableList = this.A00;
        if (immutableList != null) {
            return immutableList;
        }
        ImmutableList A0J = A0J();
        this.A00 = A0J;
        return A0J;
    }

    @Override // java.util.Collection, java.util.Set
    public boolean equals(Object obj) {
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

    public ImmutableList A0J() {
        return ImmutableList.A0B(toArray());
    }

    @Override // java.util.Collection, java.util.Set
    public int hashCode() {
        return C01090qv.A00(this);
    }

    @Override // com.google.common.collect.ImmutableCollection
    public Object writeReplace() {
        return new SerializedForm(toArray());
    }
}
