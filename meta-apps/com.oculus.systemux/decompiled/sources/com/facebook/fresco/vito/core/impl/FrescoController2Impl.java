package com.facebook.fresco.vito.core.impl;

import android.graphics.Rect;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import com.facebook.common.callercontext.ContextChain;
import com.facebook.common.internal.ImmutableMap;
import com.facebook.common.internal.Supplier;
import com.facebook.common.references.CloseableReference;
import com.facebook.datasource.DataSource;
import com.facebook.drawee.drawable.ScaleTypeDrawable;
import com.facebook.fresco.middleware.MiddlewareUtils;
import com.facebook.fresco.ui.common.ControllerListener2;
import com.facebook.fresco.ui.common.OnFadeListener;
import com.facebook.fresco.ui.common.VitoUtils;
import com.facebook.fresco.vito.core.FrescoController2;
import com.facebook.fresco.vito.core.FrescoDrawableInterface;
import com.facebook.fresco.vito.core.FrescoVitoConfig;
import com.facebook.fresco.vito.core.NopDrawable;
import com.facebook.fresco.vito.core.VitoImagePerfListener;
import com.facebook.fresco.vito.core.VitoImagePipeline;
import com.facebook.fresco.vito.core.VitoImageRequest;
import com.facebook.fresco.vito.core.VitoImageRequestListener;
import com.facebook.fresco.vito.core.impl.debug.DebugOverlayFactory2;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.source.EmptyImageSource;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.image.ImageInfo;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FrescoController2Impl implements FrescoController2, DrawableDataSubscriber {
    private static final Map<String, Object> COMPONENT_EXTRAS = ImmutableMap.of("component_tag", "vito2");
    private static final Map<String, Object> SHORTCUT_EXTRAS = ImmutableMap.of("origin", "memory_bitmap", "origin_sub", "shortcut");
    private final FrescoVitoConfig mConfig;
    private final DebugOverlayFactory2 mDebugOverlayFactory;

    @Nullable
    private final VitoImageRequestListener mGlobalImageListener;
    private final Hierarcher mHierarcher;

    @Nullable
    private final Supplier<ControllerListener2<ImageInfo>> mImagePerfListenerSupplier;
    private final VitoImagePipeline mImagePipeline;
    private final Executor mLightweightBackgroundThreadExecutor;
    private final Executor mUiThreadExecutor;
    private final VitoImagePerfListener mVitoImagePerfListener;

    public FrescoController2Impl(FrescoVitoConfig frescoVitoConfig, Hierarcher hierarcher, Executor executor, Executor executor2, VitoImagePipeline vitoImagePipeline, @Nullable VitoImageRequestListener vitoImageRequestListener, DebugOverlayFactory2 debugOverlayFactory2, @Nullable Supplier<ControllerListener2<ImageInfo>> supplier, VitoImagePerfListener vitoImagePerfListener) {
        this.mConfig = frescoVitoConfig;
        this.mHierarcher = hierarcher;
        this.mLightweightBackgroundThreadExecutor = executor;
        this.mUiThreadExecutor = executor2;
        this.mImagePipeline = vitoImagePipeline;
        this.mGlobalImageListener = vitoImageRequestListener;
        this.mDebugOverlayFactory = debugOverlayFactory2;
        this.mImagePerfListenerSupplier = supplier;
        this.mVitoImagePerfListener = vitoImagePerfListener;
    }

    @Override // com.facebook.fresco.vito.core.FrescoController2
    public FrescoDrawable2 createDrawable() {
        boolean zUseNewReleaseCallback = this.mConfig.useNewReleaseCallback();
        Supplier<ControllerListener2<ImageInfo>> supplier = this.mImagePerfListenerSupplier;
        return new FrescoDrawable2Impl(zUseNewReleaseCallback, supplier == null ? null : supplier.get(), this.mVitoImagePerfListener);
    }

    @Override // com.facebook.fresco.vito.core.FrescoController2
    public boolean fetch(FrescoDrawableInterface frescoDrawableInterface, final VitoImageRequest vitoImageRequest, @Nullable final Object obj, @Nullable ContextChain contextChain, @Nullable ImageListener imageListener, @Nullable OnFadeListener onFadeListener, @Nullable Rect rect) {
        if (!(frescoDrawableInterface instanceof FrescoDrawable2Impl)) {
            throw new IllegalArgumentException("Drawable not supported " + frescoDrawableInterface);
        }
        final FrescoDrawable2Impl frescoDrawable2Impl = (FrescoDrawable2Impl) frescoDrawableInterface;
        if (this.mConfig.fastPathForEmptyRequests() && (vitoImageRequest.imageSource instanceof EmptyImageSource)) {
            emptyRequestFastPath(frescoDrawable2Impl, vitoImageRequest, obj);
            return true;
        }
        frescoDrawable2Impl.setViewportDimensions(rect);
        if (isAlreadyLoadingImage(frescoDrawable2Impl, vitoImageRequest)) {
            frescoDrawable2Impl.cancelReleaseNextFrame();
            frescoDrawable2Impl.cancelReleaseDelayed();
            return true;
        }
        if (frescoDrawable2Impl.isFetchSubmitted()) {
            frescoDrawable2Impl.getImagePerfListener().onDrawableReconfigured(frescoDrawable2Impl);
        }
        frescoDrawable2Impl.close();
        frescoDrawable2Impl.setDrawableDataSubscriber(this);
        frescoDrawable2Impl.setImageRequest(vitoImageRequest);
        frescoDrawable2Impl.setCallerContext(obj);
        frescoDrawable2Impl.setImageListener(imageListener);
        frescoDrawable2Impl.setVitoImageRequestListener(this.mGlobalImageListener);
        frescoDrawable2Impl.setOnFadeListener(onFadeListener);
        frescoDrawable2Impl.setOverlayDrawable(this.mHierarcher.buildOverlayDrawable(vitoImageRequest.resources, vitoImageRequest.imageOptions));
        final long jGenerateIdentifier = VitoUtils.generateIdentifier();
        frescoDrawable2Impl.setImageId(jGenerateIdentifier);
        ControllerListener2.Extras extrasObtainExtras = obtainExtras(null, null, frescoDrawable2Impl);
        frescoDrawable2Impl.getInternalListener().onSubmit(jGenerateIdentifier, vitoImageRequest, obj, extrasObtainExtras);
        frescoDrawable2Impl.getImagePerfListener().onImageFetch(frescoDrawable2Impl);
        CloseableReference<CloseableImage> cachedImage = this.mImagePipeline.getCachedImage(vitoImageRequest);
        try {
            if (CloseableReference.isValid(cachedImage)) {
                frescoDrawable2Impl.setImageOrigin(6);
                setActualImage(frescoDrawable2Impl, vitoImageRequest, cachedImage, true, null);
                frescoDrawable2Impl.setFetchSubmitted(true);
                this.mDebugOverlayFactory.update(frescoDrawable2Impl, extrasObtainExtras);
                return true;
            }
            CloseableReference.closeSafely(cachedImage);
            frescoDrawable2Impl.setProgressDrawable(this.mHierarcher.buildProgressDrawable(vitoImageRequest.resources, vitoImageRequest.imageOptions));
            frescoDrawable2Impl.setProgress(0.0f);
            frescoDrawable2Impl.showProgressImmediately();
            setUpPlaceholder(frescoDrawable2Impl, vitoImageRequest, jGenerateIdentifier);
            Runnable runnable = new Runnable() { // from class: com.facebook.fresco.vito.core.impl.FrescoController2Impl.1
                @Override // java.lang.Runnable
                public void run() {
                    if (jGenerateIdentifier != frescoDrawable2Impl.getImageId()) {
                        return;
                    }
                    DataSource<CloseableReference<CloseableImage>> dataSourceFetchDecodedImage = FrescoController2Impl.this.mImagePipeline.fetchDecodedImage(vitoImageRequest, obj, frescoDrawable2Impl.getImageOriginListener(), jGenerateIdentifier);
                    frescoDrawable2Impl.setDataSource(jGenerateIdentifier, dataSourceFetchDecodedImage);
                    dataSourceFetchDecodedImage.subscribe(frescoDrawable2Impl, FrescoController2Impl.this.mUiThreadExecutor);
                }
            };
            if (this.mConfig.submitFetchOnBgThread()) {
                this.mLightweightBackgroundThreadExecutor.execute(runnable);
            } else {
                runnable.run();
            }
            frescoDrawable2Impl.setFetchSubmitted(true);
            this.mDebugOverlayFactory.update(frescoDrawable2Impl, null);
            return false;
        } finally {
            CloseableReference.closeSafely(cachedImage);
        }
    }

    private void emptyRequestFastPath(FrescoDrawable2Impl frescoDrawable2Impl, VitoImageRequest vitoImageRequest, @Nullable Object obj) {
        frescoDrawable2Impl.close();
        frescoDrawable2Impl.setVitoImageRequestListener(this.mGlobalImageListener);
        frescoDrawable2Impl.getInternalListener().onEmptyEvent(obj);
        frescoDrawable2Impl.setOverlayDrawable(this.mHierarcher.buildOverlayDrawable(vitoImageRequest.resources, vitoImageRequest.imageOptions));
        setUpPlaceholder(frescoDrawable2Impl, vitoImageRequest, Long.MAX_VALUE);
    }

    private void setUpPlaceholder(FrescoDrawable2Impl frescoDrawable2Impl, VitoImageRequest vitoImageRequest, long j) {
        Drawable drawableBuildPlaceholderDrawable = this.mHierarcher.buildPlaceholderDrawable(vitoImageRequest.resources, vitoImageRequest.imageOptions);
        frescoDrawable2Impl.setPlaceholderDrawable(drawableBuildPlaceholderDrawable);
        frescoDrawable2Impl.setImageDrawable(null);
        frescoDrawable2Impl.getInternalListener().onPlaceholderSet(j, vitoImageRequest, drawableBuildPlaceholderDrawable);
    }

    @Override // com.facebook.fresco.vito.core.FrescoController2
    public void release(FrescoDrawableInterface frescoDrawableInterface) {
        if (!(frescoDrawableInterface instanceof FrescoDrawable2Impl)) {
            throw new IllegalArgumentException("Drawable not supported " + frescoDrawableInterface);
        }
        FrescoDrawable2Impl frescoDrawable2Impl = (FrescoDrawable2Impl) frescoDrawableInterface;
        frescoDrawable2Impl.getImagePerfListener().onScheduleReleaseNextFrame(frescoDrawable2Impl);
        frescoDrawable2Impl.scheduleReleaseNextFrame();
    }

    @Override // com.facebook.fresco.vito.core.FrescoController2
    public void releaseImmediately(FrescoDrawableInterface frescoDrawableInterface) {
        if (!(frescoDrawableInterface instanceof FrescoDrawable2Impl)) {
            throw new IllegalArgumentException("Drawable not supported " + frescoDrawableInterface);
        }
        FrescoDrawable2Impl frescoDrawable2Impl = (FrescoDrawable2Impl) frescoDrawableInterface;
        frescoDrawable2Impl.getImagePerfListener().onReleaseImmediately(frescoDrawable2Impl);
        frescoDrawable2Impl.releaseImmediately();
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void setActualImage(FrescoDrawable2Impl frescoDrawable2Impl, VitoImageRequest vitoImageRequest, CloseableReference<CloseableImage> closeableReference, boolean z, @Nullable DataSource<CloseableReference<CloseableImage>> dataSource) {
        ScaleTypeDrawable actualImageWrapper = frescoDrawable2Impl.getActualImageWrapper();
        this.mHierarcher.setupActualImageWrapper(actualImageWrapper, vitoImageRequest.imageOptions, frescoDrawable2Impl.getCallerContext());
        Drawable drawableBuildActualImageDrawable = this.mHierarcher.buildActualImageDrawable(vitoImageRequest.resources, vitoImageRequest.imageOptions, closeableReference);
        actualImageWrapper.setCurrent(drawableBuildActualImageDrawable != 0 ? drawableBuildActualImageDrawable : NopDrawable.INSTANCE);
        frescoDrawable2Impl.setImage(actualImageWrapper, closeableReference);
        if (z || vitoImageRequest.imageOptions.getFadeDurationMs() <= 0) {
            frescoDrawable2Impl.showImageImmediately();
        } else {
            frescoDrawable2Impl.fadeInImage(vitoImageRequest.imageOptions.getFadeDurationMs());
        }
        if (vitoImageRequest.imageOptions.shouldAutoPlay() && (drawableBuildActualImageDrawable instanceof Animatable)) {
            ((Animatable) drawableBuildActualImageDrawable).start();
        }
        ControllerListener2.Extras extrasObtainExtras = obtainExtras(dataSource, closeableReference, frescoDrawable2Impl);
        if (notifyFinalResult(dataSource)) {
            frescoDrawable2Impl.getInternalListener().onFinalImageSet(frescoDrawable2Impl.getImageId(), vitoImageRequest, frescoDrawable2Impl.getImageOrigin(), closeableReference.get(), extrasObtainExtras, drawableBuildActualImageDrawable);
        } else {
            frescoDrawable2Impl.getInternalListener().onIntermediateImageSet(frescoDrawable2Impl.getImageId(), vitoImageRequest, closeableReference.get());
        }
        frescoDrawable2Impl.getImagePerfListener().onImageSuccess(frescoDrawable2Impl, z);
        float progress = 1.0f;
        if (dataSource != null && !dataSource.isFinished()) {
            progress = dataSource.getProgress();
        }
        frescoDrawable2Impl.setProgress(progress);
        this.mDebugOverlayFactory.update(frescoDrawable2Impl, extrasObtainExtras);
    }

    @Override // com.facebook.fresco.vito.core.impl.DrawableDataSubscriber
    public void onNewResult(FrescoDrawable2Impl frescoDrawable2Impl, VitoImageRequest vitoImageRequest, @Nullable DataSource<CloseableReference<CloseableImage>> dataSource) {
        if (dataSource == null || !dataSource.hasResult()) {
            return;
        }
        CloseableReference<CloseableImage> result = dataSource.getResult();
        try {
            if (!CloseableReference.isValid(result)) {
                onFailure(frescoDrawable2Impl, vitoImageRequest, dataSource);
            } else {
                setActualImage(frescoDrawable2Impl, vitoImageRequest, result, false, dataSource);
            }
        } finally {
            CloseableReference.closeSafely(result);
        }
    }

    @Override // com.facebook.fresco.vito.core.impl.DrawableDataSubscriber
    public void onFailure(FrescoDrawable2Impl frescoDrawable2Impl, VitoImageRequest vitoImageRequest, DataSource<CloseableReference<CloseableImage>> dataSource) {
        Drawable drawableBuildErrorDrawable = this.mHierarcher.buildErrorDrawable(vitoImageRequest.resources, vitoImageRequest.imageOptions);
        frescoDrawable2Impl.setProgress(1.0f);
        frescoDrawable2Impl.setImageDrawable(drawableBuildErrorDrawable);
        if (!frescoDrawable2Impl.isDefaultLayerIsOn()) {
            if (vitoImageRequest.imageOptions.getFadeDurationMs() <= 0) {
                frescoDrawable2Impl.showImageImmediately();
            } else {
                frescoDrawable2Impl.fadeInImage(vitoImageRequest.imageOptions.getFadeDurationMs());
            }
        } else {
            frescoDrawable2Impl.setPlaceholderDrawable(null);
            frescoDrawable2Impl.setProgressDrawable(null);
        }
        ControllerListener2.Extras extrasObtainExtras = obtainExtras(dataSource, dataSource.getResult(), frescoDrawable2Impl);
        if (notifyFinalResult(dataSource)) {
            frescoDrawable2Impl.getInternalListener().onFailure(frescoDrawable2Impl.getImageId(), vitoImageRequest, drawableBuildErrorDrawable, dataSource.getFailureCause(), extrasObtainExtras);
        } else {
            frescoDrawable2Impl.getInternalListener().onIntermediateImageFailed(frescoDrawable2Impl.getImageId(), vitoImageRequest, dataSource.getFailureCause());
        }
        frescoDrawable2Impl.getImagePerfListener().onImageError(frescoDrawable2Impl);
        this.mDebugOverlayFactory.update(frescoDrawable2Impl, extrasObtainExtras);
    }

    @Override // com.facebook.fresco.vito.core.impl.DrawableDataSubscriber
    public void onProgressUpdate(FrescoDrawable2Impl frescoDrawable2Impl, VitoImageRequest vitoImageRequest, DataSource<CloseableReference<CloseableImage>> dataSource) {
        boolean zIsFinished = dataSource.isFinished();
        float progress = dataSource.getProgress();
        if (zIsFinished) {
            return;
        }
        frescoDrawable2Impl.setProgress(progress);
    }

    @Override // com.facebook.fresco.vito.core.impl.DrawableDataSubscriber
    public void onRelease(FrescoDrawable2Impl frescoDrawable2Impl) {
        VitoImageRequest imageRequest = frescoDrawable2Impl.getImageRequest();
        if (imageRequest != null) {
            frescoDrawable2Impl.getInternalListener().onRelease(frescoDrawable2Impl.getImageId(), imageRequest, obtainExtras(null, null, frescoDrawable2Impl));
            if (this.mConfig.stopAnimationInOnRelease() && ((!this.mConfig.onlyStopAnimationWhenAutoPlayEnabled() || imageRequest.imageOptions.shouldAutoPlay()) && (frescoDrawable2Impl.getActualImageDrawable() instanceof Animatable))) {
                ((Animatable) frescoDrawable2Impl.getActualImageDrawable()).stop();
            }
        }
        frescoDrawable2Impl.getImagePerfListener().onImageRelease(frescoDrawable2Impl);
    }

    private boolean isAlreadyLoadingImage(FrescoDrawable2Impl frescoDrawable2Impl, VitoImageRequest vitoImageRequest) {
        if (frescoDrawable2Impl.getDrawableDataSubscriber() != this || !frescoDrawable2Impl.isFetchSubmitted()) {
            return false;
        }
        if (this.mConfig.useSmartPropertyDiffing()) {
            return vitoImageRequest.equalsIfHasImage(frescoDrawable2Impl.getImageRequest(), frescoDrawable2Impl.hasImage());
        }
        return vitoImageRequest.equals(frescoDrawable2Impl.getImageRequest());
    }

    private static ControllerListener2.Extras obtainExtras(@Nullable DataSource<CloseableReference<CloseableImage>> dataSource, @Nullable CloseableReference<CloseableImage> closeableReference, FrescoDrawable2 frescoDrawable2) {
        Map<String, Object> extras = closeableReference != null ? closeableReference.get().getExtras() : null;
        VitoImageRequest imageRequest = frescoDrawable2.getImageRequest();
        return MiddlewareUtils.obtainExtras(COMPONENT_EXTRAS, SHORTCUT_EXTRAS, dataSource != null ? dataSource.getExtras() : null, frescoDrawable2.getViewportDimensions(), String.valueOf(frescoDrawable2.getActualImageScaleType()), frescoDrawable2.getActualImageFocusPoint(), extras, frescoDrawable2.getCallerContext(), (imageRequest == null || imageRequest.finalImageRequest == null) ? null : imageRequest.finalImageRequest.getSourceUri());
    }

    private static boolean notifyFinalResult(@Nullable DataSource<CloseableReference<CloseableImage>> dataSource) {
        return dataSource == null || dataSource.isFinished() || dataSource.hasMultipleResults();
    }
}
