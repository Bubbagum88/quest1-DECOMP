package kotlin;

import java.io.IOException;

/* renamed from: X.1hZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hZ extends IOException {
    public final EnumC07201gv errorCode;

    public C1hZ(EnumC07201gv enumC07201gv) {
        super(AnonymousClass000.A0P("stream was reset: ", enumC07201gv));
        this.errorCode = enumC07201gv;
    }
}
