package X;

import java.io.IOException;

/* renamed from: X.15J, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15J extends IOException {
    public final AnonymousClass155 errorCode;

    public C15J(AnonymousClass155 anonymousClass155) {
        super(AnonymousClass000.A0F("stream was reset: ", anonymousClass155));
        this.errorCode = anonymousClass155;
    }
}
