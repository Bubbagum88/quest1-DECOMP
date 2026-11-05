package com.facebook.fresco.vito.core.impl;

import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.os.Looper;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.references.CloseableReference;
import com.facebook.datasource.DataSource;
import com.facebook.datasource.DataSubscriber;
import com.facebook.drawee.components.DeferredReleaser;
import com.facebook.drawee.drawable.ScaleTypeDrawable;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.fresco.ui.common.ControllerListener2;
import com.facebook.fresco.vito.core.CombinedImageListener;
import com.facebook.fresco.vito.core.NopDrawable;
import com.facebook.fresco.vito.core.VitoImagePerfListener;
import com.facebook.fresco.vito.core.VitoImageRequest;
import com.facebook.fresco.vito.core.VitoImageRequestListener;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.image.ImageInfo;
import com.facebook.imagepipeline.listener.BaseRequestListener;
import com.facebook.imagepipeline.listener.RequestListener;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FrescoDrawable2Impl extends FrescoDrawable2 implements DataSubscriber<CloseableReference<CloseableImage>> {

    @Nullable
    private Object mCallerContext;

    @Nullable
    private DataSource<CloseableReference<CloseableImage>> mDataSource;
    private boolean mDelayedReleasePending;

    @Nullable
    private DrawableDataSubscriber mDrawableDataSubscriber;

    @Nullable
    private Object mExtras;
    private boolean mFetchSubmitted;
    private long mImageId;
    private final VitoImagePerfListener mImagePerfListener;

    @Nullable
    @VisibleForTesting
    CloseableReference<CloseableImage> mImageReference;

    @Nullable
    private VitoImageRequest mImageRequest;

    @Nullable
    private Runnable mRefetchRunnable;
    private final boolean mUseNewReleaseCallbacks;
    private static final Handler sHandler = new Handler(Looper.getMainLooper());
    private static final DeferredReleaser sDeferredReleaser = DeferredReleaser.getInstance();
    private final CombinedImageListenerImpl mImageListener = new CombinedImageListenerImpl();
    private final Runnable mReleaseRunnable = new Runnable() { // from class: com.facebook.fresco.vito.core.impl.FrescoDrawable2Impl.1
        @Override // java.lang.Runnable
        public void run() {
            FrescoDrawable2Impl.this.scheduleReleaseNextFrame();
        }
    };
    private final ScaleTypeDrawable mActualImageWrapper = new ScaleTypeDrawable(NopDrawable.INSTANCE, ScalingUtils.ScaleType.CENTER_CROP);
    private final RequestListener mImageOriginListener = new BaseRequestListener() { // from class: com.facebook.fresco.vito.core.impl.FrescoDrawable2Impl.2
        @Override // com.facebook.imagepipeline.listener.BaseRequestListener, com.facebook.imagepipeline.producers.ProducerListener
        public void onUltimateProducerReached(String str, String str2, boolean z) {
            FrescoDrawable2Impl.this.mImageOrigin = mapProducerNameToImageOrigin(str2);
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Removed duplicated region for block: B:50:0x00b1  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private int mapProducerNameToImageOrigin(java.lang.String r8) {
            /*
                r7 = this;
                int r0 = r8.hashCode()
                r1 = 7
                r2 = 2
                r3 = 3
                r4 = 4
                r5 = 5
                r6 = 1
                switch(r0) {
                    case -1917159454: goto La6;
                    case -1914072202: goto L9c;
                    case -1683996557: goto L91;
                    case -1579985851: goto L86;
                    case -1307634203: goto L7c;
                    case -1224383234: goto L72;
                    case 473552259: goto L67;
                    case 656304759: goto L5d;
                    case 957714404: goto L53;
                    case 1019542023: goto L48;
                    case 1023071510: goto L3d;
                    case 1721672898: goto L32;
                    case 1793127518: goto L26;
                    case 2109593398: goto L1b;
                    case 2113652014: goto Lf;
                    default: goto Ld;
                }
            Ld:
                goto Lb1
            Lf:
                java.lang.String r0 = "LocalContentUriFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 9
                goto Lb2
            L1b:
                java.lang.String r0 = "PartialDiskCacheProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 5
                goto Lb2
            L26:
                java.lang.String r0 = "LocalContentUriThumbnailFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 10
                goto Lb2
            L32:
                java.lang.String r0 = "DataFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 7
                goto Lb2
            L3d:
                java.lang.String r0 = "PostprocessedBitmapMemoryCacheProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 2
                goto Lb2
            L48:
                java.lang.String r0 = "LocalAssetFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 8
                goto Lb2
            L53:
                java.lang.String r0 = "BitmapMemoryCacheProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 1
                goto Lb2
            L5d:
                java.lang.String r0 = "DiskCacheProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 4
                goto Lb2
            L67:
                java.lang.String r0 = "VideoThumbnailProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 13
                goto Lb2
            L72:
                java.lang.String r0 = "NetworkFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 6
                goto Lb2
            L7c:
                java.lang.String r0 = "EncodedMemoryCacheProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 3
                goto Lb2
            L86:
                java.lang.String r0 = "LocalFileFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 11
                goto Lb2
            L91:
                java.lang.String r0 = "LocalResourceFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 12
                goto Lb2
            L9c:
                java.lang.String r0 = "BitmapMemoryCacheGetProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 0
                goto Lb2
            La6:
                java.lang.String r0 = "QualifiedResourceFetchProducer"
                boolean r8 = r8.equals(r0)
                if (r8 == 0) goto Lb1
                r8 = 14
                goto Lb2
            Lb1:
                r8 = -1
            Lb2:
                switch(r8) {
                    case 0: goto Lba;
                    case 1: goto Lba;
                    case 2: goto Lba;
                    case 3: goto Lb9;
                    case 4: goto Lb8;
                    case 5: goto Lb8;
                    case 6: goto Lb7;
                    case 7: goto Lb6;
                    case 8: goto Lb6;
                    case 9: goto Lb6;
                    case 10: goto Lb6;
                    case 11: goto Lb6;
                    case 12: goto Lb6;
                    case 13: goto Lb6;
                    case 14: goto Lb6;
                    default: goto Lb5;
                }
            Lb5:
                return r6
            Lb6:
                return r1
            Lb7:
                return r2
            Lb8:
                return r3
            Lb9:
                return r4
            Lba:
                return r5
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.fresco.vito.core.impl.FrescoDrawable2Impl.AnonymousClass2.mapProducerNameToImageOrigin(java.lang.String):int");
        }
    };
    private int mImageOrigin = 1;

    @Override // com.facebook.datasource.DataSubscriber
    public void onCancellation(DataSource<CloseableReference<CloseableImage>> dataSource) {
    }

    public FrescoDrawable2Impl(boolean z, @Nullable ControllerListener2<ImageInfo> controllerListener2, VitoImagePerfListener vitoImagePerfListener) {
        this.mUseNewReleaseCallbacks = z;
        this.mImageListener.setImagePerfControllerListener(controllerListener2);
        this.mImagePerfListener = vitoImagePerfListener;
    }

    @Nullable
    public Drawable setImageDrawable(@Nullable Drawable drawable) {
        return setImage(drawable, null);
    }

    @Nullable
    public Drawable setImage(@Nullable Drawable drawable, @Nullable CloseableReference<CloseableImage> closeableReference) {
        cancelReleaseNextFrame();
        cancelReleaseDelayed();
        ScaleTypeDrawable scaleTypeDrawable = this.mActualImageWrapper;
        if (drawable != scaleTypeDrawable) {
            scaleTypeDrawable.setCurrent(NopDrawable.INSTANCE);
        }
        CloseableReference.closeSafely(this.mImageReference);
        this.mImageReference = CloseableReference.cloneOrNull(closeableReference);
        return setDrawable(1, drawable);
    }

    public ScaleTypeDrawable getActualImageWrapper() {
        return this.mActualImageWrapper;
    }

    @Nullable
    public Drawable getActualImageDrawable() {
        Drawable drawable = getDrawable(1);
        ScaleTypeDrawable scaleTypeDrawable = this.mActualImageWrapper;
        return drawable == scaleTypeDrawable ? scaleTypeDrawable.getDrawable() : drawable;
    }

    public synchronized void setDataSource(long j, @Nullable DataSource<CloseableReference<CloseableImage>> dataSource) {
        if (j != this.mImageId) {
            return;
        }
        if (this.mDataSource != null && this.mDataSource != dataSource) {
            this.mDataSource.close();
        }
        this.mDataSource = dataSource;
    }

    public void setFetchSubmitted(boolean z) {
        this.mFetchSubmitted = z;
    }

    public boolean isFetchSubmitted() {
        return this.mFetchSubmitted;
    }

    public void setDrawableDataSubscriber(@Nullable DrawableDataSubscriber drawableDataSubscriber) {
        this.mDrawableDataSubscriber = drawableDataSubscriber;
    }

    @Nullable
    public DrawableDataSubscriber getDrawableDataSubscriber() {
        return this.mDrawableDataSubscriber;
    }

    public void setImageRequest(@Nullable VitoImageRequest vitoImageRequest) {
        this.mImageRequest = vitoImageRequest;
    }

    public void setCallerContext(@Nullable Object obj) {
        this.mCallerContext = obj;
    }

    @Override // com.facebook.fresco.vito.core.FrescoDrawableInterface
    @Nullable
    public Object getCallerContext() {
        return this.mCallerContext;
    }

    public void setImageListener(@Nullable ImageListener imageListener) {
        this.mImageListener.setImageListener(imageListener);
    }

    public void setVitoImageRequestListener(@Nullable VitoImageRequestListener vitoImageRequestListener) {
        this.mImageListener.setVitoImageRequestListener(vitoImageRequestListener);
    }

    public CombinedImageListener getInternalListener() {
        return this.mImageListener;
    }

    public RequestListener getImageOriginListener() {
        return this.mImageOriginListener;
    }

    @Override // com.facebook.fresco.vito.core.FrescoDrawableInterface
    @Nullable
    public VitoImageRequest getImageRequest() {
        return this.mImageRequest;
    }

    public synchronized void setImageId(long j) {
        this.mImageId = j;
    }

    @Override // com.facebook.fresco.vito.core.FrescoDrawableInterface
    public synchronized long getImageId() {
        return this.mImageId;
    }

    public void setImageOrigin(int i) {
        this.mImageOrigin = i;
    }

    public int getImageOrigin() {
        return this.mImageOrigin;
    }

    @Override // com.facebook.drawee.components.DeferredReleaser.Releasable
    public void release() {
        close();
    }

    @Override // com.facebook.drawee.drawable.FadeDrawable
    public void reset() {
        close();
    }

    @Override // com.facebook.fresco.vito.core.impl.FrescoDrawable2, java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() {
        cancelReleaseNextFrame();
        cancelReleaseDelayed();
        if (this.mUseNewReleaseCallbacks && this.mFetchSubmitted && this.mDrawableDataSubscriber != null) {
            this.mDrawableDataSubscriber.onRelease(this);
        }
        setImageId(0L);
        super.close();
        super.reset();
        this.mActualImageWrapper.setCurrent(NopDrawable.INSTANCE);
        CloseableReference.closeSafely(this.mImageReference);
        this.mImageReference = null;
        this.mDrawableDataSubscriber = null;
        if (this.mDataSource != null) {
            this.mDataSource.close();
        }
        this.mDataSource = null;
        this.mFetchSubmitted = false;
        this.mImageRequest = null;
        this.mImageOrigin = 1;
        this.mExtras = null;
        setOnFadeListener(null);
        this.mImageListener.onReset();
    }

    public void cancelReleaseDelayed() {
        if (this.mDelayedReleasePending) {
            sHandler.removeCallbacks(this.mReleaseRunnable);
            this.mDelayedReleasePending = false;
        }
    }

    public void scheduleReleaseNextFrame() {
        DrawableDataSubscriber drawableDataSubscriber;
        cancelReleaseDelayed();
        sDeferredReleaser.scheduleDeferredRelease(this);
        if (this.mUseNewReleaseCallbacks || (drawableDataSubscriber = this.mDrawableDataSubscriber) == null) {
            return;
        }
        drawableDataSubscriber.onRelease(this);
    }

    public void releaseImmediately() {
        DrawableDataSubscriber drawableDataSubscriber;
        if (!this.mUseNewReleaseCallbacks && (drawableDataSubscriber = this.mDrawableDataSubscriber) != null) {
            drawableDataSubscriber.onRelease(this);
        }
        close();
    }

    public void cancelReleaseNextFrame() {
        sDeferredReleaser.cancelDeferredRelease(this);
    }

    @Override // com.facebook.datasource.DataSubscriber
    public void onNewResult(DataSource<CloseableReference<CloseableImage>> dataSource) {
        VitoImageRequest vitoImageRequest;
        DrawableDataSubscriber drawableDataSubscriber;
        if (dataSource != this.mDataSource || (vitoImageRequest = this.mImageRequest) == null || (drawableDataSubscriber = this.mDrawableDataSubscriber) == null) {
            getImagePerfListener().onIgnoreResult(this);
        } else {
            drawableDataSubscriber.onNewResult(this, vitoImageRequest, dataSource);
        }
    }

    @Override // com.facebook.datasource.DataSubscriber
    public void onFailure(DataSource<CloseableReference<CloseableImage>> dataSource) {
        VitoImageRequest vitoImageRequest;
        DrawableDataSubscriber drawableDataSubscriber;
        if (dataSource != this.mDataSource || (vitoImageRequest = this.mImageRequest) == null || (drawableDataSubscriber = this.mDrawableDataSubscriber) == null) {
            getImagePerfListener().onIgnoreFailure(this);
        } else {
            drawableDataSubscriber.onFailure(this, vitoImageRequest, dataSource);
        }
    }

    @Override // com.facebook.datasource.DataSubscriber
    public void onProgressUpdate(DataSource<CloseableReference<CloseableImage>> dataSource) {
        VitoImageRequest vitoImageRequest;
        DrawableDataSubscriber drawableDataSubscriber;
        if (dataSource != this.mDataSource || (vitoImageRequest = this.mImageRequest) == null || (drawableDataSubscriber = this.mDrawableDataSubscriber) == null) {
            return;
        }
        drawableDataSubscriber.onProgressUpdate(this, vitoImageRequest, dataSource);
    }

    @Override // com.facebook.fresco.vito.core.FrescoDrawableInterface
    @Nullable
    public Runnable getRefetchRunnable() {
        return this.mRefetchRunnable;
    }

    @Override // com.facebook.fresco.vito.core.FrescoDrawableInterface
    public void setRefetchRunnable(@Nullable Runnable runnable) {
        this.mRefetchRunnable = runnable;
    }

    @Override // com.facebook.fresco.vito.core.FrescoDrawableInterface
    public VitoImagePerfListener getImagePerfListener() {
        return this.mImagePerfListener;
    }

    @Override // com.facebook.fresco.vito.core.impl.FrescoDrawable2
    public int getActualImageWidthPx() {
        if (CloseableReference.isValid(this.mImageReference)) {
            return this.mImageReference.get().getWidth();
        }
        return -1;
    }

    @Override // com.facebook.fresco.vito.core.impl.FrescoDrawable2
    public int getActualImageHeightPx() {
        if (CloseableReference.isValid(this.mImageReference)) {
            return this.mImageReference.get().getHeight();
        }
        return -1;
    }
}
