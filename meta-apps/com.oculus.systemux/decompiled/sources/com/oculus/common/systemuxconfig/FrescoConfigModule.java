package com.oculus.common.systemuxconfig;

import android.content.Context;
import com.facebook.cache.disk.DiskCacheConfig;
import com.facebook.common.internal.Supplier;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.fresco.vito.init.FrescoVito;
import com.facebook.imagepipeline.cache.MemoryCacheParams;
import com.facebook.imagepipeline.core.ImagePipelineConfig;
import com.facebook.imagepipeline.core.ImagePipelineFactory;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FrescoConfigModule {
    private static final int DISK_CACHE_SIZE_BYTES = 104857600;
    private static final int MEMORY_CACHE_SIZE_BYTES = 1048576;
    private static final int MEMORY_MAX_ENTRIES_SIZE = 24;
    private static final int MEMORY_MAX_ENTRY_SIZE_BYTES = 43690;

    public static void initialize(Context context) {
        ImagePipelineConfig imagePipelineConfigBuild = ImagePipelineConfig.newBuilder(context).setBitmapMemoryCacheParamsSupplier(new Supplier() { // from class: com.oculus.common.systemuxconfig.-$$Lambda$FrescoConfigModule$MOfKdds-C66SJ5qhcHcRWKw51dQ
            @Override // com.facebook.common.internal.Supplier
            public final Object get() {
                return FrescoConfigModule.lambda$initialize$0();
            }
        }).setMainDiskCacheConfig(DiskCacheConfig.newBuilder(context).setMaxCacheSize(104857600L).build()).setDownsampleEnabled(true).build();
        ImagePipelineFactory.initialize(imagePipelineConfigBuild);
        FrescoVito.initialize();
        Fresco.initialize(context, imagePipelineConfigBuild);
    }

    static /* synthetic */ MemoryCacheParams lambda$initialize$0() {
        return new MemoryCacheParams(1048576, 24, 1048576, 24, MEMORY_MAX_ENTRY_SIZE_BYTES);
    }
}
