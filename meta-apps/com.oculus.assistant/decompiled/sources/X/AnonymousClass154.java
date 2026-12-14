package X;

import java.net.SocketTimeoutException;

/* renamed from: X.154, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass154 extends C133513u {
    public final /* synthetic */ C14V A00;

    public AnonymousClass154(C14V c14v) {
        this.A00 = c14v;
    }

    public final void A0B() {
        if (A0A()) {
            throw new SocketTimeoutException("timeout");
        }
    }
}
