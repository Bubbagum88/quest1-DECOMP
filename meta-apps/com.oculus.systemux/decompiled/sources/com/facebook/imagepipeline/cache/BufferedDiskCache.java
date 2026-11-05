package com.facebook.imagepipeline.cache;

import bolts.Task;
import com.facebook.binaryresource.BinaryResource;
import com.facebook.cache.common.CacheKey;
import com.facebook.cache.common.WriterCallback;
import com.facebook.cache.disk.FileCache;
import com.facebook.common.logging.FLog;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.common.memory.PooledByteBufferFactory;
import com.facebook.common.memory.PooledByteStreams;
import com.facebook.common.references.CloseableReference;
import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.imagepipeline.instrumentation.FrescoInstrumenter;
import com.facebook.imagepipeline.systrace.FrescoSystrace;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: BufferedDiskCache.kt */
@Metadata
/* loaded from: classes.dex */
public final class BufferedDiskCache {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final Class<?> TAG = BufferedDiskCache.class;

    @NotNull
    private final FileCache fileCache;

    @NotNull
    private final ImageCacheStatsTracker imageCacheStatsTracker;

    @NotNull
    private final PooledByteBufferFactory pooledByteBufferFactory;

    @NotNull
    private final PooledByteStreams pooledByteStreams;

    @NotNull
    private final Executor readExecutor;

    @NotNull
    private final StagingArea stagingArea;

    @NotNull
    private final Executor writeExecutor;

    public BufferedDiskCache(@NotNull FileCache fileCache, @NotNull PooledByteBufferFactory pooledByteBufferFactory, @NotNull PooledByteStreams pooledByteStreams, @NotNull Executor readExecutor, @NotNull Executor writeExecutor, @NotNull ImageCacheStatsTracker imageCacheStatsTracker) {
        Intrinsics.checkNotNullParameter(fileCache, "fileCache");
        Intrinsics.checkNotNullParameter(pooledByteBufferFactory, "pooledByteBufferFactory");
        Intrinsics.checkNotNullParameter(pooledByteStreams, "pooledByteStreams");
        Intrinsics.checkNotNullParameter(readExecutor, "readExecutor");
        Intrinsics.checkNotNullParameter(writeExecutor, "writeExecutor");
        Intrinsics.checkNotNullParameter(imageCacheStatsTracker, "imageCacheStatsTracker");
        this.fileCache = fileCache;
        this.pooledByteBufferFactory = pooledByteBufferFactory;
        this.pooledByteStreams = pooledByteStreams;
        this.readExecutor = readExecutor;
        this.writeExecutor = writeExecutor;
        this.imageCacheStatsTracker = imageCacheStatsTracker;
        StagingArea stagingArea = StagingArea.getInstance();
        Intrinsics.checkNotNullExpressionValue(stagingArea, "getInstance()");
        this.stagingArea = stagingArea;
    }

