package com.facebook.imagepipeline.memory;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: PoolBackend.kt */
@Metadata
/* loaded from: classes.dex */
public interface PoolBackend<T> {
    @Nullable
    T get(int i);

    int getSize(T t);

    @Nullable
    T pop();

    void put(T t);
}
