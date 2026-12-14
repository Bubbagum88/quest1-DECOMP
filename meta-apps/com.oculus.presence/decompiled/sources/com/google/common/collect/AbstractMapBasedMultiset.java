package com.google.common.collect;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00140Hp;
import X.C01120rL;
import X.C01190ri;
import X.C01320sC;
import X.C01940yo;
import X.C01980zP;
import X.C0e1;
import X.C0ye;
import com.google.common.base.Preconditions;
import com.google.common.base.Strings;
import com.google.common.collect.AbstractMapBasedMultiset;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultiset<E> extends C0e1<E> implements Serializable {
    public static final long serialVersionUID = 0;
    public transient long A00;
    public transient C01190ri A01;

    public AbstractMapBasedMultiset() {
        A06(3);
    }

    public abstract void A06(int i);

    @Override // X.C0e1
    public final int A03() {
        return this.A01.A02;
    }

    @Override // X.C0e1
    public final Iterator A04() {
        return new C0ye() { // from class: X.0e3
            {
                super(AbstractMapBasedMultiset.this);
            }

            @Override // X.C0ye
            public final Object A00(int i) {
                C01190ri c01190ri = AbstractMapBasedMultiset.this.A01;
                Preconditions.checkElementIndex(i, c01190ri.A02);
                return c01190ri.A07[i];
            }
        };
    }

    @Override // X.C0e1
    public final Iterator A05() {
        return new C0ye() { // from class: X.0e2
            {
                super(AbstractMapBasedMultiset.this);
            }

            @Override // X.C0ye
            public final /* bridge */ /* synthetic */ Object A00(int i) {
                C01190ri c01190ri = AbstractMapBasedMultiset.this.A01;
                Preconditions.checkElementIndex(i, c01190ri.A02);
                return new C0W3(c01190ri, i);
            }
        };
    }

    @Override // X.C0e1, X.C0sE
    public final int A10(Object obj, int i) {
        Object[] A1b;
        if (i == 0) {
            return A1Z(obj);
        }
        String str = "occurrences cannot be negative: %s";
        if (AnonymousClass000.A1U(i)) {
            int A05 = this.A01.A05(obj);
            if (A05 == -1) {
                this.A01.A06(obj, i);
                this.A00 += i;
                return 0;
            }
            C01190ri c01190ri = this.A01;
            Preconditions.checkElementIndex(A05, c01190ri.A02);
            int i2 = c01190ri.A05[A05];
            long j = i;
            long j2 = i2 + j;
            str = "too many occurrences: %s";
            if (j2 <= 2147483647L) {
                C01190ri c01190ri2 = this.A01;
                Preconditions.checkElementIndex(A05, c01190ri2.A02);
                c01190ri2.A05[A05] = (int) j2;
                this.A00 += j;
                return i2;
            }
            A1b = AnonymousClass003.A13(j2);
        } else {
            A1b = AnonymousClass001.A1b(i);
        }
        throw AnonymousClass000.A0X(Strings.lenientFormat(str, A1b));
    }

    @Override // X.C0sE
    public final int A1Z(Object obj) {
        C01190ri c01190ri = this.A01;
        int A05 = c01190ri.A05(obj);
        if (A05 == -1) {
            return 0;
        }
        return c01190ri.A05[A05];
    }

    @Override // X.C0e1, X.C0sE
    public final int A5E(Object obj, int i) {
        if (i == 0) {
            return A1Z(obj);
        }
        if (!AnonymousClass000.A1U(i)) {
            throw AnonymousClass000.A0X(Strings.lenientFormat("occurrences cannot be negative: %s", AnonymousClass001.A1b(i)));
        }
        int A05 = this.A01.A05(obj);
        if (A05 == -1) {
            return 0;
        }
        C01190ri c01190ri = this.A01;
        Preconditions.checkElementIndex(A05, c01190ri.A02);
        int i2 = c01190ri.A05[A05];
        if (i2 > i) {
            C01190ri c01190ri2 = this.A01;
            Preconditions.checkElementIndex(A05, c01190ri2.A02);
            c01190ri2.A05[A05] = i2 - i;
        } else {
            C01190ri c01190ri3 = this.A01;
            C01190ri.A01(c01190ri3, c01190ri3.A07[A05], (int) (c01190ri3.A06[A05] >>> 32));
            i = i2;
        }
        this.A00 -= i;
        return i2;
    }

    @Override // X.C0e1, X.C0sE
    public final int A5q(Object obj, int i) {
        C01940yo.A00(i, "count");
        C01190ri c01190ri = this.A01;
        int A01 = i == 0 ? C01190ri.A01(c01190ri, obj, C01980zP.A01(AnonymousClass001.A06(obj))) : c01190ri.A06(obj, i);
        this.A00 += i - A01;
        return A01;
    }

    @Override // X.C0e1, X.C0sE
    public final boolean A5r(Object obj, int i, int i2) {
        long j;
        long j2;
        C01940yo.A00(i, "oldCount");
        C01940yo.A00(i2, "newCount");
        int A05 = this.A01.A05(obj);
        if (A05 == -1) {
            if (i == 0) {
                if (i2 > 0) {
                    this.A01.A06(obj, i2);
                    j = this.A00;
                    j2 = j + i2;
                }
                return true;
            }
            return false;
        }
        C01190ri c01190ri = this.A01;
        Preconditions.checkElementIndex(A05, c01190ri.A02);
        if (c01190ri.A05[A05] == i) {
            C01190ri c01190ri2 = this.A01;
            if (i2 == 0) {
                C01190ri.A01(c01190ri2, c01190ri2.A07[A05], (int) (c01190ri2.A06[A05] >>> 32));
                j2 = this.A00 - i;
            } else {
                Preconditions.checkElementIndex(A05, c01190ri2.A02);
                c01190ri2.A05[A05] = i2;
                j = this.A00;
                i2 -= i;
                j2 = j + i2;
            }
        }
        return false;
        this.A00 = j2;
        return true;
    }

    @Override // X.C0e1, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A01.A07();
        this.A00 = 0L;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0sE
    public final int size() {
        return C00140Hp.A00(this.A00);
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        int readInt = objectInputStream.readInt();
        A06(3);
        for (int i = 0; i < readInt; i++) {
            A10(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        C01120rL.A00(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C01320sC(this, entrySet().iterator());
    }
}
