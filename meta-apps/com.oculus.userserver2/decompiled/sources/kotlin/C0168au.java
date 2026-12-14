package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
import java.io.Closeable;
import java.io.IOException;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.au, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0168au implements Closeable {
    public static final Logger A05 = Logger.getLogger(C0199cj.class.getName());
    public int A00;
    public boolean A01;
    public final C0163an A02;
    public final aP A03;
    public final Xf A04;

    public final synchronized void A01() throws IOException {
        if (this.A01) {
            throw C0122Wf.A04();
        }
        this.A04.flush();
    }

    public final synchronized void A02(int i, long j) throws IOException {
        if (this.A01) {
            throw C0122Wf.A04();
        }
        if (j == 0 || j > 2147483647L) {
            throw AnonymousClass00.A08(C0122Wf.A0D("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", new Object[]{Long.valueOf(j)}));
        }
        A00(this, (byte) 8, (byte) 0, i, 4);
        Xf xf = this.A04;
        xf.A3C((int) j);
        xf.flush();
    }

    public final synchronized void A03(EnumC0175bV enumC0175bV, int i) throws IOException {
        if (this.A01) {
            throw C0122Wf.A04();
        }
        if (enumC0175bV.httpCode == -1) {
            throw new IllegalArgumentException();
        }
        A00(this, (byte) 3, (byte) 0, i, 4);
        Xf xf = this.A04;
        xf.A3C(enumC0175bV.httpCode);
        xf.flush();
    }

    public final synchronized void A04(boolean z, int i, aP aPVar, int i2) throws IOException {
        if (this.A01) {
            throw C0122Wf.A04();
        }
        A00(this, (byte) 0, z ? (byte) 1 : (byte) 0, i, i2);
        if (i2 > 0) {
            this.A04.write(aPVar, i2);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() throws IOException {
        this.A01 = true;
        this.A04.close();
    }

    public static final void A00(C0168au c0168au, byte b, byte b2, int i, int i2) throws IOException {
        Object[] A0U;
        String str;
        Logger logger = A05;
        if (logger.isLoggable(Level.FINE)) {
            logger.fine(C0199cj.A00(false, i, i2, b, b2));
        }
        int i3 = c0168au.A00;
        if (i2 > i3) {
            A0U = C0122Wf.A0U(Integer.valueOf(i3), i2);
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                Xf xf = c0168au.A04;
                xf.A39((i2 >>> 16) & 255);
                xf.A39((i2 >>> 8) & 255);
                xf.A39(i2 & 255);
                xf.A39(b & 255);
                xf.A39(b2 & 255);
                Xf.A00(xf, i);
                return;
            }
            A0U = AnonymousClass00.A0g(i);
            str = "reserved bit set: %s";
        }
        throw AnonymousClass00.A08(C0122Wf.A0D(str, A0U));
    }

    public C0168au(Xf xf) {
        this.A04 = xf;
        aP A01 = aP.A01();
        this.A03 = A01;
        this.A02 = new C0163an(A01);
        this.A00 = Http2.INITIAL_MAX_FRAME_SIZE;
    }
}
