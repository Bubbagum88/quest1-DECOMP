package com.facebook.imagepipeline.memory;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public interface PoolStatsTracker {

    @NotNull
    public static final Companion Companion = Companion.$$INSTANCE;

    @Metadata
    public static final class Companion {
        public static final /* synthetic */ Companion $$INSTANCE = new Companion();
    }

    void onFree(int i);

    void onSoftCapReached();

    void onValueRelease(int i);

    void setBasePool(@NotNull BasePool<?> basePool);
}
