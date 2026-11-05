package com.facebook.imagepipeline.memory;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: PoolStatsTracker.kt */
@Metadata
/* loaded from: classes.dex */
public interface PoolStatsTracker {

    @NotNull
    public static final Companion Companion = Companion.$$INSTANCE;

    void onAlloc(int i);

    void onFree(int i);

    void onHardCapReached();

    void onSoftCapReached();

    void onValueRelease(int i);

    void onValueReuse(int i);

    void setBasePool(@NotNull BasePool<?> basePool);

    /* compiled from: PoolStatsTracker.kt */
    @Metadata
    public static final class Companion {
        static final /* synthetic */ Companion $$INSTANCE = new Companion();

        private Companion() {
        }
    }
}
