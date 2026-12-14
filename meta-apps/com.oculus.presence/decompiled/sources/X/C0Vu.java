package X;

import com.google.common.collect.TreeMultiset;

/* renamed from: X.0Vu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Vu extends C0df {
    public final /* synthetic */ TreeMultiset A00;
    public final /* synthetic */ C0jC A01;

    public C0Vu(C0jC c0jC, TreeMultiset treeMultiset) {
        this.A00 = treeMultiset;
        this.A01 = c0jC;
    }

    @Override // X.C0df
    public final int A00() {
        C0jC c0jC = this.A01;
        int i = c0jC.A01;
        return i == 0 ? this.A00.A1Z(c0jC.A08) : i;
    }

    @Override // X.C0df
    public final Object A01() {
        return this.A01.A08;
    }
}
