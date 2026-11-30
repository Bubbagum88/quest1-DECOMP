package com.google.common.util.concurrent;

import java.util.concurrent.ExecutorService;

/* loaded from: classes.dex */
public interface ListeningExecutorService extends ExecutorService {
    <T> ListenableFuture<T> submit$2d4c8362();

    <T> ListenableFuture<T> submit$71dba6d5();

    ListenableFuture<?> submit$761afc7();

    /* renamed from: com.google.common.util.concurrent.ListeningExecutorService$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
    }
}
