package kotlin;

import com.google.common.collect.TreeMultiset;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0FS, reason: invalid class name */
/* loaded from: classes.dex */
public class C0FS<E> extends AbstractC04890oH<E> {
    public final /* synthetic */ TreeMultiset A00;
    public final /* synthetic */ C07w A01;

    public C0FS(C07w c07w, TreeMultiset treeMultiset) {
        this.A00 = treeMultiset;
        this.A01 = c07w;
    }

    @Override // kotlin.AbstractC04890oH
    public final int A00() {
        C07w c07w = this.A01;
        int i = c07w.A01;
        return i == 0 ? this.A00.A25(c07w.A08) : i;
    }

    @Override // kotlin.AbstractC04890oH
    public final E A01() {
        return this.A01.A08;
    }
}
