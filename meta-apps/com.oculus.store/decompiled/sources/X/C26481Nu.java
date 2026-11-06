package X;

import java.io.IOException;

/* renamed from: X.1Nu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26481Nu extends IOException {
    public final C1NN errorCode;

    public C26481Nu(C1NN c1nn) {
        super(AnonymousClass003.A0c("stream was reset: ", c1nn));
        this.errorCode = c1nn;
    }
}