    @NotNull
    public final Task<EncodedImage> get(@NotNull CacheKey key, @NotNull AtomicBoolean isCancelled) {
        Task<EncodedImage> async;
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(isCancelled, "isCancelled");
        try {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.beginSection("BufferedDiskCache#get");
            }
            EncodedImage encodedImage = this.stagingArea.get(key);
            if (encodedImage == null || (async = foundPinnedImage(key, encodedImage)) == null) {
                async = getAsync(key, isCancelled);
            }
            return async;
        } finally {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
        }
    }

    public final void addKeyForAsyncProbing(@NotNull CacheKey key) {
        Intrinsics.checkNotNullParameter(key, "key");
        this.fileCache.probe(key);
    }

    private final Task<EncodedImage> getAsync(final CacheKey cacheKey, final AtomicBoolean atomicBoolean) {
        try {
            final Object objOnBeforeSubmitWork = FrescoInstrumenter.onBeforeSubmitWork("BufferedDiskCache_getAsync");
            Task<EncodedImage> taskCall = Task.call(new Callable() { // from class: com.facebook.imagepipeline.cache.BufferedDiskCache.getAsync.1
                @Override // java.util.concurrent.Callable
                public final EncodedImage call() {
                    Object objOnBeginWork = FrescoInstrumenter.onBeginWork(objOnBeforeSubmitWork, null);
                    try {
                        if (atomicBoolean.get()) {
                            throw new CancellationException();
                        }
                        EncodedImage encodedImage = this.stagingArea.get(cacheKey);
                        if (encodedImage != null) {
                            FLog.v((Class<?>) BufferedDiskCache.TAG, "Found image for %s in staging area", cacheKey.getUriString());
                            this.imageCacheStatsTracker.onStagingAreaHit(cacheKey);
                        } else {
                            FLog.v((Class<?>) BufferedDiskCache.TAG, "Did not find image for %s in staging area", cacheKey.getUriString());
                            this.imageCacheStatsTracker.onStagingAreaMiss(cacheKey);
                            try {
                                PooledByteBuffer fromDiskCache = this.readFromDiskCache(cacheKey);
                                if (fromDiskCache == null) {
                                    return null;
                                }
                                CloseableReference closeableReferenceOf = CloseableReference.of(fromDiskCache);
                                Intrinsics.checkNotNullExpressionValue(closeableReferenceOf, "of(buffer)");
                                try {
                                    encodedImage = new EncodedImage((CloseableReference<PooledByteBuffer>) closeableReferenceOf);
                                } finally {
                                    CloseableReference.closeSafely(closeableReferenceOf);
                                }
                            } catch (Exception unused) {
                                return null;
                            }
                        }
                        if (!Thread.interrupted()) {
                            return encodedImage;
                        }
                        FLog.v(BufferedDiskCache.TAG, "Host thread was interrupted, decreasing reference count");
                        encodedImage.close();
                        throw new InterruptedException();
                    } catch (Throwable th) {
                        try {
                            FrescoInstrumenter.markFailure(objOnBeforeSubmitWork, th);
                            throw th;
                        } finally {
                            FrescoInstrumenter.onEndWork(objOnBeginWork);
                        }
                    }
                }
            }, this.readExecutor);
            Intrinsics.checkNotNullExpressionValue(taskCall, "private fun getAsync(key…rror(exception)\n    }\n  }");
            return taskCall;
        } catch (Exception e) {
            FLog.w(TAG, e, "Failed to schedule disk-cache read for %s", cacheKey.getUriString());
            Task<EncodedImage> taskForError = Task.forError(e);
            Intrinsics.checkNotNullExpressionValue(taskForError, "{\n      // Log failure\n …forError(exception)\n    }");
            return taskForError;
        }
    }

    public final void put(@NotNull final CacheKey key, @NotNull EncodedImage encodedImage) {
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(encodedImage, "encodedImage");
        try {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.beginSection("BufferedDiskCache#put");
            }
            if (!EncodedImage.isValid(encodedImage)) {
                throw new IllegalStateException("Check failed.".toString());
            }
            this.stagingArea.put(key, encodedImage);
            final EncodedImage encodedImageCloneOrNull = EncodedImage.cloneOrNull(encodedImage);
            try {
                final Object objOnBeforeSubmitWork = FrescoInstrumenter.onBeforeSubmitWork("BufferedDiskCache_putAsync");
                this.writeExecutor.execute(new Runnable() { // from class: com.facebook.imagepipeline.cache.BufferedDiskCache.put.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        Object objOnBeginWork = FrescoInstrumenter.onBeginWork(objOnBeforeSubmitWork, null);
                        try {
                            this.writeToDiskCache(key, encodedImageCloneOrNull);
                        } finally {
                        }
                    }
                });
            } catch (Exception e) {
                FLog.w(TAG, e, "Failed to schedule disk-cache write for %s", key.getUriString());
                this.stagingArea.remove(key, encodedImage);
                EncodedImage.closeSafely(encodedImageCloneOrNull);
            }
        } finally {
            if (FrescoSystrace.isTracing()) {
                FrescoSystrace.endSection();
            }
        }
    }

    @NotNull
    public final Task<Void> remove(@NotNull final CacheKey key) {
        Intrinsics.checkNotNullParameter(key, "key");
        this.stagingArea.remove(key);
        try {
            final Object objOnBeforeSubmitWork = FrescoInstrumenter.onBeforeSubmitWork("BufferedDiskCache_remove");
            Task<Void> taskCall = Task.call(new Callable() { // from class: com.facebook.imagepipeline.cache.BufferedDiskCache.remove.1
                @Override // java.util.concurrent.Callable
                public final Void call() {
                    Object objOnBeginWork = FrescoInstrumenter.onBeginWork(objOnBeforeSubmitWork, null);
                    try {
                        this.stagingArea.remove(key);
                        this.fileCache.remove(key);
                        return null;
                    } finally {
                    }
                }
            }, this.writeExecutor);
            Intrinsics.checkNotNullExpressionValue(taskCall, "fun remove(key: CacheKey…rror(exception)\n    }\n  }");
            return taskCall;
        } catch (Exception e) {
            FLog.w(TAG, e, "Failed to schedule disk-cache remove for %s", key.getUriString());
            Task<Void> taskForError = Task.forError(e);
            Intrinsics.checkNotNullExpressionValue(taskForError, "{\n      // Log failure\n …forError(exception)\n    }");
            return taskForError;
        }
    }

    private final Task<EncodedImage> foundPinnedImage(CacheKey cacheKey, EncodedImage encodedImage) {
        FLog.v(TAG, "Found image for %s in staging area", cacheKey.getUriString());
        this.imageCacheStatsTracker.onStagingAreaHit(cacheKey);
        Task<EncodedImage> taskForResult = Task.forResult(encodedImage);
        Intrinsics.checkNotNullExpressionValue(taskForResult, "forResult(pinnedImage)");
        return taskForResult;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final PooledByteBuffer readFromDiskCache(CacheKey cacheKey) throws IOException {
        try {
            FLog.v(TAG, "Disk cache read for %s", cacheKey.getUriString());
            BinaryResource resource = this.fileCache.getResource(cacheKey);
            if (resource == null) {
                FLog.v(TAG, "Disk cache miss for %s", cacheKey.getUriString());
                this.imageCacheStatsTracker.onDiskCacheMiss(cacheKey);
                return null;
            }
            FLog.v(TAG, "Found entry in disk cache for %s", cacheKey.getUriString());
            this.imageCacheStatsTracker.onDiskCacheHit(cacheKey);
            InputStream inputStreamOpenStream = resource.openStream();
            try {
                PooledByteBuffer pooledByteBufferNewByteBuffer = this.pooledByteBufferFactory.newByteBuffer(inputStreamOpenStream, (int) resource.size());
                inputStreamOpenStream.close();
                FLog.v(TAG, "Successful read from disk cache for %s", cacheKey.getUriString());
                return pooledByteBufferNewByteBuffer;
            } catch (Throwable th) {
                inputStreamOpenStream.close();
                throw th;
            }
        } catch (IOException e) {
            FLog.w(TAG, e, "Exception reading from cache for %s", cacheKey.getUriString());
            this.imageCacheStatsTracker.onDiskCacheGetFail(cacheKey);
            throw e;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void writeToDiskCache(CacheKey cacheKey, final EncodedImage encodedImage) {
        FLog.v(TAG, "About to write to disk-cache for key %s", cacheKey.getUriString());
        try {
            this.fileCache.insert(cacheKey, new WriterCallback() { // from class: com.facebook.imagepipeline.cache.BufferedDiskCache.writeToDiskCache.1
                @Override // com.facebook.cache.common.WriterCallback
                public final void write(@NotNull OutputStream os) throws IOException {
                    Intrinsics.checkNotNullParameter(os, "os");
                    EncodedImage encodedImage2 = encodedImage;
                    Intrinsics.checkNotNull(encodedImage2);
                    InputStream inputStream = encodedImage2.getInputStream();
                    if (inputStream != null) {
                        this.pooledByteStreams.copy(inputStream, os);
                        return;
                    }
                    throw new IllegalStateException("Required value was null.".toString());
                }
            });
            this.imageCacheStatsTracker.onDiskCachePut(cacheKey);
            FLog.v(TAG, "Successful disk-cache write for key %s", cacheKey.getUriString());
        } catch (IOException e) {
            FLog.w(TAG, e, "Failed to write to disk-cache for key %s", cacheKey.getUriString());
        }
    }

    /* compiled from: BufferedDiskCache.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
