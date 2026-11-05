package com.facebook.imagepipeline.core;

import com.facebook.cache.disk.DiskCacheConfig;
import com.facebook.cache.disk.FileCache;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: FileCacheFactory.kt */
@Metadata
/* loaded from: classes.dex */
public interface FileCacheFactory {
    @NotNull
    FileCache get(@NotNull DiskCacheConfig diskCacheConfig);
}
