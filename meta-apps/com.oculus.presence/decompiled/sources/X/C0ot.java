package X;

import java.io.IOException;

/* renamed from: X.0ot, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ot extends IOException {
    public final C0pA errorCode;

    public C0ot(C0pA c0pA) {
        super(AnonymousClass000.A0m(c0pA, "stream was reset: ").toString());
        this.errorCode = c0pA;
    }
}
