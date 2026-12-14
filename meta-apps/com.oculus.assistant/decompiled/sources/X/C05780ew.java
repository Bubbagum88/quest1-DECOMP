package X;

import android.media.AudioRecord;
import android.os.SystemClock;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0ew, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05780ew extends AbstractC06110fu {
    public static int A0C;
    public static int A0D;
    public long A00;
    public AudioRecord A01;
    public C0hF A02;
    public boolean A03;
    public final C0TI A0A;
    public final AtomicBoolean A06 = new AtomicBoolean();
    public final LinkedBlockingDeque A04 = new LinkedBlockingDeque(500);
    public final AtomicBoolean A05 = new AtomicBoolean(false);
    public final AtomicBoolean A07 = new AtomicBoolean(false);
    public final AtomicInteger A09 = new AtomicInteger(0);
    public final AtomicInteger A0B = new AtomicInteger(0);
    public final AtomicInteger A08 = new AtomicInteger(1);

    public C05780ew(C0TI c0ti) {
        this.A0A = c0ti;
    }

    private final String A00() {
        return C0SA.A0Q("audioRecordInitialized: %b, maxTimeBufferReached: %b, totalMicReadBytes: %d, totalByteBufferReadBytes: %d, lastAudioRecordErrorCode: %d", Arrays.copyOf(new Object[]{Boolean.valueOf(this.A05.get()), Boolean.valueOf(this.A07.get()), Integer.valueOf(this.A09.get()), Integer.valueOf(this.A0B.get()), Integer.valueOf(this.A08.get())}, 5));
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        C0LX.A0F("AudioInputAndroidSource", "close");
        if (this.A06.getAndSet(false)) {
            A0C--;
            C0hF c0hF = this.A02;
            if (c0hF != null) {
                c0hF.A1T(null);
            }
            this.A04.clear();
            AudioRecord audioRecord = this.A01;
            if (audioRecord != null) {
                audioRecord.release();
            }
            this.A01 = null;
            this.A05.set(false);
            this.A07.set(false);
            this.A09.set(0);
            this.A0B.set(0);
            this.A08.set(1);
            super.close();
        }
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        Object[] copyOf;
        String str;
        LinkedBlockingDeque linkedBlockingDeque;
        int remaining;
        C02940Rv.A07(bArr, 0);
        if (!this.A06.get()) {
            C09740po.A00.logError("audio_not_open", AnonymousClass002.A06("open ", " openClose ", A0D, A0C));
            copyOf = Arrays.copyOf(new Object[]{A00()}, 1);
            str = "AudioInputAndroidSource is not open, %s";
        } else if (this.A05.get()) {
            long elapsedRealtime = SystemClock.elapsedRealtime();
            long elapsedRealtime2 = SystemClock.elapsedRealtime();
            while (true) {
                linkedBlockingDeque = this.A04;
                if (!linkedBlockingDeque.isEmpty() || elapsedRealtime2 - elapsedRealtime >= 1000) {
                    break;
                }
                elapsedRealtime2 = SystemClock.elapsedRealtime();
                try {
                    Thread.sleep(15L);
                } catch (InterruptedException unused) {
                }
            }
            int i3 = 0;
            if (!linkedBlockingDeque.isEmpty()) {
                if (this.A03) {
                    C0UL.A00().A05();
                    C09740po.A00.logServiceEvent("first_android_read");
                    this.A03 = false;
                }
                this.A00 = SystemClock.elapsedRealtime();
                ByteBuffer byteBuffer = (ByteBuffer) linkedBlockingDeque.peek();
                if (byteBuffer != null && (remaining = byteBuffer.remaining()) > 0) {
                    i3 = Math.min(remaining, i2);
                    byteBuffer.get(bArr, 0, i3);
                    AtomicInteger atomicInteger = this.A0B;
                    atomicInteger.set(atomicInteger.get() + i3);
                    if (byteBuffer.capacity() == byteBuffer.position()) {
                        linkedBlockingDeque.remove();
                    }
                }
                return i3;
            }
            C0LX.A0G("AudioInputAndroidSource", "byteBuffers is empty, failed to read");
            copyOf = Arrays.copyOf(new Object[]{A00()}, 1);
            str = "Can't read data from AudioInputAndroidSource, %s";
        } else {
            copyOf = Arrays.copyOf(new Object[]{A00()}, 1);
            str = "AudioInputAndroidSource mic is already occupied, %s";
        }
        throw C0S9.A0P(C0SA.A0Q(str, copyOf));
    }
}
