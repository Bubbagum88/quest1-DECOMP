package X;

import java.io.File;
import java.util.List;

/* renamed from: X.14q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C148214q implements InterfaceC01610Fn {
    public final List A00 = AnonymousClass000.A0i();
    public final /* synthetic */ C14m A01;

    @Override // X.InterfaceC01610Fn
    public final void A6h(File file) {
    }

    @Override // X.InterfaceC01610Fn
    public final void A6i(File file) {
    }

    public C148214q(C14m c14m) {
        this.A01 = c14m;
    }

    @Override // X.InterfaceC01610Fn
    public final void A8U(File file) {
        C148614v A00 = C14m.A00(this.A01, file);
        if (A00 == null || A00.A01 != ".cnt") {
            return;
        }
        this.A00.add(new C148014l(file, A00.A00));
    }
}
