package okhttp3.internal.http2;

import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass002;

/* loaded from: classes.dex */
public final class Ping {
    public final CountDownLatch latch = new CountDownLatch(1);
    public long sent = -1;
    public long received = -1;

    public void cancel() {
        if (this.received == -1) {
            long j = this.sent;
            if (j != -1) {
                this.received = j - 1;
                this.latch.countDown();
                return;
            }
        }
        throw AnonymousClass002.A03();
    }

    public void receive() {
        if (this.received != -1 || this.sent == -1) {
            throw AnonymousClass002.A03();
        }
        this.received = System.nanoTime();
        this.latch.countDown();
    }

    public long roundTripTime(long j, TimeUnit timeUnit) throws InterruptedException {
        if (this.latch.await(j, timeUnit)) {
            return this.received - this.sent;
        }
        return -2L;
    }

    public void send() {
        if (this.sent != -1) {
            throw AnonymousClass002.A03();
        }
        this.sent = System.nanoTime();
    }

    public long roundTripTime() throws InterruptedException {
        this.latch.await();
        return this.received - this.sent;
    }
}
