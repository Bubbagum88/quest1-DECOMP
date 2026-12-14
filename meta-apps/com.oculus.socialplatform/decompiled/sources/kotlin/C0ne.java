package kotlin;

import java.io.IOException;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0ne, reason: invalid class name */
/* loaded from: classes.dex */
public class C0ne<T> extends C07z<T> {
    public final /* synthetic */ C07z A00;

    public C0ne(C07z c07z) {
        this.A00 = c07z;
    }

    @Override // kotlin.C07z
    public final void A04(C0CB c0cb, T t) throws IOException {
        if (t == null) {
            c0cb.A06();
        } else {
            this.A00.A04(c0cb, t);
        }
    }

    @Override // kotlin.C07z
    public final T A03(C0C5 c0c5) throws IOException {
        if (c0c5.A0F() != AnonymousClass004.A09) {
            return (T) this.A00.A03(c0c5);
        }
        c0c5.A0O();
        return null;
    }
}
