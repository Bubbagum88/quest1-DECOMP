package kotlin;

import androidx.annotation.NonNull;
import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0uR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uR implements InterfaceC01810Ie<InputStream> {
    public final C0KF A00;

    @Override // kotlin.InterfaceC01810Ie
    public final void A1r() {
        this.A00.A01();
    }

    @Override // kotlin.InterfaceC01810Ie
    @NonNull
    public final /* bridge */ /* synthetic */ InputStream A8D() throws IOException {
        C0KF c0kf = this.A00;
        c0kf.reset();
        return c0kf;
    }

    public C0uR(C06100tr c06100tr, InputStream inputStream) {
        C0KF c0kf = new C0KF(c06100tr, inputStream);
        this.A00 = c0kf;
        c0kf.mark(5242880);
    }
}
