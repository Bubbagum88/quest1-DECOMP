package X;

import java.io.IOException;

/* renamed from: X.1NX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NX extends C1K6 {
    public final String A00;
    public final String A01;
    public final C26431No A02;
    public final InterfaceC26221Mt A03;

    public C1NX(String str, String str2, final C26431No c26431No) {
        this.A02 = c26431No;
        this.A01 = str;
        this.A00 = str2;
        final C1L4 c1l4 = c26431No.A02[1];
        this.A03 = new C26061Md(new C1L0(c1l4) { // from class: X.1Nx
            @Override // X.C1L0, X.C1L4, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                c26431No.close();
                super.close();
            }
        });
    }
}
