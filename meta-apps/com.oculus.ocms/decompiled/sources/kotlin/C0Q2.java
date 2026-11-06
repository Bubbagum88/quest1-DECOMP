package kotlin;

import java.io.IOException;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0Q2, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Q2<T> extends AbstractC03710hS<T> {
    public final /* synthetic */ AbstractC03710hS A00;

    public C0Q2(AbstractC03710hS abstractC03710hS) {
        this.A00 = abstractC03710hS;
    }

    @Override // kotlin.AbstractC03710hS
    public final void A03(C03440go c03440go, T t) throws IOException {
        if (t == null) {
            c03440go.A0B();
        } else {
            this.A00.A03(c03440go, t);
        }
    }

    @Override // kotlin.AbstractC03710hS
    public final T A02(C0gq c0gq) throws IOException {
        if (c0gq.A0K() != AnonymousClass003.A08) {
            return (T) this.A00.A02(c0gq);
        }
        c0gq.A0T();
        return null;
    }
}
