package X;

import android.os.SystemClock;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0ev, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05770ev extends AbstractC06110fu {
    public static int A0A;
    public static int A0B;
    public long A00;
    public C0hF A01;
    public boolean A02;
    public final C03170Ud A03;
    public final C0TI A08;
    public final AtomicBoolean A05 = new AtomicBoolean();
    public final LinkedBlockingDeque A04 = new LinkedBlockingDeque(500);
    public final AtomicBoolean A06 = new AtomicBoolean(false);
    public final AtomicInteger A07 = new AtomicInteger(0);
    public final AtomicInteger A09 = new AtomicInteger(0);

    private final String A00() {
        return C0SA.A0Q("maxTimeBufferReached: %b, totalMicReadBytes: %d, totalByteBufferReadBytes: %d", Arrays.copyOf(new Object[]{Boolean.valueOf(this.A06.get()), Integer.valueOf(this.A07.get()), Integer.valueOf(this.A09.get())}, 3));
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        LinkedBlockingDeque linkedBlockingDeque;
        int remaining;
        C02940Rv.A07(bArr, 0);
        A01();
        long elapsedRealtime = SystemClock.elapsedRealtime();
        long elapsedRealtime2 = SystemClock.elapsedRealtime();
        while (true) {
            linkedBlockingDeque = this.A04;
            if (!linkedBlockingDeque.isEmpty() || elapsedRealtime2 - elapsedRealtime >= 1000) {
                break;
            }
            elapsedRealtime2 = SystemClock.elapsedRealtime();
            try {
                C0LX.A0F("AudioInputNativeSource", "Waiting audio data from byteBuffers");
                Thread.sleep(15L);
            } catch (InterruptedException unused) {
            }
        }
        int i3 = 0;
        if (!(!linkedBlockingDeque.isEmpty())) {
            C0LX.A0G("AudioInputNativeSource", "byteBuffers is empty, failed to read");
            throw C0S9.A0P(C0SA.A0Q("Can't read data from AudioInputNativeSource, %s", Arrays.copyOf(new Object[]{A00()}, 1)));
        }
        if (this.A02) {
            C0UL.A00().A05();
            C09740po.A00.logServiceEvent("first_native_service_read");
            this.A02 = false;
        }
        this.A00 = SystemClock.elapsedRealtime();
        ByteBuffer byteBuffer = (ByteBuffer) linkedBlockingDeque.peek();
        if (byteBuffer != null && (remaining = byteBuffer.remaining()) > 0) {
            i3 = Math.min(remaining, i2);
            byteBuffer.get(bArr, 0, i3);
            AtomicInteger atomicInteger = this.A09;
            atomicInteger.set(atomicInteger.get() + i3);
            if (byteBuffer.capacity() == byteBuffer.position()) {
                C0LX.A0F("AudioInputNativeSource", "Removing current buffer");
                linkedBlockingDeque.remove();
            }
        }
        return i3;
    }

    private final void A01() {
        if (this.A05.get()) {
            return;
        }
        C09740po.A00.logError("audio_not_open", AnonymousClass002.A06("open ", " openClose ", A0B, A0A));
        throw C0S9.A0P(C0SA.A0Q("AudioInputNativeSource is not open, %s", Arrays.copyOf(new Object[]{A00()}, 1)));
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C03170Ud c03170Ud;
        C0LX.A0F("AudioInputNativeSource", "close");
        if (this.A05.getAndSet(false)) {
            int i = A0A - 1;
            A0A = i;
            StringBuilder A0O = AnonymousClass000.A0O("Closing Native Audio Source; openCloseCount[");
            A0O.append(i);
            C0LX.A0F("AudioInputNativeSource", AnonymousClass000.A0J(A0O, ']'));
            C0hF c0hF = this.A01;
            if (c0hF != null) {
                c0hF.A1T(null);
            }
            this.A04.clear();
            if (C09910qC.A00() && (c03170Ud = this.A03) != null) {
                c03170Ud.A02();
            }
            this.A06.set(false);
            this.A07.set(0);
            this.A09.set(0);
            super.close();
        }
    }

    public C05770ev(C03170Ud c03170Ud, C0TI c0ti) {
        this.A08 = c0ti;
        this.A03 = c03170Ud;
    }

    @Override // X.AbstractC06110fu, java.io.InputStream
    public final int read() {
        A01();
        return 0;
    }
}
