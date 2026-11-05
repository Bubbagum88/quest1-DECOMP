package kotlin;

import java.io.IOException;

/* renamed from: X.0gJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0gJ extends IOException {
    public final EnumC04810fn errorCode;

    public C0gJ(EnumC04810fn enumC04810fn) {
        super(AnonymousClass000.A0T("stream was reset: ", enumC04810fn));
        this.errorCode = enumC04810fn;
    }
}
