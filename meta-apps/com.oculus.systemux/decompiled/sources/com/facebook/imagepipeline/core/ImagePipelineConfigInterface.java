package com.facebook.imagepipeline.core;

import android.content.Context;
import com.facebook.cache.common.CacheKey;
import com.facebook.cache.disk.DiskCacheConfig;
import com.facebook.callercontext.CallerContextVerifier;
import com.facebook.common.executors.SerialExecutorService;
import com.facebook.common.internal.Supplier;
import com.facebook.common.memory.MemoryTrimmableRegistry;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.cache.BitmapMemoryCacheFactory;
import com.facebook.imagepipeline.cache.CacheKeyFactory;
import com.facebook.imagepipeline.cache.CountingMemoryCache;
import com.facebook.imagepipeline.cache.ImageCacheStatsTracker;
import com.facebook.imagepipeline.cache.MemoryCache;
import com.facebook.imagepipeline.cache.MemoryCacheParams;
import com.facebook.imagepipeline.debug.CloseableReferenceLeakTracker;
import com.facebook.imagepipeline.decoder.ImageDecoder;
import com.facebook.imagepipeline.decoder.ImageDecoderConfig;
import com.facebook.imagepipeline.decoder.ProgressiveJpegConfig;
import com.facebook.imagepipeline.listener.RequestListener;
import com.facebook.imagepipeline.listener.RequestListener2;
import com.facebook.imagepipeline.memory.PoolFactory;
import com.facebook.imagepipeline.producers.CustomProducerSequenceFactory;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import com.facebook.imagepipeline.transcoder.ImageTranscoderFactory;
import java.util.Set;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImagePipelineConfigInterface.kt */
@Metadata
/* loaded from: classes.dex */
public interface ImagePipelineConfigInterface {
    @Nullable
    CountingMemoryCache.EntryStateObserver<CacheKey> getBitmapMemoryCacheEntryStateObserver();

    @Nullable
    BitmapMemoryCacheFactory getBitmapMemoryCacheFactory();

    @NotNull
    Supplier<MemoryCacheParams> getBitmapMemoryCacheParamsSupplier();

    @Nullable
    MemoryCache.CacheTrimStrategy getBitmapMemoryCacheTrimStrategy();

    @Nullable
    CacheKeyFactory getCacheKeyFactory();

    @Nullable
    CallerContextVerifier getCallerContextVerifier();

    @Nullable
    CloseableReferenceLeakTracker getCloseableReferenceLeakTracker();

    @Nullable
    Context getContext();

    @Nullable
    Set<CustomProducerSequenceFactory> getCustomProducerSequenceFactories();

    @Nullable
    MemoryCache<CacheKey, PooledByteBuffer> getEncodedMemoryCacheOverride();

    @NotNull
    Supplier<MemoryCacheParams> getEncodedMemoryCacheParamsSupplier();

    @Nullable
    MemoryCache.CacheTrimStrategy getEncodedMemoryCacheTrimStrategy();

    @Nullable
    SerialExecutorService getExecutorServiceForAnimatedImages();

    @NotNull
    ExecutorSupplier getExecutorSupplier();

    @NotNull
    ImagePipelineExperiments getExperiments();

    @Nullable
    FileCacheFactory getFileCacheFactory();

    @Nullable
    ImageCacheStatsTracker getImageCacheStatsTracker();

    @Nullable
    ImageDecoder getImageDecoder();

    @Nullable
    ImageDecoderConfig getImageDecoderConfig();

    @Nullable
    ImageTranscoderFactory getImageTranscoderFactory();

    @Nullable
    Integer getImageTranscoderType();

    @Nullable
    DiskCacheConfig getMainDiskCacheConfig();

    int getMemoryChunkType();

    @Nullable
    MemoryTrimmableRegistry getMemoryTrimmableRegistry();

    @Nullable
    NetworkFetcher<?> getNetworkFetcher();

    @Nullable
    PoolFactory getPoolFactory();

    @Nullable
    ProgressiveJpegConfig getProgressiveJpegConfig();

    @Nullable
    Set<RequestListener2> getRequestListener2s();

    @Nullable
    Set<RequestListener> getRequestListeners();

    @Nullable
    DiskCacheConfig getSmallImageDiskCacheConfig();

    boolean isDiskCacheEnabled();

    boolean isDownsampleEnabled();

    @NotNull
    Supplier<Boolean> isPrefetchEnabledSupplier();

    boolean isResizeAndRotateEnabledForNetwork();
}
