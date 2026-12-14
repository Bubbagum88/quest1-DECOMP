package com.facebook.videolite.base.thread;

import java.lang.Thread;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface ExecutorServiceFactory {
    ExecutorService createExecutorService(ExecutorType executorType, @Nullable Thread.UncaughtExceptionHandler uncaughtExceptionHandler);
}
