package com.google.common.collect;

import X.AbstractC03810Yn;
import X.AnonymousClass000;
import X.C03770Yh;
import X.C03800Yl;
import X.C0IG;
import X.C0Y7;
import X.C0YJ;
import X.C0YP;
import X.C0YS;
import com.google.common.base.Preconditions;
import com.google.common.base.Strings;
import com.google.common.collect.AbstractMapBasedMultiset;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class AbstractMapBasedMultiset<E> extends C0IG<E> implements Serializable {
    public static final long serialVersionUID = 0;
    public transient long A00;
    public transient C0YP A01;

    public AbstractMapBasedMultiset() {
        A06(3);
    }

    public abstract void A06(int i);

    @Override // X.C0IG
    public final int A03() {
        return this.A01.A02;
    }

    @Override // X.C0IG
    public final Iterator A04() {
        return new AbstractC03810Yn() { // from class: X.0II
            {
                super(AbstractMapBasedMultiset.this);
            }

            @Override // X.AbstractC03810Yn
            public final Object A00(int i) {
                C0YP c0yp = AbstractMapBasedMultiset.this.A01;
                Preconditions.checkElementIndex(i, c0yp.A02);
                return c0yp.A07[i];
            }
        };
    }

    @Override // X.C0IG
    public final Iterator A05() {
        return new AbstractC03810Yn() { // from class: X.0IH
            {
                super(AbstractMapBasedMultiset.this);
            }

            @Override // X.AbstractC03810Yn
            public final /* bridge */ /* synthetic */ Object A00(int i) {
                C0YP c0yp = AbstractMapBasedMultiset.this.A01;
                Preconditions.checkElementIndex(i, c0yp.A02);
                return new C07g(c0yp, i);
            }
        };
    }

    @Override // X.C0IG, X.C0YT
    public final int A19(Object obj, int i) {
        Object[] A1b;
        if (i == 0) {
            return A1t(obj);
        }
        String str = "occurrences cannot be negative: %s";
        if (AnonymousClass000.A1R(i)) {
            int A06 = this.A01.A06(obj);
            if (A06 == -1) {
                this.A01.A07(obj, i);
                this.A00 += i;
                return 0;
            }
            C0YP c0yp = this.A01;
            Preconditions.checkElementIndex(A06, c0yp.A02);
            int i2 = c0yp.A05[A06];
            long j = i;
            long j2 = i2 + j;
            str = "too many occurrences: %s";
            if (j2 <= 2147483647L) {
                C0YP c0yp2 = this.A01;
                Preconditions.checkElementIndex(A06, c0yp2.A02);
                c0yp2.A05[A06] = (int) j2;
                this.A00 += j;
                return i2;
            }
            A1b = new Object[]{Long.valueOf(j2)};
        } else {
            A1b = AnonymousClass000.A1b(i);
        }
        throw AnonymousClass000.A0E(Strings.lenientFormat(str, A1b));
    }

    @Override // X.C0YT
    public final int A1t(Object obj) {
        C0YP c0yp = this.A01;
        int A06 = c0yp.A06(obj);
        if (A06 == -1) {
            return 0;
        }
        return c0yp.A05[A06];
    }

    @Override // X.C0IG, X.C0YT
    public final int A70(Object obj, int i) {
        if (i == 0) {
            return A1t(obj);
        }
        if (!AnonymousClass000.A1R(i)) {
            throw AnonymousClass000.A0E(Strings.lenientFormat("occurrences cannot be negative: %s", AnonymousClass000.A1b(i)));
        }
        int A06 = this.A01.A06(obj);
        if (A06 == -1) {
            return 0;
        }
        C0YP c0yp = this.A01;
        Preconditions.checkElementIndex(A06, c0yp.A02);
        int i2 = c0yp.A05[A06];
        if (i2 > i) {
            C0YP c0yp2 = this.A01;
            Preconditions.checkElementIndex(A06, c0yp2.A02);
            c0yp2.A05[A06] = i2 - i;
        } else {
            C0YP c0yp3 = this.A01;
            C0YP.A02(c0yp3, c0yp3.A07[A06], (int) (c0yp3.A06[A06] >>> 32));
            i = i2;
        }
        this.A00 -= i;
        return i2;
    }

    @Override // X.C0IG, X.C0YT
    public final int A7T(Object obj, int i) {
        C03800Yl.A00(i, "count");
        C0YP c0yp = this.A01;
        int A02 = i == 0 ? C0YP.A02(c0yp, obj, C03770Yh.A00(AnonymousClass000.A05(obj))) : c0yp.A07(obj, i);
        this.A00 += i - A02;
        return A02;
    }

    @Override // X.C0IG, X.C0YT
    public final boolean A7U(Object obj, int i, int i2) {
        long j;
        long j2;
        C03800Yl.A00(i, "oldCount");
        C03800Yl.A00(i2, "newCount");
        int A06 = this.A01.A06(obj);
        if (A06 == -1) {
            if (i == 0) {
                if (i2 > 0) {
                    this.A01.A07(obj, i2);
                    j = this.A00;
                    j2 = j + i2;
                }
                return true;
            }
            return false;
        }
        C0YP c0yp = this.A01;
        Preconditions.checkElementIndex(A06, c0yp.A02);
        if (c0yp.A05[A06] == i) {
            C0YP c0yp2 = this.A01;
            if (i2 == 0) {
                C0YP.A02(c0yp2, c0yp2.A07[A06], (int) (c0yp2.A06[A06] >>> 32));
                j2 = this.A00 - i;
            } else {
                Preconditions.checkElementIndex(A06, c0yp2.A02);
                c0yp2.A05[A06] = i2;
                j = this.A00;
                i2 -= i;
                j2 = j + i2;
            }
        }
        return false;
        this.A00 = j2;
        return true;
    }

    @Override // X.C0IG, java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A01.A08();
        this.A00 = 0L;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, X.C0YT
    public final int size() {
        return C0Y7.A00(this.A00);
    }

    private void readObject(ObjectInputStream objectInputStream) {
        objectInputStream.defaultReadObject();
        int readInt = objectInputStream.readInt();
        A06(3);
        for (int i = 0; i < readInt; i++) {
            A19(objectInputStream.readObject(), objectInputStream.readInt());
        }
    }

    private void writeObject(ObjectOutputStream objectOutputStream) {
        objectOutputStream.defaultWriteObject();
        C0YJ.A00(this, objectOutputStream);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C0YS(this, entrySet().iterator());
    }
}
