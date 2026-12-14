package com.facebook.mediastreaming.opt.common;

import android.os.Handler;
import com.facebook.debug.log.BLog;
import java.util.concurrent.CountDownLatch;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class HandlerUtils {

    @NotNull
    public static final HandlerUtils INSTANCE = new HandlerUtils();

    @JvmStatic
    public static final void post(@NotNull Handler handler, @NotNull Runnable runnable, boolean z) {
        CountDownLatch countDownLatch;
        Intrinsics.$WrCheckParameter_V1_4(handler, 0);
        Intrinsics.$WrCheckParameter_V1_4(runnable, 1);
        if (z) {
            countDownLatch = new CountDownLatch(1);
        } else {
            countDownLatch = null;
        }
        if (z) {
            runnable = new HandlerUtils$post$toRun$1(runnable, countDownLatch);
        }
        if (0 != 0) {
            handler.postAtFrontOfQueue(runnable);
        } else {
            handler.post(runnable);
        }
        if (countDownLatch != null) {
            try {
                countDownLatch.await();
            } catch (InterruptedException e) {
                BLog.e("HandlerUtils", "Interrupted awaiting latch", e);
                Thread.currentThread().interrupt();
            }
        }
    }

    @JvmStatic
    public static final void post(@NotNull Handler handler, @NotNull Runnable runnable, boolean z, boolean z2) {
        CountDownLatch countDownLatch;
        if (z) {
            countDownLatch = new CountDownLatch(1);
        } else {
            countDownLatch = null;
        }
        if (z) {
            runnable = new HandlerUtils$post$toRun$1(runnable, countDownLatch);
        }
        if (z2) {
            handler.postAtFrontOfQueue(runnable);
        } else {
            handler.post(runnable);
        }
        if (countDownLatch != null) {
            try {
                countDownLatch.await();
            } catch (InterruptedException e) {
                BLog.e("HandlerUtils", "Interrupted awaiting latch", e);
                Thread.currentThread().interrupt();
            }
        }
    }
}
