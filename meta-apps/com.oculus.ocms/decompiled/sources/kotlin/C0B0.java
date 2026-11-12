package kotlin;

import com.google.common.collect.TreeMultiset;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0B0, reason: invalid class name */
/* loaded from: classes.dex */
public class C0B0<E> extends C0RC<E> {
    public final /* synthetic */ TreeMultiset A00;
    public final /* synthetic */ C04140ip A01;

    public C0B0(C04140ip c04140ip, TreeMultiset treeMultiset) {
        this.A00 = treeMultiset;
        this.A01 = c04140ip;
    }

    @Override // kotlin.C0RC
    public final int A00() {
        C04140ip c04140ip = this.A01;
        int i = c04140ip.A01;
        return i == 0 ? this.A00.A1m(c04140ip.A08) : i;
    }

    @Override // kotlin.C0RC
    public final E A01() {
        return this.A01.A08;
    }
}
