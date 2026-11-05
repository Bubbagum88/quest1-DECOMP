package com.facebook.imagepipeline.memory;

import android.util.SparseIntArray;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

/* compiled from: DefaultNativeMemoryChunkPoolParams.kt */
@Metadata
/* loaded from: classes.dex */
public final class DefaultNativeMemoryChunkPoolParams {

    @NotNull
    public static final DefaultNativeMemoryChunkPoolParams INSTANCE = new DefaultNativeMemoryChunkPoolParams();

    private DefaultNativeMemoryChunkPoolParams() {
    }

    @JvmStatic
    @NotNull
    public static final PoolParams get() {
        SparseIntArray sparseIntArray = new SparseIntArray();
        sparseIntArray.put(1024, 5);
        sparseIntArray.put(2048, 5);
        sparseIntArray.put(4096, 5);
        sparseIntArray.put(8192, 5);
        sparseIntArray.put(16384, 5);
        sparseIntArray.put(32768, 5);
        sparseIntArray.put(65536, 5);
        sparseIntArray.put(131072, 5);
        sparseIntArray.put(262144, 2);
        sparseIntArray.put(ApkUpdateInfoContract.STATE_TYPE_CANCELABLE, 2);
        sparseIntArray.put(ApkUpdateInfoContract.UPDATE_TYPE_FULL, 2);
        return new PoolParams(INSTANCE.getMaxSizeSoftCap(), INSTANCE.getMaxSizeHardCap(), sparseIntArray);
    }

    private final int getMaxSizeSoftCap() {
        int iMin = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (iMin < 16777216) {
            return 3145728;
        }
        return iMin < 33554432 ? 6291456 : 12582912;
    }

    private final int getMaxSizeHardCap() {
        int iMin = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (iMin < 16777216) {
            return iMin / 2;
        }
        return (iMin / 4) * 3;
    }
}
