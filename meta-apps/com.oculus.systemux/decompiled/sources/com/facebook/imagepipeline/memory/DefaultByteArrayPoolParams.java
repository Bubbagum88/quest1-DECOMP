package com.facebook.imagepipeline.memory;

import android.util.SparseIntArray;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

/* compiled from: DefaultByteArrayPoolParams.kt */
@Metadata
/* loaded from: classes.dex */
public final class DefaultByteArrayPoolParams {

    @NotNull
    public static final DefaultByteArrayPoolParams INSTANCE = new DefaultByteArrayPoolParams();

    private DefaultByteArrayPoolParams() {
    }

    @JvmStatic
    @NotNull
    public static final PoolParams get() {
        SparseIntArray sparseIntArray = new SparseIntArray();
        sparseIntArray.put(16384, 5);
        return new PoolParams(81920, ApkUpdateInfoContract.UPDATE_TYPE_FULL, sparseIntArray);
    }
}
