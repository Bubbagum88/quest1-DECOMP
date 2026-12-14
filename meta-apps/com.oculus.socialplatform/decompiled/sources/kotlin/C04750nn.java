package kotlin;

import java.io.IOException;

/* renamed from: X.0nn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04750nn<T> extends C07z<T> {
    public C07z<T> A00;

    @Override // kotlin.C07z
    public final T A03(C0C5 c0c5) throws IOException {
        C07z<T> c07z = this.A00;
        if (c07z != null) {
            return c07z.A03(c0c5);
        }
        throw AnonymousClass002.A03();
    }

    @Override // kotlin.C07z
    public final void A04(C0CB c0cb, T t) throws IOException {
        C07z<T> c07z = this.A00;
        if (c07z == null) {
            throw AnonymousClass002.A03();
        }
        c07z.A04(c0cb, t);
    }
}
