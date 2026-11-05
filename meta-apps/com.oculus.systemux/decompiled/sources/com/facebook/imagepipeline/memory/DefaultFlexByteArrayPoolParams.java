package com.facebook.imagepipeline.memory;

import android.util.SparseIntArray;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

/* compiled from: DefaultFlexByteArrayPoolParams.kt */
@Metadata
/* loaded from: classes.dex */
public final class DefaultFlexByteArrayPoolParams {

    @NotNull
    public static final DefaultFlexByteArrayPoolParams INSTANCE = new DefaultFlexByteArrayPoolParams();
    private static final int DEFAULT_MAX_NUM_THREADS = Runtime.getRuntime().availableProcessors();

    private DefaultFlexByteArrayPoolParams() {
    }

    @JvmStatic
    @NotNull
    public static final SparseIntArray generateBuckets(int i, int i2, int i3) {
        SparseIntArray sparseIntArray = new SparseIntArray();
        while (i <= i2) {
            sparseIntArray.put(i, i3);
            i *= 2;
        }
        return sparseIntArray;
    }

    @JvmStatic
    @NotNull
    public static final PoolParams get() {
        DefaultFlexByteArrayPoolParams defaultFlexByteArrayPoolParams = INSTANCE;
        int i = DEFAULT_MAX_NUM_THREADS;
        int i2 = i * 4194304;
        SparseIntArray sparseIntArrayGenerateBuckets = generateBuckets(131072, 4194304, i);
        DefaultFlexByteArrayPoolParams defaultFlexByteArrayPoolParams2 = INSTANCE;
        return new PoolParams(4194304, i2, sparseIntArrayGenerateBuckets, 131072, 4194304, DEFAULT_MAX_NUM_THREADS);
    }
}
