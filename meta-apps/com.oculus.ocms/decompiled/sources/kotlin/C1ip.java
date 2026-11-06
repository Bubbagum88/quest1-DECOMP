package kotlin;

import com.facebook.acra.util.HttpRequest;

/* renamed from: X.1ip, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ip {
    public final int A00;
    public final int A01;
    public final C1ip[] A02;

    public C1ip(int i, int i2) {
        this.A02 = null;
        this.A00 = i;
        int i3 = i2 & 7;
        this.A01 = i3 == 0 ? 8 : i3;
    }

    public C1ip() {
        this.A02 = new C1ip[HttpRequest.CHAR_ARRAY_BUFFER_SIZE];
        this.A00 = 0;
        this.A01 = 0;
    }
}
