package X;

import android.content.Context;
import java.io.IOException;

/* renamed from: X.1kJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34241kJ implements InterfaceC34381kX {
    public boolean A00;
    public final Context A01;
    public final C33331iV A02;
    public final String A03;
    public final InterfaceC16980pn<C33341iW> A04 = new C36021nD(new C1X5(this, 13));
    public final boolean A05;
    public final boolean A06;

    public C34241kJ(Context context, C33331iV c33331iV, String str, boolean z, boolean z2) {
        this.A01 = context;
        this.A03 = str;
        this.A02 = c33331iV;
        this.A06 = z;
        this.A05 = z2;
    }

    @Override // X.InterfaceC34381kX, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        InterfaceC16980pn<C33341iW> interfaceC16980pn = this.A04;
        if (interfaceC16980pn.ABc()) {
            interfaceC16980pn.getValue().close();
        }
    }
}
