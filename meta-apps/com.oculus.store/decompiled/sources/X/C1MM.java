package X;

import java.io.Closeable;
import java.io.IOException;
import java.util.Locale;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.1MM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1MM implements Closeable {
    public static final Logger A05 = Logger.getLogger(C16420oc.class.getName());
    public int A00;
    public boolean A01;
    public final C1LX A02;
    public final C26051Mc A03;
    public final C1KI A04;

    public C1MM(C1KI c1ki) {
        this.A04 = c1ki;
        C26051Mc c26051Mc = new C26051Mc();
        this.A03 = c26051Mc;
        this.A02 = new C1LX(c26051Mc);
        this.A00 = 16384;
    }

    public static final void A00(C1MM c1mm, byte b, byte b2, int i, int i2) {
        Object[] objArr;
        String str;
        Logger logger = A05;
        if (logger.isLoggable(Level.FINE)) {
            logger.fine(C16420oc.A00(b, b2, i, i2, false));
        }
        int i3 = c1mm.A00;
        if (i2 > i3) {
            objArr = new Object[]{Integer.valueOf(i3), Integer.valueOf(i2)};
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                C1KI c1ki = c1mm.A04;
                c1ki.AOR((i2 >>> 16) & 255);
                c1ki.AOR((i2 >>> 8) & 255);
                c1ki.AOR(i2 & 255);
                c1ki.AOR(b & 255);
                c1ki.AOR(b2 & 255);
                c1ki.AOU(i & Integer.MAX_VALUE);
                return;
            }
            objArr = new Object[]{Integer.valueOf(i)};
            str = "reserved bit set: %s";
        }
        String[] strArr = C16420oc.A01;
        byte[] bArr = AbstractC25731Ku.A07;
        throw new IllegalArgumentException(String.format(Locale.US, str, objArr));
    }

    public final synchronized void A01() {
        if (this.A01) {
            throw new IOException("closed");
        }
        this.A04.flush();
    }

    public final synchronized void A02(int i, long j) {
        if (this.A01) {
            throw new IOException("closed");
        }
        if (j == 0 || j > 2147483647L) {
            Object[] objArr = {Long.valueOf(j)};
            String[] strArr = C16420oc.A01;
            byte[] bArr = AbstractC25731Ku.A07;
            throw new IllegalArgumentException(String.format(Locale.US, "windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", objArr));
        }
        A00(this, (byte) 8, (byte) 0, i, 4);
        C1KI c1ki = this.A04;
        c1ki.AOU((int) j);
        c1ki.flush();
    }

    public final synchronized void A03(C1NN c1nn, int i) {
        if (this.A01) {
            throw new IOException("closed");
        }
        if (c1nn.httpCode == -1) {
            throw new IllegalArgumentException();
        }
        A00(this, (byte) 3, (byte) 0, i, 4);
        C1KI c1ki = this.A04;
        c1ki.AOU(c1nn.httpCode);
        c1ki.flush();
    }

    public final synchronized void A04(C26051Mc c26051Mc, int i, int i2, boolean z) {
        if (this.A01) {
            throw new IOException("closed");
        }
        A00(this, (byte) 0, z ? (byte) 1 : (byte) 0, i, i2);
        if (i2 > 0) {
            this.A04.AOM(c26051Mc, i2);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        this.A01 = true;
        this.A04.close();
    }
}
