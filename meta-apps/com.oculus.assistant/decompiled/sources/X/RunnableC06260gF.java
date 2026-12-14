package X;

import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0gF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC06260gF implements Runnable {
    public static final String __redex_internal_original_name = "MicDataLogger$DataQueueThread";
    public final /* synthetic */ C05720en A02;
    public final AtomicBoolean A01 = new AtomicBoolean(false);
    public final ConcurrentLinkedQueue A00 = new ConcurrentLinkedQueue();

    @Override // java.lang.Runnable
    public final void run() {
        int i = 0;
        while (!Thread.interrupted() && this.A01.get()) {
            ConcurrentLinkedQueue concurrentLinkedQueue = this.A00;
            if (concurrentLinkedQueue.size() <= 0) {
                int i2 = i;
                i++;
                if (i2 == 100) {
                    i = 0;
                }
                try {
                    Thread.sleep(100L);
                } catch (InterruptedException unused) {
                }
            } else if (((InterfaceC09050oX) concurrentLinkedQueue.remove()).A5m()) {
                break;
            }
        }
        if (this.A01.get() || Thread.interrupted()) {
            return;
        }
        while (true) {
            ConcurrentLinkedQueue concurrentLinkedQueue2 = this.A00;
            if (concurrentLinkedQueue2.size() <= 0) {
                return;
            } else {
                ((InterfaceC09050oX) concurrentLinkedQueue2.remove()).A5m();
            }
        }
    }

    public RunnableC06260gF(C05720en c05720en) {
        this.A02 = c05720en;
    }
}
