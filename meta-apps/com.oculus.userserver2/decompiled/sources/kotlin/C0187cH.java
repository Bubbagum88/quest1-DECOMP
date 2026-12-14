package kotlin;

import com.facebook.acra.util.HttpRequest;

/* renamed from: X.cH, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0187cH {
    public final int A00;
    public final int A01;
    public final C0187cH[] A02;

    public C0187cH(int i, int i2) {
        this.A02 = null;
        this.A00 = i;
        int i3 = i2 & 7;
        this.A01 = i3 == 0 ? 8 : i3;
    }

    public C0187cH() {
        this.A02 = new C0187cH[HttpRequest.CHAR_ARRAY_BUFFER_SIZE];
        this.A00 = 0;
        this.A01 = 0;
    }
}
