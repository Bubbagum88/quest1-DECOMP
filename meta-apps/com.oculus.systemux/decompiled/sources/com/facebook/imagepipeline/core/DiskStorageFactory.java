package com.facebook.imagepipeline.core;

import com.facebook.cache.disk.DiskCacheConfig;
import com.facebook.cache.disk.DiskStorage;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: DiskStorageFactory.kt */
@Metadata
/* loaded from: classes.dex */
public interface DiskStorageFactory {
    @NotNull
    DiskStorage get(@NotNull DiskCacheConfig diskCacheConfig);
}
