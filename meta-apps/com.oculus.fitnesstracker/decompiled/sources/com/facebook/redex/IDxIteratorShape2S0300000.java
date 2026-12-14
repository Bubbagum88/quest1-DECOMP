package com.facebook.redex;

import X.AnonymousClass000;
import X.C0Hv;
import X.C0IG;
import X.C0YA;
import com.google.common.collect.BoundType;
import com.google.common.collect.GeneralRange;
import com.google.common.collect.TreeMultiset;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* loaded from: classes.dex */
public class IDxIteratorShape2S0300000 implements Iterator {
    public Object A00;
    public Object A01;
    public Object A02;
    public final int A03;

    public IDxIteratorShape2S0300000(TreeMultiset treeMultiset, int i) {
        C0YA c0ya;
        C0YA c0ya2;
        this.A03 = i;
        this.A02 = treeMultiset;
        Object obj = treeMultiset.A02.A00;
        C0YA c0ya3 = null;
        if (i == 0) {
            if (obj != null) {
                GeneralRange generalRange = treeMultiset.A00;
                if (generalRange.hasLowerBound) {
                    Object obj2 = generalRange.lowerEndpoint;
                    c0ya = C0YA.A04((C0YA) obj, obj2, treeMultiset.comparator);
                    if (c0ya != null) {
                        if (generalRange.lowerBoundType == BoundType.OPEN && treeMultiset.comparator.compare(obj2, c0ya.A08) == 0) {
                            c0ya = c0ya.A07;
                        }
                    }
                } else {
                    c0ya = treeMultiset.A01.A07;
                }
                if (c0ya != treeMultiset.A01 && generalRange.A01(c0ya.A08)) {
                    c0ya3 = c0ya;
                }
            }
            this.A00 = c0ya3;
            return;
        }
        if (obj != null) {
            GeneralRange generalRange2 = treeMultiset.A00;
            if (generalRange2.hasUpperBound) {
                Object obj3 = generalRange2.upperEndpoint;
                c0ya2 = C0YA.A05((C0YA) obj, obj3, treeMultiset.comparator);
                if (c0ya2 != null) {
                    if (generalRange2.upperBoundType == BoundType.OPEN && treeMultiset.comparator.compare(obj3, c0ya2.A08) == 0) {
                        c0ya2 = c0ya2.A05;
                    }
                }
            } else {
                c0ya2 = treeMultiset.A01.A05;
            }
            if (c0ya2 != treeMultiset.A01 && generalRange2.A01(c0ya2.A08)) {
                c0ya3 = c0ya2;
            }
        }
        this.A00 = c0ya3;
        this.A01 = null;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0019  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x002c A[RETURN] */
    @Override // java.util.Iterator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean hasNext() {
        /*
            r4 = this;
            int r0 = r4.A03
            java.lang.Object r3 = r4.A00
            X.0YA r3 = (X.C0YA) r3
            r2 = 0
            if (r0 == 0) goto L1d
            if (r3 == 0) goto L1c
            java.lang.Object r0 = r4.A02
            com.google.common.collect.TreeMultiset r0 = (com.google.common.collect.TreeMultiset) r0
            com.google.common.collect.GeneralRange r1 = r0.A00
            java.lang.Object r0 = r3.A08
            boolean r0 = r1.A03(r0)
        L17:
            if (r0 == 0) goto L2c
            r0 = 0
            r4.A00 = r0
        L1c:
            return r2
        L1d:
            if (r3 == 0) goto L1c
            java.lang.Object r0 = r4.A02
            com.google.common.collect.TreeMultiset r0 = (com.google.common.collect.TreeMultiset) r0
            com.google.common.collect.GeneralRange r1 = r0.A00
            java.lang.Object r0 = r3.A08
            boolean r0 = r1.A02(r0)
            goto L17
        L2c:
            r2 = 1
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxIteratorShape2S0300000.hasNext():boolean");
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        final TreeMultiset treeMultiset;
        C0Hv c0Hv;
        C0YA c0ya;
        int i = this.A03;
        boolean hasNext = hasNext();
        if (i != 0) {
            if (!hasNext) {
                throw new NoSuchElementException();
            }
            treeMultiset = (TreeMultiset) this.A02;
            final C0YA c0ya2 = (C0YA) this.A00;
            c0Hv = new C0Hv() { // from class: X.07L
                @Override // X.C0Hv
                public final int A00() {
                    C0YA c0ya3 = c0ya2;
                    int i2 = c0ya3.A01;
                    return i2 == 0 ? treeMultiset.A1t(c0ya3.A08) : i2;
                }

                @Override // X.C0Hv
                public final Object A01() {
                    return c0ya2.A08;
                }
            };
            this.A01 = c0Hv;
            c0ya = c0ya2.A05;
        } else {
            if (!hasNext) {
                throw new NoSuchElementException();
            }
            treeMultiset = (TreeMultiset) this.A02;
            final C0YA c0ya3 = (C0YA) this.A00;
            c0Hv = new C0Hv() { // from class: X.07L
                @Override // X.C0Hv
                public final int A00() {
                    C0YA c0ya32 = c0ya3;
                    int i2 = c0ya32.A01;
                    return i2 == 0 ? treeMultiset.A1t(c0ya32.A08) : i2;
                }

                @Override // X.C0Hv
                public final Object A01() {
                    return c0ya3.A08;
                }
            };
            this.A01 = c0Hv;
            c0ya = c0ya3.A07;
        }
        if (c0ya == treeMultiset.A01) {
            c0ya = null;
        }
        this.A00 = c0ya;
        return c0Hv;
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!AnonymousClass000.A1T(this.A01)) {
            throw AnonymousClass000.A0G(String.valueOf("no calls to next() since the last call to remove()"));
        }
        ((C0IG) this.A02).A7T(((C0Hv) this.A01).A01(), 0);
        this.A01 = null;
    }
}
