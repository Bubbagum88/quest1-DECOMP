package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
import java.io.Closeable;
import java.io.IOException;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.0g0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0g0 implements Closeable {
    public static final Logger A05 = Logger.getLogger(C04860fu.class.getName());
    public int A00;
    public boolean A01;
    public final C04840fr A02;
    public final C06P A03;
    public final C0AY A04;

    public final synchronized void A01() throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0E("closed");
        }
        this.A04.flush();
    }

    public final synchronized void A02(int i, long j) throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0E("closed");
        }
        if (j == 0 || j > 2147483647L) {
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1H(objArrA08, 0, j);
            throw AnonymousClass000.A0H(AnonymousClass000.A0W("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", objArrA08));
        }
        A00(this, (byte) 8, (byte) 0, i, 4);
        C0AY c0ay = this.A04;
        c0ay.A9D((int) j);
        c0ay.flush();
    }

    public final synchronized void A03(EnumC04810fn enumC04810fn, int i) throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0E("closed");
        }
        if (enumC04810fn.httpCode == -1) {
            throw new IllegalArgumentException();
        }
        A00(this, (byte) 3, (byte) 0, i, 4);
        C0AY c0ay = this.A04;
        c0ay.A9D(enumC04810fn.httpCode);
        c0ay.flush();
    }

    public final synchronized void A04(boolean z, int i, C06P c06p, int i2) throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0E("closed");
        }
        A00(this, (byte) 0, z ? (byte) 1 : (byte) 0, i, i2);
        if (i2 > 0) {
            this.A04.write(c06p, i2);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() throws IOException {
        this.A01 = true;
        this.A04.close();
    }

    public static final void A00(C0g0 c0g0, byte b, byte b2, int i, int i2) throws IOException {
        Object[] objArrA1Z;
        String str;
        Logger logger = A05;
        if (logger.isLoggable(Level.FINE)) {
            logger.fine(C04860fu.A00(false, i, i2, b, b2));
        }
        int i3 = c0g0.A00;
        if (i2 > i3) {
            objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1G(objArrA1Z, i3, 0);
            AnonymousClass000.A1G(objArrA1Z, i2, 1);
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                C0AY c0ay = c0g0.A04;
                c0ay.A9A((i2 >>> 16) & 255);
                c0ay.A9A((i2 >>> 8) & 255);
                c0ay.A9A(i2 & 255);
                c0ay.A9A(b & 255);
                c0ay.A9A(b2 & 255);
                c0ay.A9D(i & Integer.MAX_VALUE);
                return;
            }
            objArrA1Z = new Object[1];
            AnonymousClass000.A1G(objArrA1Z, i, 0);
            str = "reserved bit set: %s";
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0W(str, objArrA1Z));
    }

    public C0g0(C0AY c0ay) {
        this.A04 = c0ay;
        C06P c06p = new C06P();
        this.A03 = c06p;
        this.A02 = new C04840fr(c06p);
        this.A00 = Http2.INITIAL_MAX_FRAME_SIZE;
    }
}
