package X;

import java.io.Closeable;
import java.util.logging.Level;
import java.util.logging.Logger;

/* renamed from: X.14S, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14S implements Closeable {
    public static final Logger A05 = Logger.getLogger(C13H.class.getName());
    public int A00;
    public boolean A01;
    public final C14a A02;
    public final C13a A03;
    public final AnonymousClass156 A04;

    public final synchronized void A01() {
        if (this.A01) {
            throw C0S9.A0P("closed");
        }
        this.A04.flush();
    }

    public final synchronized void A02(int i, long j) {
        if (this.A01) {
            throw C0S9.A0P("closed");
        }
        if (j == 0 || j > 2147483647L) {
            throw AnonymousClass000.A09(C0S9.A0i("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", new Object[]{Long.valueOf(j)}));
        }
        A00(this, (byte) 8, (byte) 0, i, 4);
        AnonymousClass156 anonymousClass156 = this.A04;
        anonymousClass156.A70((int) j);
        anonymousClass156.flush();
    }

    public final synchronized void A03(AnonymousClass155 anonymousClass155, int i) {
        if (this.A01) {
            throw C0S9.A0P("closed");
        }
        if (anonymousClass155.httpCode == -1) {
            throw new IllegalArgumentException();
        }
        A00(this, (byte) 3, (byte) 0, i, 4);
        AnonymousClass156 anonymousClass156 = this.A04;
        anonymousClass156.A70(anonymousClass155.httpCode);
        anonymousClass156.flush();
    }

    public final synchronized void A04(C13a c13a, int i, int i2, boolean z) {
        if (this.A01) {
            throw C0S9.A0P("closed");
        }
        A00(this, (byte) 0, z ? (byte) 1 : (byte) 0, i, i2);
        if (i2 > 0) {
            this.A04.A6w(c13a, i2);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        this.A01 = true;
        this.A04.close();
    }

    public static final void A00(C14S c14s, byte b, byte b2, int i, int i2) {
        Object[] A1Z;
        String str;
        Logger logger = A05;
        if (logger.isLoggable(Level.FINE)) {
            logger.fine(C13H.A00(b, b2, i, i2, false));
        }
        int i3 = c14s.A00;
        if (i2 > i3) {
            A1Z = C0S9.A1Z(Integer.valueOf(i3), i2);
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                AnonymousClass156 anonymousClass156 = c14s.A04;
                anonymousClass156.A6x((i2 >>> 16) & 255);
                anonymousClass156.A6x((i2 >>> 8) & 255);
                anonymousClass156.A6x(i2 & 255);
                anonymousClass156.A6x(b & 255);
                anonymousClass156.A6x(b2 & 255);
                anonymousClass156.A70(i & Integer.MAX_VALUE);
                return;
            }
            A1Z = C0S9.A1X(i);
            str = "reserved bit set: %s";
        }
        throw AnonymousClass000.A09(C0S9.A0i(str, A1Z));
    }

    public C14S(AnonymousClass156 anonymousClass156) {
        this.A04 = anonymousClass156;
        C13a c13a = new C13a();
        this.A03 = c13a;
        this.A02 = new C14a(c13a);
        this.A00 = 16384;
    }
}
