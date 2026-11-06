package kotlin;

import com.squareup.okhttp.internal.framed.Http2;
import java.io.Closeable;
import java.io.IOException;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1fw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06821fw implements Closeable {
    public static final Logger A05 = Logger.getLogger(C1g5.class.getName());
    public int A00;
    public boolean A01;
    public final C06881g2 A02;
    public final C09n A03;
    public final InterfaceC01160Go A04;

    public final synchronized void A01() throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0D("closed");
        }
        this.A04.flush();
    }

    public final synchronized void A02(int i, long j) throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0D("closed");
        }
        if (j == 0 || j > 2147483647L) {
            Object[] objArrA1R = C04790l0.A1R();
            AnonymousClass000.A17(objArrA1R, 0, j);
            throw AnonymousClass000.A0G(C04790l0.A0p("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", objArrA1R));
        }
        A00(this, (byte) 8, (byte) 0, i, 4);
        InterfaceC01160Go interfaceC01160Go = this.A04;
        interfaceC01160Go.A78((int) j);
        interfaceC01160Go.flush();
    }

    public final synchronized void A03(EnumC07201gv enumC07201gv, int i) throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0D("closed");
        }
        if (enumC07201gv.httpCode == -1) {
            throw new IllegalArgumentException();
        }
        A00(this, (byte) 3, (byte) 0, i, 4);
        InterfaceC01160Go interfaceC01160Go = this.A04;
        interfaceC01160Go.A78(enumC07201gv.httpCode);
        interfaceC01160Go.flush();
    }

    public final synchronized void A04(boolean z, int i, C09n c09n, int i2) throws IOException {
        if (this.A01) {
            throw AnonymousClass000.A0D("closed");
        }
        A00(this, (byte) 0, z ? (byte) 1 : (byte) 0, i, i2);
        if (i2 > 0) {
            this.A04.write(c09n, i2);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() throws IOException {
        this.A01 = true;
        this.A04.close();
    }

    public static final void A00(C06821fw c06821fw, byte b, byte b2, int i, int i2) throws IOException {
        Object[] objArrA1S;
        String str;
        Logger logger = A05;
        if (logger.isLoggable(Level.FINE)) {
            logger.fine(C1g5.A00(false, i, i2, b, b2));
        }
        int i3 = c06821fw.A00;
        if (i2 > i3) {
            objArrA1S = C04790l0.A1S();
            AnonymousClass000.A16(objArrA1S, i3, 0);
            AnonymousClass000.A16(objArrA1S, i2, 1);
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                InterfaceC01160Go interfaceC01160Go = c06821fw.A04;
                interfaceC01160Go.A75((i2 >>> 16) & 255);
                interfaceC01160Go.A75((i2 >>> 8) & 255);
                interfaceC01160Go.A75(i2 & 255);
                interfaceC01160Go.A75(b & 255);
                interfaceC01160Go.A75(b2 & 255);
                interfaceC01160Go.A78(i & Integer.MAX_VALUE);
                return;
            }
            objArrA1S = new Object[1];
            AnonymousClass000.A16(objArrA1S, i, 0);
            str = "reserved bit set: %s";
        }
        throw AnonymousClass000.A0G(C04790l0.A0p(str, objArrA1S));
    }

    public C06821fw(InterfaceC01160Go interfaceC01160Go) {
        this.A04 = interfaceC01160Go;
        C09n c09n = new C09n();
        this.A03 = c09n;
        this.A02 = new C06881g2(c09n);
        this.A00 = Http2.INITIAL_MAX_FRAME_SIZE;
    }
}
