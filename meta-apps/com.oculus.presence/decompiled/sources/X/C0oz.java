package X;

import java.io.Closeable;
import java.util.logging.Level;
import java.util.logging.Logger;
import kotlin.jvm.internal.IntCompanionObject;
import okio.Buffer;
import okio.BufferedSink;

/* renamed from: X.0oz, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0oz implements Closeable {
    public static final Logger A05 = AnonymousClass003.A0b(C0p5.class);
    public int A00;
    public boolean A01;
    public final C0p7 A02;
    public final Buffer A03;
    public final BufferedSink A04;

    public final synchronized void A01() {
        if (this.A01) {
            throw AnonymousClass002.A0e("closed");
        }
        this.A04.flush();
    }

    public final synchronized void A02(int i, long j) {
        if (this.A01) {
            throw AnonymousClass002.A0e("closed");
        }
        if (j == 0 || j > 2147483647L) {
            throw AnonymousClass000.A0X(AnonymousClass002.A0s("windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s", AnonymousClass003.A13(j)));
        }
        A00(this, (byte) 8, (byte) 0, i, 4);
        BufferedSink bufferedSink = this.A04;
        bufferedSink.writeInt((int) j);
        bufferedSink.flush();
    }

    public final synchronized void A03(C0pA c0pA, int i) {
        if (this.A01) {
            throw AnonymousClass002.A0e("closed");
        }
        if (c0pA.httpCode == -1) {
            throw AnonymousClass003.A0N();
        }
        A00(this, (byte) 3, (byte) 0, i, 4);
        BufferedSink bufferedSink = this.A04;
        bufferedSink.writeInt(c0pA.httpCode);
        bufferedSink.flush();
    }

    public final synchronized void A04(Buffer buffer, int i, int i2, boolean z) {
        if (this.A01) {
            throw AnonymousClass002.A0e("closed");
        }
        A00(this, (byte) 0, z ? (byte) 1 : (byte) 0, i, i2);
        if (i2 > 0) {
            this.A04.write(buffer, i2);
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        this.A01 = true;
        this.A04.close();
    }

    public static final void A00(C0oz c0oz, byte b, byte b2, int i, int i2) {
        Object[] A1Y;
        String str;
        Logger logger = A05;
        if (logger.isLoggable(Level.FINE)) {
            logger.fine(C0p5.A00(b, b2, i, i2, false));
        }
        int i3 = c0oz.A00;
        if (i2 > i3) {
            A1Y = AnonymousClass002.A1Y(Integer.valueOf(i3), i2);
            str = "FRAME_SIZE_ERROR length > %d: %d";
        } else {
            if ((Integer.MIN_VALUE & i) == 0) {
                BufferedSink bufferedSink = c0oz.A04;
                bufferedSink.writeByte((i2 >>> 16) & 255);
                bufferedSink.writeByte((i2 >>> 8) & 255);
                bufferedSink.writeByte(i2 & 255);
                bufferedSink.writeByte(b & 255);
                bufferedSink.writeByte(b2 & 255);
                bufferedSink.writeInt(i & IntCompanionObject.MAX_VALUE);
                return;
            }
            A1Y = AnonymousClass001.A1b(i);
            str = "reserved bit set: %s";
        }
        throw AnonymousClass000.A0X(AnonymousClass002.A0s(str, A1Y));
    }

    public C0oz(BufferedSink bufferedSink) {
        this.A04 = bufferedSink;
        Buffer buffer = new Buffer();
        this.A03 = buffer;
        this.A02 = new C0p7(buffer);
        this.A00 = 16384;
    }
}
