package com.google.common.collect;

import X.AnonymousClass003;
import X.C00140Hp;
import X.C00630gf;
import X.C01120rL;
import X.C01320sC;
import X.C01940yo;
import X.C0TZ;
import X.C0Vv;
import X.C0dg;
import X.C0jC;
import X.C0nX;
import com.google.common.base.Preconditions;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.reflect.Field;
import java.util.Comparator;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class TreeMultiset<E> extends C0TZ<E> implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient GeneralRange A00;
    public final transient C0jC A01;
    public final transient C00630gf A02;

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unknown enum class pattern. Please report as an issue! */
    public abstract class Aggregate {
        public static final /* synthetic */ Aggregate[] A00;
        public static final Aggregate A01;
        public static final Aggregate A02;

        public abstract int A00(C0jC c0jC);

        public abstract long A01(C0jC c0jC);

        static {
            Aggregate aggregate = new Aggregate() { // from class: com.google.common.collect.TreeMultiset.Aggregate.1
                @Override // com.google.common.collect.TreeMultiset.Aggregate
                public final int A00(C0jC c0jC) {
                    return c0jC.A01;
                }

                @Override // com.google.common.collect.TreeMultiset.Aggregate
                public final long A01(C0jC c0jC) {
                    if (c0jC == null) {
                        return 0L;
                    }
                    return c0jC.A03;
                }
            };
            A02 = aggregate;
            Aggregate aggregate2 = new Aggregate() { // from class: com.google.common.collect.TreeMultiset.Aggregate.2
                @Override // com.google.common.collect.TreeMultiset.Aggregate
                public final int A00(C0jC c0jC) {
                    return 1;
                }

                @Override // com.google.common.collect.TreeMultiset.Aggregate
                public final long A01(C0jC c0jC) {
                    if (c0jC == null) {
                        return 0L;
                    }
                    return c0jC.A00;
                }
            };
            A01 = aggregate2;
            A00 = new Aggregate[]{aggregate, aggregate2};
        }

        public static Aggregate valueOf(String str) {
            return (Aggregate) Enum.valueOf(Aggregate.class, str);
        }

        public static Aggregate[] values() {
            return (Aggregate[]) A00.clone();
        }

        public Aggregate(String str, int i) {
        }
    }

    public TreeMultiset(Comparator comparator) {
        super(comparator);
        BoundType boundType = BoundType.A02;
        this.A00 = new GeneralRange(boundType, boundType, null, null, comparator, false, false);
        C0jC c0jC = new C0jC(null, 1);
        this.A01 = c0jC;
        c0jC.A07 = c0jC;
        c0jC.A05 = c0jC;
        this.A02 = new C00630gf();
    }

    @Override // X.C0sE
    public final int A1Z(Object obj) {
        try {
            C0jC c0jC = (C0jC) this.A02.A00;
            if (this.A00.A03(obj) && c0jC != null) {
                return c0jC.A0A(obj, this.comparator);
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    private long A00(Aggregate aggregate, C0jC c0jC) {
        long A01;
        long A00;
        if (c0jC == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.upperEndpoint, c0jC.A08);
        if (compare > 0) {
            return A00(aggregate, c0jC.A06);
        }
        if (compare == 0) {
            switch (r2.upperBoundType) {
                case A02:
                    A01 = aggregate.A00(c0jC);
                    A00 = aggregate.A01(c0jC.A06);
                    break;
                case A01:
                    return aggregate.A01(c0jC.A06);
                default:
                    throw AnonymousClass003.A0L();
            }
        } else {
            A01 = aggregate.A01(c0jC.A06) + aggregate.A00(c0jC);
            A00 = A00(aggregate, c0jC.A04);
        }
        return A01 + A00;
    }

    private long A01(Aggregate aggregate, C0jC c0jC) {
        long A01;
        long A012;
        if (c0jC == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.lowerEndpoint, c0jC.A08);
        if (compare < 0) {
            return A01(aggregate, c0jC.A04);
        }
        if (compare == 0) {
            switch (r2.lowerBoundType) {
                case A02:
                    A01 = aggregate.A00(c0jC);
                    A012 = aggregate.A01(c0jC.A04);
                    break;
                case A01:
                    return aggregate.A01(c0jC.A04);
                default:
                    throw AnonymousClass003.A0L();
            }
        } else {
            A01 = aggregate.A01(c0jC.A04) + aggregate.A00(c0jC);
            A012 = A01(aggregate, c0jC.A06);
        }
        return A01 + A012;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        try {
            Field declaredField = C0TZ.class.getDeclaredField("comparator");
            declaredField.setAccessible(true);
            declaredField.set(this, comparator);
            Field declaredField2 = TreeMultiset.class.getDeclaredField("range");
            declaredField2.setAccessible(true);
            BoundType boundType = BoundType.A02;
            declaredField2.set(this, new GeneralRange(boundType, boundType, null, null, comparator, false, false));
            Field declaredField3 = TreeMultiset.class.getDeclaredField("rootReference");
            declaredField3.setAccessible(true);
            declaredField3.set(this, new C00630gf());
            C0jC c0jC = new C0jC(null, 1);
            Field declaredField4 = TreeMultiset.class.getDeclaredField("header");
            declaredField4.setAccessible(true);
            declaredField4.set(this, c0jC);
            c0jC.A07 = c0jC;
            c0jC.A05 = c0jC;
            int readInt = objectInputStream.readInt();
            for (int i = 0; i < readInt; i++) {
                A10(objectInputStream.readObject(), objectInputStream.readInt());
            }
        } catch (IllegalAccessException | NoSuchFieldException e) {
            throw AnonymousClass003.A0M(e);
        }
    }

    @Override // X.C0e1
    public final int A03() {
        Aggregate aggregate = Aggregate.A01;
        C0jC c0jC = (C0jC) this.A02.A00;
        long A01 = aggregate.A01(c0jC);
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            A01 -= A01(aggregate, c0jC);
        }
        if (generalRange.hasUpperBound) {
            A01 -= A00(aggregate, c0jC);
        }
        return C00140Hp.A00(A01);
    }

    @Override // X.C0e1
    public final Iterator A04() {
        return new C0dg(new C0nX(this));
    }

    @Override // X.C0e1
    public final Iterator A05() {
        return new C0nX(this);
    }

    @Override // X.C0e1, X.C0sE
    public final int A10(Object obj, int i) {
        C01940yo.A00(i, "occurrences");
        if (i == 0) {
            return A1Z(obj);
        }
        Preconditions.checkArgument(this.A00.A03(obj));
        C00630gf c00630gf = this.A02;
        C0jC c0jC = (C0jC) c00630gf.A00;
        if (c0jC != null) {
            int[] iArr = new int[1];
            c00630gf.A00(c0jC, c0jC.A0B(obj, this.comparator, iArr, i));
            return iArr[0];
        }
        this.comparator.compare(obj, obj);
        C0jC c0jC2 = new C0jC(obj, i);
        C0jC c0jC3 = this.A01;
        c0jC3.A07 = c0jC2;
        c0jC2.A05 = c0jC3;
        c0jC2.A07 = c0jC3;
        c0jC3.A05 = c0jC2;
        c00630gf.A00(c0jC, c0jC2);
        return 0;
    }

    @Override // X.C0Vv
    public final C0Vv A3R(Object obj, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange(BoundType.A02, boundType, null, obj, this.comparator, false, true)), this.A01, this.A02);
    }

    @Override // X.C0e1, X.C0sE
    public final int A5E(Object obj, int i) {
        C01940yo.A00(i, "occurrences");
        if (i == 0) {
            return A1Z(obj);
        }
        C00630gf c00630gf = this.A02;
        C0jC c0jC = (C0jC) c00630gf.A00;
        int[] iArr = new int[1];
        try {
            if (this.A00.A03(obj) && c0jC != null) {
                c00630gf.A00(c0jC, c0jC.A0C(obj, this.comparator, iArr, i));
                return iArr[0];
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // X.C0e1, X.C0sE
    public final int A5q(Object obj, int i) {
        C01940yo.A00(i, "count");
        if (this.A00.A03(obj)) {
            C00630gf c00630gf = this.A02;
            C0jC c0jC = (C0jC) c00630gf.A00;
            if (c0jC != null) {
                int[] iArr = new int[1];
                c00630gf.A00(c0jC, c0jC.A0D(obj, this.comparator, iArr, i));
                return iArr[0];
            }
            if (i > 0) {
                A10(obj, i);
                return 0;
            }
        } else {
            Preconditions.checkArgument(i == 0);
        }
        return 0;
    }

    @Override // X.C0e1, X.C0sE
    public final boolean A5r(Object obj, int i, int i2) {
        C01940yo.A00(i2, "newCount");
        C01940yo.A00(i, "oldCount");
        Preconditions.checkArgument(this.A00.A03(obj));
        C00630gf c00630gf = this.A02;
        C0jC c0jC = (C0jC) c00630gf.A00;
        if (c0jC != null) {
            int[] iArr = new int[1];
            c00630gf.A00(c0jC, c0jC.A0E(obj, this.comparator, iArr, i, i2));
            return iArr[0] == i;
        }
        if (i != 0) {
            return false;
        }
        if (i2 > 0) {
            A10(obj, i2);
        }
        return true;
    }

    @Override // X.C0Vv
    public final C0Vv A6g(Object obj, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange(boundType, BoundType.A02, obj, null, this.comparator, true, false)), this.A01, this.A02);
    }

    @Override // X.C0e1, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound || generalRange.hasUpperBound) {
            C0nX c0nX = new C0nX(this);
            while (c0nX.hasNext()) {
                c0nX.next();
                c0nX.remove();
            }
            return;
        }
        C0jC c0jC = this.A01;
        C0jC c0jC2 = c0jC.A07;
        while (true) {
            C0jC c0jC3 = c0jC2;
            if (c0jC2 == c0jC) {
                c0jC.A07 = c0jC;
                c0jC.A05 = c0jC;
                this.A02.A00 = null;
                return;
            } else {
                c0jC2 = c0jC2.A07;
                c0jC3.A01 = 0;
                c0jC3.A04 = null;
                c0jC3.A06 = null;
                c0jC3.A05 = null;
                c0jC3.A07 = null;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0sE
    public final int size() {
        Aggregate aggregate = Aggregate.A02;
        C0jC c0jC = (C0jC) this.A02.A00;
        long A01 = aggregate.A01(c0jC);
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            A01 -= A01(aggregate, c0jC);
        }
        if (generalRange.hasUpperBound) {
            A01 -= A00(aggregate, c0jC);
        }
        return C00140Hp.A00(A01);
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeObject(A1p().comparator());
        C01120rL.A00(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C01320sC(this, entrySet().iterator());
    }

    public TreeMultiset(GeneralRange generalRange, C0jC c0jC, C00630gf c00630gf) {
        super(generalRange.comparator);
        this.A02 = c00630gf;
        this.A00 = generalRange;
        this.A01 = c0jC;
    }
}
