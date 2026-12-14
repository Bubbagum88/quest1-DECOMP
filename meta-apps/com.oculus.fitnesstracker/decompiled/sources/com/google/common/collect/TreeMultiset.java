package com.google.common.collect;

import X.C03800Yl;
import X.C04F;
import X.C07O;
import X.C0Hw;
import X.C0Y7;
import X.C0Y9;
import X.C0YA;
import X.C0YJ;
import X.C0YS;
import com.facebook.redex.IDxIteratorShape2S0300000;
import com.google.common.base.Preconditions;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.reflect.Field;
import java.util.Comparator;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class TreeMultiset<E> extends C04F<E> implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient GeneralRange A00;
    public final transient C0YA A01;
    public final transient C0Y9 A02;

    public enum Aggregate {
        SIZE { // from class: com.google.common.collect.TreeMultiset.Aggregate.1
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(C0YA c0ya) {
                if (c0ya == null) {
                    return 0L;
                }
                return c0ya.A03;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C0YA c0ya) {
                return c0ya.A01;
            }
        },
        DISTINCT { // from class: com.google.common.collect.TreeMultiset.Aggregate.2
            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public int nodeAggregate(C0YA c0ya) {
                return 1;
            }

            @Override // com.google.common.collect.TreeMultiset.Aggregate
            public long treeAggregate(C0YA c0ya) {
                if (c0ya == null) {
                    return 0L;
                }
                return c0ya.A00;
            }
        };

        public abstract int nodeAggregate(C0YA c0ya);

        public abstract long treeAggregate(C0YA c0ya);
    }

    @Override // X.C0IG
    public final Iterator A04() {
        return new C0Hw(new IDxIteratorShape2S0300000(this, 0));
    }

    @Override // X.C0IG
    public final Iterator A05() {
        return new IDxIteratorShape2S0300000(this, 0);
    }

    @Override // X.C0YT
    public final int A1t(Object obj) {
        try {
            C0YA c0ya = (C0YA) this.A02.A00;
            if (this.A00.A01(obj) && c0ya != null) {
                return c0ya.A0A(obj, this.comparator);
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    public TreeMultiset(GeneralRange generalRange, C0YA c0ya, C0Y9 c0y9) {
        super(generalRange.comparator);
        this.A02 = c0y9;
        this.A00 = generalRange;
        this.A01 = c0ya;
    }

    private long A00(Aggregate aggregate, C0YA c0ya) {
        long treeAggregate;
        long A00;
        if (c0ya == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.upperEndpoint, c0ya.A08);
        if (compare > 0) {
            return A00(aggregate, c0ya.A06);
        }
        if (compare == 0) {
            switch (r2.upperBoundType) {
                case OPEN:
                    treeAggregate = aggregate.nodeAggregate(c0ya);
                    A00 = aggregate.treeAggregate(c0ya.A06);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c0ya.A06);
                default:
                    throw new AssertionError();
            }
        } else {
            treeAggregate = aggregate.treeAggregate(c0ya.A06) + aggregate.nodeAggregate(c0ya);
            A00 = A00(aggregate, c0ya.A04);
        }
        return treeAggregate + A00;
    }

    private long A01(Aggregate aggregate, C0YA c0ya) {
        long treeAggregate;
        long A01;
        if (c0ya == null) {
            return 0L;
        }
        int compare = this.comparator.compare(this.A00.lowerEndpoint, c0ya.A08);
        if (compare < 0) {
            return A01(aggregate, c0ya.A04);
        }
        if (compare == 0) {
            switch (r2.lowerBoundType) {
                case OPEN:
                    treeAggregate = aggregate.nodeAggregate(c0ya);
                    A01 = aggregate.treeAggregate(c0ya.A04);
                    break;
                case CLOSED:
                    return aggregate.treeAggregate(c0ya.A04);
                default:
                    throw new AssertionError();
            }
        } else {
            treeAggregate = aggregate.treeAggregate(c0ya.A04) + aggregate.nodeAggregate(c0ya);
            A01 = A01(aggregate, c0ya.A06);
        }
        return treeAggregate + A01;
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        Comparator comparator = (Comparator) objectInputStream.readObject();
        try {
            Field declaredField = C04F.class.getDeclaredField("comparator");
            declaredField.setAccessible(true);
            try {
                declaredField.set(this, comparator);
                try {
                    Field declaredField2 = TreeMultiset.class.getDeclaredField("range");
                    declaredField2.setAccessible(true);
                    BoundType boundType = BoundType.OPEN;
                    try {
                        declaredField2.set(this, new GeneralRange(boundType, boundType, null, null, comparator, false, false));
                        try {
                            Field declaredField3 = TreeMultiset.class.getDeclaredField("rootReference");
                            declaredField3.setAccessible(true);
                            try {
                                declaredField3.set(this, new C0Y9());
                                C0YA c0ya = new C0YA(null, 1);
                                try {
                                    Field declaredField4 = TreeMultiset.class.getDeclaredField("header");
                                    declaredField4.setAccessible(true);
                                    try {
                                        declaredField4.set(this, c0ya);
                                        c0ya.A07 = c0ya;
                                        c0ya.A05 = c0ya;
                                        int readInt = objectInputStream.readInt();
                                        for (int i = 0; i < readInt; i++) {
                                            A19(objectInputStream.readObject(), objectInputStream.readInt());
                                        }
                                    } catch (IllegalAccessException e) {
                                        throw new AssertionError(e);
                                    }
                                } catch (NoSuchFieldException e2) {
                                    throw new AssertionError(e2);
                                }
                            } catch (IllegalAccessException e3) {
                                throw new AssertionError(e3);
                            }
                        } catch (NoSuchFieldException e4) {
                            throw new AssertionError(e4);
                        }
                    } catch (IllegalAccessException e5) {
                        throw new AssertionError(e5);
                    }
                } catch (NoSuchFieldException e6) {
                    throw new AssertionError(e6);
                }
            } catch (IllegalAccessException e7) {
                throw new AssertionError(e7);
            }
        } catch (NoSuchFieldException e8) {
            throw new AssertionError(e8);
        }
    }

    @Override // X.C0IG
    public final int A03() {
        Aggregate aggregate = Aggregate.DISTINCT;
        C0YA c0ya = (C0YA) this.A02.A00;
        long treeAggregate = aggregate.treeAggregate(c0ya);
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            treeAggregate -= A01(aggregate, c0ya);
        }
        if (generalRange.hasUpperBound) {
            treeAggregate -= A00(aggregate, c0ya);
        }
        return C0Y7.A00(treeAggregate);
    }

    @Override // X.C0IG, X.C0YT
    public final int A19(Object obj, int i) {
        C03800Yl.A00(i, "occurrences");
        if (i == 0) {
            return A1t(obj);
        }
        Preconditions.checkArgument(this.A00.A01(obj));
        C0Y9 c0y9 = this.A02;
        C0YA c0ya = (C0YA) c0y9.A00;
        if (c0ya != null) {
            int[] iArr = new int[1];
            c0y9.A00(c0ya, c0ya.A0B(obj, this.comparator, iArr, i));
            return iArr[0];
        }
        this.comparator.compare(obj, obj);
        C0YA c0ya2 = new C0YA(obj, i);
        C0YA c0ya3 = this.A01;
        c0ya3.A07 = c0ya2;
        c0ya2.A05 = c0ya3;
        c0ya2.A07 = c0ya3;
        c0ya3.A05 = c0ya2;
        c0y9.A00(c0ya, c0ya2);
        return 0;
    }

    @Override // X.C07O
    public final C07O A4L(Object obj, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange(BoundType.OPEN, boundType, null, obj, this.comparator, false, true)), this.A01, this.A02);
    }

    @Override // X.C0IG, X.C0YT
    public final int A70(Object obj, int i) {
        C03800Yl.A00(i, "occurrences");
        if (i == 0) {
            return A1t(obj);
        }
        C0Y9 c0y9 = this.A02;
        C0YA c0ya = (C0YA) c0y9.A00;
        int[] iArr = new int[1];
        try {
            if (this.A00.A01(obj) && c0ya != null) {
                c0y9.A00(c0ya, c0ya.A0C(obj, this.comparator, iArr, i));
                return iArr[0];
            }
        } catch (ClassCastException | NullPointerException unused) {
        }
        return 0;
    }

    @Override // X.C0IG, X.C0YT
    public final int A7T(Object obj, int i) {
        C03800Yl.A00(i, "count");
        if (this.A00.A01(obj)) {
            C0Y9 c0y9 = this.A02;
            C0YA c0ya = (C0YA) c0y9.A00;
            if (c0ya != null) {
                int[] iArr = new int[1];
                c0y9.A00(c0ya, c0ya.A0D(obj, this.comparator, iArr, i));
                return iArr[0];
            }
            if (i > 0) {
                A19(obj, i);
                return 0;
            }
        } else {
            Preconditions.checkArgument(i == 0);
        }
        return 0;
    }

    @Override // X.C0IG, X.C0YT
    public final boolean A7U(Object obj, int i, int i2) {
        C03800Yl.A00(i2, "newCount");
        C03800Yl.A00(i, "oldCount");
        Preconditions.checkArgument(this.A00.A01(obj));
        C0Y9 c0y9 = this.A02;
        C0YA c0ya = (C0YA) c0y9.A00;
        if (c0ya != null) {
            int[] iArr = new int[1];
            c0y9.A00(c0ya, c0ya.A0E(obj, this.comparator, iArr, i, i2));
            return iArr[0] == i;
        }
        if (i != 0) {
            return false;
        }
        if (i2 > 0) {
            A19(obj, i2);
        }
        return true;
    }

    @Override // X.C07O
    public final C07O A86(Object obj, BoundType boundType) {
        return new TreeMultiset(this.A00.A00(new GeneralRange(boundType, BoundType.OPEN, obj, null, this.comparator, true, false)), this.A01, this.A02);
    }

    @Override // X.C0IG, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound || generalRange.hasUpperBound) {
            IDxIteratorShape2S0300000 iDxIteratorShape2S0300000 = new IDxIteratorShape2S0300000(this, 0);
            while (iDxIteratorShape2S0300000.hasNext()) {
                iDxIteratorShape2S0300000.next();
                iDxIteratorShape2S0300000.remove();
            }
            return;
        }
        C0YA c0ya = this.A01;
        C0YA c0ya2 = c0ya.A07;
        while (true) {
            C0YA c0ya3 = c0ya2;
            if (c0ya2 == c0ya) {
                c0ya.A07 = c0ya;
                c0ya.A05 = c0ya;
                this.A02.A00 = null;
                return;
            } else {
                c0ya2 = c0ya2.A07;
                c0ya3.A01 = 0;
                c0ya3.A04 = null;
                c0ya3.A06 = null;
                c0ya3.A05 = null;
                c0ya3.A07 = null;
            }
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0YT
    public final int size() {
        Aggregate aggregate = Aggregate.SIZE;
        C0YA c0ya = (C0YA) this.A02.A00;
        long treeAggregate = aggregate.treeAggregate(c0ya);
        GeneralRange generalRange = this.A00;
        if (generalRange.hasLowerBound) {
            treeAggregate -= A01(aggregate, c0ya);
        }
        if (generalRange.hasUpperBound) {
            treeAggregate -= A00(aggregate, c0ya);
        }
        return C0Y7.A00(treeAggregate);
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        objectOutputStream.writeObject(A2F().comparator());
        C0YJ.A00(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C0YS(this, entrySet().iterator());
    }

    public TreeMultiset(Comparator comparator) {
        super(comparator);
        BoundType boundType = BoundType.OPEN;
        this.A00 = new GeneralRange(boundType, boundType, null, null, comparator, false, false);
        C0YA c0ya = new C0YA(null, 1);
        this.A01 = c0ya;
        c0ya.A07 = c0ya;
        c0ya.A05 = c0ya;
        this.A02 = new C0Y9();
    }
}
