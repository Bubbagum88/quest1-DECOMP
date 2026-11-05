package kotlin;

import java.io.Closeable;
import java.io.IOException;

/* renamed from: X.0fM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04660fM implements Closeable {
    public final C0fG A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final String A04;
    public final C04520eu A05;
    public final C04560ey A06;
    public final C0fJ A07;
    public final C04660fM A08;
    public final C04660fM A09;
    public final C04660fM A0A;
    public final C0fN A0B;
    public volatile C0eS A0C;

    public final String A00(String str) {
        String strA00 = this.A06.A00(str);
        if (strA00 == null) {
            return null;
        }
        return strA00;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A0B.close();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Response{protocol=");
        sbA0f.append(this.A00);
        sbA0f.append(", code=");
        sbA0f.append(this.A01);
        sbA0f.append(", message=");
        sbA0f.append(this.A04);
        sbA0f.append(", url=");
        sbA0f.append(this.A07.A03);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C04660fM(C0fL c0fL) {
        this.A07 = c0fL.A07;
        this.A00 = c0fL.A06;
        this.A01 = c0fL.A00;
        this.A04 = c0fL.A03;
        this.A05 = c0fL.A04;
        this.A06 = new C04560ey(c0fL.A05);
        this.A0B = c0fL.A0B;
        this.A09 = c0fL.A09;
        this.A08 = c0fL.A08;
        this.A0A = c0fL.A0A;
        this.A03 = c0fL.A02;
        this.A02 = c0fL.A01;
    }
}
