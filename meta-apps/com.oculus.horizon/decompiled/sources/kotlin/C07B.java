package kotlin;

import com.google.common.collect.TreeMultiset;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.07B, reason: invalid class name */
/* loaded from: classes.dex */
public class C07B<E> extends AbstractC02010Lf<E> {
    public final /* synthetic */ TreeMultiset A00;
    public final /* synthetic */ C03440bu A01;

    public C07B(C03440bu c03440bu, TreeMultiset treeMultiset) {
        this.A00 = treeMultiset;
        this.A01 = c03440bu;
    }

    @Override // kotlin.AbstractC02010Lf
    public final int A00() {
        C03440bu c03440bu = this.A01;
        int i = c03440bu.A01;
        return i == 0 ? this.A00.A1r(c03440bu.A08) : i;
    }

    @Override // kotlin.AbstractC02010Lf
    public final E A01() {
        return this.A01.A08;
    }
}
