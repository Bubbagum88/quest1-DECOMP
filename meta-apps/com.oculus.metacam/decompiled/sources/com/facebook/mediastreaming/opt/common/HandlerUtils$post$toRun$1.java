package com.facebook.mediastreaming.opt.common;

import java.util.concurrent.CountDownLatch;
import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public final class HandlerUtils$post$toRun$1 implements Runnable {
    public final /* synthetic */ CountDownLatch $latch;
    public final /* synthetic */ Runnable $runnable;

    public HandlerUtils$post$toRun$1(Runnable runnable, CountDownLatch countDownLatch) {
        this.$runnable = runnable;
        this.$latch = countDownLatch;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.$runnable.run();
        CountDownLatch countDownLatch = this.$latch;
        if (countDownLatch != null) {
            countDownLatch.countDown();
        }
    }
}
