package com.facebook.redex;

import X.AbstractC01680Cq;
import X.AnonymousClass000;
import X.AnonymousClass024;
import X.C009007k;
import X.C05g;
import X.C0By;
import com.google.common.collect.BoundType;
import com.google.common.collect.GeneralRange;
import com.google.common.collect.TreeMultiset;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;

/* loaded from: classes.dex */
public class IDxIteratorShape0S0300000 implements Iterator {
    public Object A00;
    public Object A01;
    public Object A02;
    public final int A03;

    public IDxIteratorShape0S0300000(TreeMultiset treeMultiset, int i) {
        AnonymousClass024 anonymousClass024;
        AnonymousClass024 anonymousClass0242;
        this.A03 = i;
        this.A02 = treeMultiset;
        Object obj = treeMultiset.A02.A00;
        AnonymousClass024 anonymousClass0243 = null;
        if (1 - i == 0) {
            if (obj != null) {
                GeneralRange generalRange = treeMultiset.A00;
                if (generalRange.hasLowerBound) {
                    Object obj2 = generalRange.lowerEndpoint;
                    anonymousClass024 = AnonymousClass024.A04((AnonymousClass024) obj, obj2, treeMultiset.comparator);
                    if (anonymousClass024 != null) {
                        if (generalRange.lowerBoundType == BoundType.OPEN && treeMultiset.comparator.compare(obj2, anonymousClass024.A08) == 0) {
                            anonymousClass024 = anonymousClass024.A07;
                        }
                    }
                } else {
                    anonymousClass024 = treeMultiset.A01.A07;
                }
                if (anonymousClass024 != treeMultiset.A01 && generalRange.A01(anonymousClass024.A08)) {
                    anonymousClass0243 = anonymousClass024;
                }
            }
            this.A00 = anonymousClass0243;
            return;
        }
        if (obj != null) {
            GeneralRange generalRange2 = treeMultiset.A00;
            if (generalRange2.hasUpperBound) {
                Object obj3 = generalRange2.upperEndpoint;
                anonymousClass0242 = AnonymousClass024.A05((AnonymousClass024) obj, obj3, treeMultiset.comparator);
                if (anonymousClass0242 != null) {
                    if (generalRange2.upperBoundType == BoundType.OPEN && treeMultiset.comparator.compare(obj3, anonymousClass0242.A08) == 0) {
                        anonymousClass0242 = anonymousClass0242.A05;
                    }
                }
            } else {
                anonymousClass0242 = treeMultiset.A01.A05;
            }
            if (anonymousClass0242 != treeMultiset.A01 && generalRange2.A01(anonymousClass0242.A08)) {
                anonymousClass0243 = anonymousClass0242;
            }
        }
        this.A00 = anonymousClass0243;
        this.A01 = null;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        boolean z;
        boolean A02;
        switch (this.A03) {
            case 0:
                return ((Iterator) this.A02).hasNext();
            case 1:
                AnonymousClass024 anonymousClass024 = (AnonymousClass024) this.A00;
                z = false;
                if (anonymousClass024 != null) {
                    A02 = ((TreeMultiset) this.A02).A00.A02(anonymousClass024.A08);
                    break;
                }
                return z;
            default:
                AnonymousClass024 anonymousClass0242 = (AnonymousClass024) this.A00;
                z = false;
                if (anonymousClass0242 != null) {
                    A02 = ((TreeMultiset) this.A02).A00.A03(anonymousClass0242.A08);
                    break;
                }
                return z;
        }
        if (!A02) {
            return true;
        }
        this.A00 = null;
        return z;
    }

    @Override // java.util.Iterator
    public final Object next() {
        final TreeMultiset treeMultiset;
        C0By c0By;
        AnonymousClass024 anonymousClass024;
        switch (this.A03) {
            case 0:
                Map.Entry A0W = AnonymousClass000.A0W((Iterator) this.A02);
                this.A00 = A0W;
                return A0W.getKey();
            case 1:
                if (!hasNext()) {
                    throw new NoSuchElementException();
                }
                treeMultiset = (TreeMultiset) this.A02;
                final AnonymousClass024 anonymousClass0242 = (AnonymousClass024) this.A00;
                c0By = new C0By() { // from class: X.04m
                    @Override // X.C0By
                    public final int A00() {
                        AnonymousClass024 anonymousClass0243 = anonymousClass0242;
                        int i = anonymousClass0243.A01;
                        return i == 0 ? treeMultiset.A1f(anonymousClass0243.A08) : i;
                    }

                    @Override // X.C0By
                    public final Object A01() {
                        return anonymousClass0242.A08;
                    }
                };
                this.A01 = c0By;
                anonymousClass024 = anonymousClass0242.A07;
                break;
            default:
                if (!hasNext()) {
                    throw new NoSuchElementException();
                }
                treeMultiset = (TreeMultiset) this.A02;
                final AnonymousClass024 anonymousClass0243 = (AnonymousClass024) this.A00;
                c0By = new C0By() { // from class: X.04m
                    @Override // X.C0By
                    public final int A00() {
                        AnonymousClass024 anonymousClass02432 = anonymousClass0243;
                        int i = anonymousClass02432.A01;
                        return i == 0 ? treeMultiset.A1f(anonymousClass02432.A08) : i;
                    }

                    @Override // X.C0By
                    public final Object A01() {
                        return anonymousClass0243.A08;
                    }
                };
                this.A01 = c0By;
                anonymousClass024 = anonymousClass0243.A05;
                break;
        }
        if (anonymousClass024 == treeMultiset.A01) {
            anonymousClass024 = null;
        }
        this.A00 = anonymousClass024;
        return c0By;
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (this.A03 != 0) {
            C009007k.A02(AnonymousClass000.A0l(this.A01));
            ((AbstractC01680Cq) this.A02).A61(((C0By) this.A01).A01(), 0);
            this.A01 = null;
            return;
        }
        C009007k.A02(AnonymousClass000.A0l(this.A00));
        Collection collection = (Collection) ((Map.Entry) this.A00).getValue();
        ((Iterator) this.A02).remove();
        ((C05g) this.A01).A00.A00 -= collection.size();
        collection.clear();
        this.A00 = null;
    }

    public IDxIteratorShape0S0300000(C05g c05g, Iterator it) {
        this.A03 = 0;
        this.A01 = c05g;
        this.A02 = it;
    }
}
