package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import okhttp3.internal.ws.WebSocketProtocol;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* renamed from: X.2Xp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09482Xp {
    public final AtomicLong A01 = new AtomicLong();
    public final AtomicInteger A00 = new AtomicInteger();

    public final void A00(long j, long j2) {
        AtomicLong atomicLong;
        long j3;
        long j4;
        long j5;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        long seconds = timeUnit.toSeconds(j);
        long seconds2 = timeUnit.toSeconds(j2);
        do {
            atomicLong = this.A01;
            j3 = atomicLong.get();
            j4 = j3 >> 32;
            long j6 = 14;
            long j7 = j4 - j6;
            long j8 = seconds2 > j7 ? 1L : 0L;
            long max = Math.max(seconds, j7);
            long max2 = Math.max(seconds2, j7);
            long j9 = (int) ((j3 & 4294901760L) >> 16);
            long j10 = (int) (j3 & WebSocketProtocol.PAYLOAD_SHORT_MAX);
            long max3 = Math.max(max2 - max, j8);
            j5 = ((max2 + j6) << 32) | ((j9 + max3) << 16) | (j10 + (max < j4 ? max2 < j4 ? (j6 - max3) - (j4 - max2) : j6 - (j4 - max) : j6));
            if (j4 >= (j5 >> 32)) {
                return;
            }
        } while (!atomicLong.compareAndSet(j3, j5));
        if (j4 <= seconds) {
            this.A00.getAndIncrement();
        }
    }
}
