package okhttp3.internal.http2;

import java.util.concurrent.CountDownLatch;

/* loaded from: classes.dex */
final class Ping {
    final CountDownLatch latch = new CountDownLatch(1);
    long sent = -1;
    long received = -1;

    Ping() {
    }

    final void cancel() {
        if (this.received == -1) {
            long j = this.sent;
            if (j != -1) {
                this.received = j - 1;
                this.latch.countDown();
                return;
            }
        }
        throw new IllegalStateException();
    }
}
