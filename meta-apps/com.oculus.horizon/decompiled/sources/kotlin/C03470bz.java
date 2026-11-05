package kotlin;

import com.google.common.collect.BoundType;
import com.google.common.collect.GeneralRange;
import com.google.common.collect.Multiset;
import com.google.common.collect.TreeMultiset;
import java.util.Iterator;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0bz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03470bz<E> implements Iterator<Multiset.Entry<E>> {

    @NullableDecl
    public Multiset.Entry<E> A00;
    public C03440bu<E> A01;
    public final /* synthetic */ TreeMultiset A02;

    public C03470bz(TreeMultiset treeMultiset) {
        C03440bu<E> c03440buA04;
        this.A02 = treeMultiset;
        C03440bu<E> c03440bu = treeMultiset.A02.A00;
        C03440bu<E> c03440bu2 = null;
        if (c03440bu != null) {
            GeneralRange<E> generalRange = treeMultiset.A00;
            if (generalRange.hasLowerBound) {
                E e = generalRange.lowerEndpoint;
                c03440buA04 = C03440bu.A04(c03440bu, e, treeMultiset.comparator);
                if (c03440buA04 != null) {
                    if (generalRange.lowerBoundType == BoundType.OPEN && treeMultiset.comparator.compare(e, c03440buA04.A08) == 0) {
                        c03440buA04 = c03440buA04.A07;
                    }
                }
            } else {
                c03440buA04 = treeMultiset.A01.A07;
            }
            c03440bu2 = (c03440buA04 == treeMultiset.A01 || !generalRange.A03(c03440buA04.A08)) ? null : c03440buA04;
        }
        this.A01 = c03440bu2;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C03440bu<E> c03440bu = this.A01;
        if (c03440bu != null) {
            if (!this.A02.A00.A01(c03440bu.A08)) {
                return true;
            }
            this.A01 = null;
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Iterator
    public final void remove() {
        C04550ex.A02(AnonymousClass000.A1V(this.A00));
        this.A02.A7c(this.A00.A01(), 0);
        this.A00 = null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        TreeMultiset treeMultiset = this.A02;
        C03440bu<E> c03440bu = this.A01;
        C07B c07b = new C07B(c03440bu, treeMultiset);
        this.A00 = c07b;
        C03440bu<E> c03440bu2 = c03440bu.A07;
        if (c03440bu2 == treeMultiset.A01) {
            c03440bu2 = null;
        }
        this.A01 = c03440bu2;
        return c07b;
    }
}
