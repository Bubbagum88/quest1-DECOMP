package com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer;

import java.lang.Exception;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public abstract class OutputBufferConsumer<E extends Exception> {
    private Thread mAsyncConsumerThread;
    volatile boolean mAsyncConsumptionInProgress;
    private final boolean mUseAsync;
    AtomicBoolean mCanConsume = new AtomicBoolean(false);
    final AtomicReference<E> mAsyncConsumerException = new AtomicReference<>();
    final boolean mConsumeEveryInterval = true;

    protected abstract void consumeSynchronously() throws Exception;

    public OutputBufferConsumer(boolean z, boolean z2) {
        this.mUseAsync = z;
    }

    public final boolean isAsync() {
        return this.mUseAsync;
    }

    public final void consume() throws Exception {
        if (!this.mAsyncConsumptionInProgress) {
            consumeSynchronously();
        } else {
            this.mCanConsume.set(true);
        }
    }

    public final void enable() throws InterruptedException {
        disable();
        if (this.mUseAsync) {
            this.mAsyncConsumptionInProgress = true;
            this.mAsyncConsumerThread = new Thread(new Runnable() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OutputBufferConsumer.1
                @Override // java.lang.Runnable
                public final void run() throws InterruptedException {
                    while (OutputBufferConsumer.this.mAsyncConsumptionInProgress) {
                        try {
                            if (OutputBufferConsumer.this.mCanConsume.get() || OutputBufferConsumer.this.mConsumeEveryInterval) {
                                OutputBufferConsumer.this.consumeSynchronously();
                                OutputBufferConsumer.this.mCanConsume.set(false);
                            }
                            try {
                                Thread.sleep(4L);
                            } catch (InterruptedException unused) {
                                return;
                            }
                        } catch (Exception e) {
                            OutputBufferConsumer.this.mAsyncConsumerException.set(e);
                            return;
                        }
                    }
                }
            });
            this.mAsyncConsumerThread.start();
        }
    }

    public void disable() throws InterruptedException {
        Thread thread = this.mAsyncConsumerThread;
        if (thread != null) {
            try {
                this.mAsyncConsumptionInProgress = false;
                thread.interrupt();
                this.mAsyncConsumerThread.join();
            } catch (InterruptedException unused) {
            }
        }
        this.mAsyncConsumerThread = null;
        this.mAsyncConsumerException.set(null);
    }
}
