package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public final class ZJ extends IOException {
    public final EnumC0175bV errorCode;

    public ZJ(EnumC0175bV enumC0175bV) {
        super(C0122Wf.A0B("stream was reset: ", enumC0175bV));
        this.errorCode = enumC0175bV;
    }
}
