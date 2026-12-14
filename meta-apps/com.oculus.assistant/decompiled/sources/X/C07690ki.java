package X;

import java.util.concurrent.Future;

/* renamed from: X.0ki, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07690ki extends AbstractC08430mE {
    public final Future A00;

    @Override // X.InterfaceC010608g
    public final /* bridge */ /* synthetic */ Object A3d(Object obj) {
        A00((Throwable) obj);
        return C0EC.A00;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("CancelFutureOnCancel[");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, ']');
    }

    public C07690ki(Future future) {
        this.A00 = future;
    }
}
