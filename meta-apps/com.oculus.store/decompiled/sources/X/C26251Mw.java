package X;

import java.net.SocketTimeoutException;

/* renamed from: X.1Mw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26251Mw extends C1ON {
    public final /* synthetic */ C1MW A00;

    public C26251Mw(C1MW c1mw) {
        this.A00 = c1mw;
    }

    public final void A0A() {
        if (A09()) {
            throw new SocketTimeoutException("timeout");
        }
    }
}
