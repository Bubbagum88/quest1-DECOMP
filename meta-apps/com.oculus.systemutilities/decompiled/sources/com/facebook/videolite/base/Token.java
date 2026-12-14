package com.facebook.videolite.base;

import java.util.concurrent.ExecutionException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface Token {
    void cancel();

    void cancel(@Nullable String str);

    void waitUntilResult() throws ExecutionException, InterruptedException;
}
