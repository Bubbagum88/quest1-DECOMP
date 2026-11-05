package com.facebook.imagepipeline.producers;

import android.graphics.Bitmap;
import android.net.Uri;
import com.facebook.common.internal.ImmutableMap;
import com.facebook.common.internal.Supplier;
import com.facebook.common.logging.FLog;
import com.facebook.common.memory.ByteArrayPool;
import com.facebook.common.references.CloseableReference;
import com.facebook.common.util.ExceptionWithNoStacktrace;
import com.facebook.common.util.UriUtil;
import com.facebook.imageformat.DefaultImageFormats;
import com.facebook.imageformat.ImageFormat;
import com.facebook.imagepipeline.common.ImageDecodeOptions;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.imagepipeline.common.RotationOptions;
import com.facebook.imagepipeline.core.CloseableReferenceFactory;
import com.facebook.imagepipeline.decoder.DecodeException;
import com.facebook.imagepipeline.decoder.ImageDecoder;
import com.facebook.imagepipeline.decoder.ProgressiveJpegConfig;
import com.facebook.imagepipeline.decoder.ProgressiveJpegParser;
import com.facebook.imagepipeline.image.CloseableBitmap;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.image.CloseableStaticBitmap;
import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.imagepipeline.image.ImmutableQualityInfo;
import com.facebook.imagepipeline.image.QualityInfo;
import com.facebook.imagepipeline.producers.DecodeProducer;
import com.facebook.imagepipeline.producers.JobScheduler;
import com.facebook.imagepipeline.request.ImageRequest;
import com.facebook.imagepipeline.systrace.FrescoSystrace;
import com.facebook.imagepipeline.transcoder.DownsampleUtil;
import com.facebook.imageutils.BitmapUtil;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.Executor;
import javax.annotation.concurrent.GuardedBy;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DecodeProducer.kt */
@Metadata
/* loaded from: classes.dex */
public final class DecodeProducer implements Producer<CloseableReference<CloseableImage>> {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final ByteArrayPool byteArrayPool;

    @NotNull
    private final CloseableReferenceFactory closeableReferenceFactory;
    private final boolean decodeCancellationEnabled;
    private final boolean downsampleEnabled;
    private final boolean downsampleEnabledForNetwork;

    @NotNull
    private final Executor executor;

    @NotNull
    private final ImageDecoder imageDecoder;

    @NotNull
    private final Producer<EncodedImage> inputProducer;
    private final int maxBitmapSize;

    @NotNull
    private final ProgressiveJpegConfig progressiveJpegConfig;

    @Nullable
    private final Runnable reclaimMemoryRunnable;

    @NotNull
    private final Supplier<Boolean> recoverFromDecoderOOM;

    public DecodeProducer(@NotNull ByteArrayPool byteArrayPool, @NotNull Executor executor, @NotNull ImageDecoder imageDecoder, @NotNull ProgressiveJpegConfig progressiveJpegConfig, boolean z, boolean z2, boolean z3, @NotNull Producer<EncodedImage> inputProducer, int i, @NotNull CloseableReferenceFactory closeableReferenceFactory, @Nullable Runnable runnable, @NotNull Supplier<Boolean> recoverFromDecoderOOM) {
        Intrinsics.checkNotNullParameter(byteArrayPool, "byteArrayPool");
        Intrinsics.checkNotNullParameter(executor, "executor");
        Intrinsics.checkNotNullParameter(imageDecoder, "imageDecoder");
        Intrinsics.checkNotNullParameter(progressiveJpegConfig, "progressiveJpegConfig");
        Intrinsics.checkNotNullParameter(inputProducer, "inputProducer");
        Intrinsics.checkNotNullParameter(closeableReferenceFactory, "closeableReferenceFactory");
        Intrinsics.checkNotNullParameter(recoverFromDecoderOOM, "recoverFromDecoderOOM");
        this.byteArrayPool = byteArrayPool;
        this.executor = executor;
        this.imageDecoder = imageDecoder;
        this.progressiveJpegConfig = progressiveJpegConfig;
        this.downsampleEnabled = z;
        this.downsampleEnabledForNetwork = z2;
        this.decodeCancellationEnabled = z3;
        this.inputProducer = inputProducer;
        this.maxBitmapSize = i;
        this.closeableReferenceFactory = closeableReferenceFactory;
        this.reclaimMemoryRunnable = runnable;
        this.recoverFromDecoderOOM = recoverFromDecoderOOM;
    }

    @NotNull
    public final Executor getExecutor() {
        return this.executor;
    }

    @NotNull
    public final ImageDecoder getImageDecoder() {
        return this.imageDecoder;
    }

    public final boolean getDownsampleEnabled() {
        return this.downsampleEnabled;
    }

    public final boolean getDownsampleEnabledForNetwork() {
        return this.downsampleEnabledForNetwork;
    }

    @NotNull
    public final CloseableReferenceFactory getCloseableReferenceFactory() {
        return this.closeableReferenceFactory;
    }

    @Nullable
    public final Runnable getReclaimMemoryRunnable() {
        return this.reclaimMemoryRunnable;
    }

    @NotNull
    public final Supplier<Boolean> getRecoverFromDecoderOOM() {
        return this.recoverFromDecoderOOM;
    }

    @Override // com.facebook.imagepipeline.producers.Producer
    public void produceResults(@NotNull Consumer<CloseableReference<CloseableImage>> consumer, @NotNull ProducerContext context) {
        Intrinsics.checkNotNullParameter(consumer, "consumer");
        Intrinsics.checkNotNullParameter(context, "context");
        FrescoSystrace frescoSystrace = FrescoSystrace.INSTANCE;
        if (!FrescoSystrace.isTracing()) {
            ImageRequest imageRequest = context.getImageRequest();
            Intrinsics.checkNotNullExpressionValue(imageRequest, "context.imageRequest");
            this.inputProducer.produceResults(!UriUtil.isNetworkUri(imageRequest.getSourceUri()) ? new LocalImagesProgressiveDecoder(this, consumer, context, this.decodeCancellationEnabled, this.maxBitmapSize) : new NetworkImagesProgressiveDecoder(this, consumer, context, new ProgressiveJpegParser(this.byteArrayPool), this.progressiveJpegConfig, this.decodeCancellationEnabled, this.maxBitmapSize), context);
            return;
        }
        FrescoSystrace.beginSection("DecodeProducer#produceResults");
        try {
            ImageRequest imageRequest2 = context.getImageRequest();
            Intrinsics.checkNotNullExpressionValue(imageRequest2, "context.imageRequest");
            this.inputProducer.produceResults(!UriUtil.isNetworkUri(imageRequest2.getSourceUri()) ? new LocalImagesProgressiveDecoder(this, consumer, context, this.decodeCancellationEnabled, this.maxBitmapSize) : new NetworkImagesProgressiveDecoder(this, consumer, context, new ProgressiveJpegParser(this.byteArrayPool), this.progressiveJpegConfig, this.decodeCancellationEnabled, this.maxBitmapSize), context);
            Unit unit = Unit.INSTANCE;
        } finally {
            FrescoSystrace.endSection();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* compiled from: DecodeProducer.kt */
    @Metadata
    abstract class ProgressiveDecoder extends DelegatingConsumer<EncodedImage, CloseableReference<CloseableImage>> {

        @NotNull
        private final String TAG;

        @NotNull
        private final ImageDecodeOptions imageDecodeOptions;

        @GuardedBy("this")
        private boolean isFinished;

        @NotNull
        private final JobScheduler jobScheduler;
        private int lastScheduledScanNumber;

        @NotNull
        private final ProducerContext producerContext;

        @NotNull
        private final ProducerListener2 producerListener;
        final /* synthetic */ DecodeProducer this$0;

        protected abstract int getIntermediateImageEndOffset(@NotNull EncodedImage encodedImage);

        @NotNull
        protected abstract QualityInfo getQualityInfo();

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public ProgressiveDecoder(@NotNull DecodeProducer decodeProducer, @NotNull Consumer<CloseableReference<CloseableImage>> consumer, ProducerContext producerContext, final boolean z, final int i) {
            super(consumer);
            Intrinsics.checkNotNullParameter(consumer, "consumer");
            Intrinsics.checkNotNullParameter(producerContext, "producerContext");
            this.this$0 = decodeProducer;
            this.producerContext = producerContext;
            this.TAG = "ProgressiveDecoder";
            ProducerListener2 producerListener = this.producerContext.getProducerListener();
            Intrinsics.checkNotNullExpressionValue(producerListener, "producerContext.producerListener");
            this.producerListener = producerListener;
            ImageDecodeOptions imageDecodeOptions = this.producerContext.getImageRequest().getImageDecodeOptions();
            Intrinsics.checkNotNullExpressionValue(imageDecodeOptions, "producerContext.imageRequest.imageDecodeOptions");
            this.imageDecodeOptions = imageDecodeOptions;
            final DecodeProducer decodeProducer2 = this.this$0;
            this.jobScheduler = new JobScheduler(this.this$0.getExecutor(), new JobScheduler.JobRunnable() { // from class: com.facebook.imagepipeline.producers.DecodeProducer$ProgressiveDecoder$job$1
                @Override // com.facebook.imagepipeline.producers.JobScheduler.JobRunnable
                public final void run(@Nullable EncodedImage encodedImage, int i2) throws IOException {
                    if (encodedImage != null) {
                        ImageRequest imageRequest = this.this$0.producerContext.getImageRequest();
                        Intrinsics.checkNotNullExpressionValue(imageRequest, "producerContext.imageRequest");
                        this.this$0.producerContext.setExtra("image_format", encodedImage.getImageFormat().getName());
                        Uri sourceUri = imageRequest.getSourceUri();
                        encodedImage.setSource(sourceUri != null ? sourceUri.toString() : null);
                        if ((decodeProducer2.getDownsampleEnabled() || !BaseConsumer.statusHasFlag(i2, 16)) && (decodeProducer2.getDownsampleEnabledForNetwork() || !UriUtil.isNetworkUri(imageRequest.getSourceUri()))) {
                            RotationOptions rotationOptions = imageRequest.getRotationOptions();
                            Intrinsics.checkNotNullExpressionValue(rotationOptions, "request.rotationOptions");
                            encodedImage.setSampleSize(DownsampleUtil.determineSampleSize(rotationOptions, imageRequest.getResizeOptions(), encodedImage, i));
                        }
                        if (this.this$0.producerContext.getImagePipelineConfig().getExperiments().getDownsampleIfLargeBitmap()) {
                            this.this$0.maybeIncreaseSampleSize(encodedImage);
                        }
                        DecodeProducer.ProgressiveDecoder progressiveDecoder = this.this$0;
                        progressiveDecoder.doDecode(encodedImage, i2, progressiveDecoder.getLastScheduledScanNumber());
                    }
                }
            }, this.imageDecodeOptions.minDecodeIntervalMs);
            this.producerContext.addCallbacks(new BaseProducerContextCallbacks() { // from class: com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder.1
                @Override // com.facebook.imagepipeline.producers.BaseProducerContextCallbacks, com.facebook.imagepipeline.producers.ProducerContextCallbacks
                public void onIsIntermediateResultExpectedChanged() {
                    if (ProgressiveDecoder.this.producerContext.isIntermediateResultExpected()) {
                        ProgressiveDecoder.this.jobScheduler.scheduleJob();
                    }
                }

                @Override // com.facebook.imagepipeline.producers.BaseProducerContextCallbacks, com.facebook.imagepipeline.producers.ProducerContextCallbacks
                public void onCancellationRequested() {
                    if (z) {
                        ProgressiveDecoder.this.handleCancellation();
                    }
                }
            });
        }

        protected final int getLastScheduledScanNumber() {
            return this.lastScheduledScanNumber;
        }

        protected final void setLastScheduledScanNumber(int i) {
            this.lastScheduledScanNumber = i;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void maybeIncreaseSampleSize(EncodedImage encodedImage) {
            if (encodedImage.getImageFormat() != DefaultImageFormats.JPEG) {
                return;
            }
            encodedImage.setSampleSize(DownsampleUtil.determineSampleSizeJPEG(encodedImage, BitmapUtil.getPixelSizeForBitmapConfig(this.imageDecodeOptions.bitmapConfig), 104857600));
        }

        @Override // com.facebook.imagepipeline.producers.BaseConsumer
        public void onNewResultImpl(@Nullable EncodedImage encodedImage, int i) {
            FrescoSystrace frescoSystrace = FrescoSystrace.INSTANCE;
            if (!FrescoSystrace.isTracing()) {
                boolean zIsLast = BaseConsumer.isLast(i);
                if (zIsLast) {
                    if (encodedImage == null) {
                        boolean zAreEqual = Intrinsics.areEqual(this.producerContext.getExtra("cached_value_found"), true);
                        if (!this.producerContext.getImagePipelineConfig().getExperiments().getCancelDecodeOnCacheMiss() || this.producerContext.getLowestPermittedRequestLevel() == ImageRequest.RequestLevel.FULL_FETCH || zAreEqual) {
                            handleError(new ExceptionWithNoStacktrace("Encoded image is null."));
                            return;
                        }
                    } else if (!encodedImage.isValid()) {
                        handleError(new ExceptionWithNoStacktrace("Encoded image is not valid."));
                        return;
                    }
                }
                if (updateDecodeJob(encodedImage, i)) {
                    boolean zStatusHasFlag = BaseConsumer.statusHasFlag(i, 4);
                    if (zIsLast || zStatusHasFlag || this.producerContext.isIntermediateResultExpected()) {
                        this.jobScheduler.scheduleJob();
                        return;
                    }
                    return;
                }
                return;
            }
            FrescoSystrace.beginSection("DecodeProducer#onNewResultImpl");
            try {
                boolean zIsLast2 = BaseConsumer.isLast(i);
                if (zIsLast2) {
                    if (encodedImage == null) {
                        boolean zAreEqual2 = Intrinsics.areEqual(this.producerContext.getExtra("cached_value_found"), true);
                        if (!this.producerContext.getImagePipelineConfig().getExperiments().getCancelDecodeOnCacheMiss() || this.producerContext.getLowestPermittedRequestLevel() == ImageRequest.RequestLevel.FULL_FETCH || zAreEqual2) {
                            handleError(new ExceptionWithNoStacktrace("Encoded image is null."));
                            return;
                        }
                    } else if (!encodedImage.isValid()) {
                        handleError(new ExceptionWithNoStacktrace("Encoded image is not valid."));
                        return;
                    }
                }
                if (updateDecodeJob(encodedImage, i)) {
                    boolean zStatusHasFlag2 = BaseConsumer.statusHasFlag(i, 4);
                    if (zIsLast2 || zStatusHasFlag2 || this.producerContext.isIntermediateResultExpected()) {
                        this.jobScheduler.scheduleJob();
                    }
                    Unit unit = Unit.INSTANCE;
                }
            } finally {
                FrescoSystrace.endSection();
            }
        }

        @Override // com.facebook.imagepipeline.producers.DelegatingConsumer, com.facebook.imagepipeline.producers.BaseConsumer
        protected void onProgressUpdateImpl(float f) {
            super.onProgressUpdateImpl(f * 0.99f);
        }

        @Override // com.facebook.imagepipeline.producers.DelegatingConsumer, com.facebook.imagepipeline.producers.BaseConsumer
        public void onFailureImpl(@NotNull Throwable t) {
            Intrinsics.checkNotNullParameter(t, "t");
            handleError(t);
        }

        @Override // com.facebook.imagepipeline.producers.DelegatingConsumer, com.facebook.imagepipeline.producers.BaseConsumer
        public void onCancellationImpl() {
            handleCancellation();
        }

        protected boolean updateDecodeJob(@Nullable EncodedImage encodedImage, int i) {
            return this.jobScheduler.updateJob(encodedImage, i);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void doDecode(EncodedImage encodedImage, int i, int i2) throws IOException {
            String string;
            int size;
            QualityInfo quality;
            String str;
            CloseableImage closeableImage;
            CloseableImage closeableImageInternalDecode;
            int i3 = i;
            if ((encodedImage.getImageFormat() == DefaultImageFormats.JPEG || !BaseConsumer.isNotLast(i)) && !this.isFinished && EncodedImage.isValid(encodedImage)) {
                ImageFormat imageFormat = encodedImage.getImageFormat();
                String name = imageFormat != null ? imageFormat.getName() : "unknown";
                Intrinsics.checkNotNullExpressionValue(name, "if (imageFormat != null)…    \"unknown\"\n          }");
                StringBuilder sb = new StringBuilder();
                sb.append(encodedImage.getWidth());
                sb.append('x');
                sb.append(encodedImage.getHeight());
                String string2 = sb.toString();
                String strValueOf = String.valueOf(encodedImage.getSampleSize());
                boolean zIsLast = BaseConsumer.isLast(i);
                boolean z = zIsLast && !BaseConsumer.statusHasFlag(i3, 8);
                boolean zStatusHasFlag = BaseConsumer.statusHasFlag(i3, 4);
                ResizeOptions resizeOptions = this.producerContext.getImageRequest().getResizeOptions();
                if (resizeOptions != null) {
                    StringBuilder sb2 = new StringBuilder();
                    sb2.append(resizeOptions.width);
                    sb2.append('x');
                    sb2.append(resizeOptions.height);
                    string = sb2.toString();
                } else {
                    string = "unknown";
                }
                try {
                    long queuedTime = this.jobScheduler.getQueuedTime();
                    String string3 = this.producerContext.getImageRequest().getSourceUri().toString();
                    Intrinsics.checkNotNullExpressionValue(string3, "producerContext.imageRequest.sourceUri.toString()");
                    if (z || zStatusHasFlag) {
                        size = encodedImage.getSize();
                    } else {
                        size = getIntermediateImageEndOffset(encodedImage);
                    }
                    if (z || zStatusHasFlag) {
                        quality = ImmutableQualityInfo.FULL_QUALITY;
                    } else {
                        quality = getQualityInfo();
                    }
                    this.producerListener.onProducerStart(this.producerContext, "DecodeProducer");
                    try {
                        try {
                            Intrinsics.checkNotNullExpressionValue(quality, "quality");
                            closeableImageInternalDecode = internalDecode(encodedImage, size, quality);
                        } catch (DecodeException e) {
                            EncodedImage encodedImage2 = e.getEncodedImage();
                            String str2 = this.TAG;
                            Object[] objArr = new Object[4];
                            objArr[0] = e.getMessage();
                            objArr[1] = string3;
                            str = "DecodeProducer";
                            try {
                                objArr[2] = encodedImage2.getFirstBytesAsHexString(10);
                                objArr[3] = Integer.valueOf(encodedImage2.getSize());
                                FLog.w(str2, "%s, {uri: %s, firstEncodedBytes: %s, length: %d}", objArr);
                                throw e;
                            } catch (Exception e2) {
                                e = e2;
                                closeableImage = null;
                                Intrinsics.checkNotNullExpressionValue(quality, "quality");
                                this.producerListener.onProducerFinishWithFailure(this.producerContext, str, e, getExtraMap(closeableImage, queuedTime, quality, zIsLast, name, string2, string, strValueOf));
                                handleError(e);
                            }
                        }
                    } catch (Exception e3) {
                        e = e3;
                        str = "DecodeProducer";
                        closeableImage = null;
                        Intrinsics.checkNotNullExpressionValue(quality, "quality");
                        this.producerListener.onProducerFinishWithFailure(this.producerContext, str, e, getExtraMap(closeableImage, queuedTime, quality, zIsLast, name, string2, string, strValueOf));
                        handleError(e);
                    }
                    try {
                        if (encodedImage.getSampleSize() != 1) {
                            i3 |= 16;
                        }
                        this.producerListener.onProducerFinishWithSuccess(this.producerContext, "DecodeProducer", getExtraMap(closeableImageInternalDecode, queuedTime, quality, zIsLast, name, string2, string, strValueOf));
                        setImageExtras(encodedImage, closeableImageInternalDecode, i2);
                        handleResult(closeableImageInternalDecode, i3);
                    } catch (Exception e4) {
                        e = e4;
                        str = "DecodeProducer";
                        closeableImage = closeableImageInternalDecode;
                        Intrinsics.checkNotNullExpressionValue(quality, "quality");
                        this.producerListener.onProducerFinishWithFailure(this.producerContext, str, e, getExtraMap(closeableImage, queuedTime, quality, zIsLast, name, string2, string, strValueOf));
                        handleError(e);
                    }
                } finally {
                    EncodedImage.closeSafely(encodedImage);
                }
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:7:0x0022  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private final com.facebook.imagepipeline.image.CloseableImage internalDecode(com.facebook.imagepipeline.image.EncodedImage r4, int r5, com.facebook.imagepipeline.image.QualityInfo r6) {
            /*
                r3 = this;
                com.facebook.imagepipeline.producers.DecodeProducer r0 = r3.this$0
                java.lang.Runnable r0 = r0.getReclaimMemoryRunnable()
                if (r0 == 0) goto L22
                com.facebook.imagepipeline.producers.DecodeProducer r0 = r3.this$0
                com.facebook.common.internal.Supplier r0 = r0.getRecoverFromDecoderOOM()
                java.lang.Object r0 = r0.get()
                java.lang.String r1 = "recoverFromDecoderOOM.get()"
                kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r1)
                java.lang.Boolean r0 = (java.lang.Boolean) r0
                boolean r0 = r0.booleanValue()
                if (r0 == 0) goto L22
                r0 = 1
                goto L23
            L22:
                r0 = 0
            L23:
                com.facebook.imagepipeline.producers.DecodeProducer r1 = r3.this$0     // Catch: java.lang.OutOfMemoryError -> L30
                com.facebook.imagepipeline.decoder.ImageDecoder r1 = r1.getImageDecoder()     // Catch: java.lang.OutOfMemoryError -> L30
                com.facebook.imagepipeline.common.ImageDecodeOptions r2 = r3.imageDecodeOptions     // Catch: java.lang.OutOfMemoryError -> L30
                com.facebook.imagepipeline.image.CloseableImage r4 = r1.decode(r4, r5, r6, r2)     // Catch: java.lang.OutOfMemoryError -> L30
                goto L4e
            L30:
                r1 = move-exception
                if (r0 == 0) goto L4f
                com.facebook.imagepipeline.producers.DecodeProducer r0 = r3.this$0
                java.lang.Runnable r0 = r0.getReclaimMemoryRunnable()
                kotlin.jvm.internal.Intrinsics.checkNotNull(r0)
                r0.run()
                java.lang.System.gc()
                com.facebook.imagepipeline.producers.DecodeProducer r0 = r3.this$0
                com.facebook.imagepipeline.decoder.ImageDecoder r0 = r0.getImageDecoder()
                com.facebook.imagepipeline.common.ImageDecodeOptions r1 = r3.imageDecodeOptions
                com.facebook.imagepipeline.image.CloseableImage r4 = r0.decode(r4, r5, r6, r1)
            L4e:
                return r4
            L4f:
                throw r1
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder.internalDecode(com.facebook.imagepipeline.image.EncodedImage, int, com.facebook.imagepipeline.image.QualityInfo):com.facebook.imagepipeline.image.CloseableImage");
        }

        private final void setImageExtras(EncodedImage encodedImage, CloseableImage closeableImage, int i) {
            this.producerContext.setExtra("encoded_width", Integer.valueOf(encodedImage.getWidth()));
            this.producerContext.setExtra("encoded_height", Integer.valueOf(encodedImage.getHeight()));
            this.producerContext.setExtra("encoded_size", Integer.valueOf(encodedImage.getSize()));
            if (closeableImage instanceof CloseableBitmap) {
                Bitmap underlyingBitmap = ((CloseableBitmap) closeableImage).getUnderlyingBitmap();
                Intrinsics.checkNotNullExpressionValue(underlyingBitmap, "image.underlyingBitmap");
                this.producerContext.setExtra("bitmap_config", String.valueOf(underlyingBitmap.getConfig()));
            }
            if (closeableImage != null) {
                closeableImage.setImageExtras(this.producerContext.getExtras());
            }
            this.producerContext.setExtra("last_scan_num", Integer.valueOf(i));
        }

        private final Map<String, String> getExtraMap(CloseableImage closeableImage, long j, QualityInfo qualityInfo, boolean z, String str, String str2, String str3, String str4) {
            Object obj;
            String string = null;
            if (!this.producerListener.requiresExtraMap(this.producerContext, "DecodeProducer")) {
                return null;
            }
            String strValueOf = String.valueOf(j);
            String strValueOf2 = String.valueOf(qualityInfo.isOfGoodEnoughQuality());
            String strValueOf3 = String.valueOf(z);
            if (closeableImage != null && (obj = closeableImage.getExtras().get("non_fatal_decode_error")) != null) {
                string = obj.toString();
            }
            String str5 = string;
            if (closeableImage instanceof CloseableStaticBitmap) {
                Bitmap underlyingBitmap = ((CloseableStaticBitmap) closeableImage).getUnderlyingBitmap();
                Intrinsics.checkNotNullExpressionValue(underlyingBitmap, "image.underlyingBitmap");
                StringBuilder sb = new StringBuilder();
                sb.append(underlyingBitmap.getWidth());
                sb.append('x');
                sb.append(underlyingBitmap.getHeight());
                String string2 = sb.toString();
                HashMap map = new HashMap(8);
                map.put("bitmapSize", string2);
                map.put("queueTime", strValueOf);
                map.put("hasGoodQuality", strValueOf2);
                map.put("isFinal", strValueOf3);
                map.put("encodedImageSize", str2);
                map.put("imageFormat", str);
                map.put("requestedImageSize", str3);
                map.put("sampleSize", str4);
                map.put("byteCount", underlyingBitmap.getByteCount() + "");
                if (str5 != null) {
                    map.put("non_fatal_decode_error", str5);
                }
                return ImmutableMap.copyOf((Map) map);
            }
            HashMap map2 = new HashMap(7);
            map2.put("queueTime", strValueOf);
            map2.put("hasGoodQuality", strValueOf2);
            map2.put("isFinal", strValueOf3);
            map2.put("encodedImageSize", str2);
            map2.put("imageFormat", str);
            map2.put("requestedImageSize", str3);
            map2.put("sampleSize", str4);
            if (str5 != null) {
                map2.put("non_fatal_decode_error", str5);
            }
            return ImmutableMap.copyOf((Map) map2);
        }

        private final void maybeFinish(boolean z) {
            synchronized (this) {
                if (z) {
                    if (!this.isFinished) {
                        getConsumer().onProgressUpdate(1.0f);
                        this.isFinished = true;
                        Unit unit = Unit.INSTANCE;
                        this.jobScheduler.clearJob();
                    }
                }
            }
        }

        private final void handleResult(CloseableImage closeableImage, int i) {
            CloseableReference<CloseableImage> closeableReferenceCreate = this.this$0.getCloseableReferenceFactory().create(closeableImage);
            try {
                maybeFinish(BaseConsumer.isLast(i));
                getConsumer().onNewResult(closeableReferenceCreate, i);
            } finally {
                CloseableReference.closeSafely(closeableReferenceCreate);
            }
        }

        private final void handleError(Throwable th) {
            maybeFinish(true);
            getConsumer().onFailure(th);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void handleCancellation() {
            maybeFinish(true);
            getConsumer().onCancellation();
        }
    }

    /* compiled from: DecodeProducer.kt */
    @Metadata
    private final class LocalImagesProgressiveDecoder extends ProgressiveDecoder {
        final /* synthetic */ DecodeProducer this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public LocalImagesProgressiveDecoder(@NotNull DecodeProducer decodeProducer, @NotNull Consumer<CloseableReference<CloseableImage>> consumer, ProducerContext producerContext, boolean z, int i) {
            super(decodeProducer, consumer, producerContext, z, i);
            Intrinsics.checkNotNullParameter(consumer, "consumer");
            Intrinsics.checkNotNullParameter(producerContext, "producerContext");
            this.this$0 = decodeProducer;
        }

        @Override // com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder
        protected synchronized boolean updateDecodeJob(@Nullable EncodedImage encodedImage, int i) {
            return BaseConsumer.isNotLast(i) ? false : super.updateDecodeJob(encodedImage, i);
        }

        @Override // com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder
        protected int getIntermediateImageEndOffset(@NotNull EncodedImage encodedImage) {
            Intrinsics.checkNotNullParameter(encodedImage, "encodedImage");
            return encodedImage.getSize();
        }

        @Override // com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder
        @NotNull
        protected QualityInfo getQualityInfo() {
            QualityInfo qualityInfoOf = ImmutableQualityInfo.of(0, false, false);
            Intrinsics.checkNotNullExpressionValue(qualityInfoOf, "of(0, false, false)");
            return qualityInfoOf;
        }
    }

    /* compiled from: DecodeProducer.kt */
    @Metadata
    private final class NetworkImagesProgressiveDecoder extends ProgressiveDecoder {

        @NotNull
        private final ProgressiveJpegConfig progressiveJpegConfig;

        @NotNull
        private final ProgressiveJpegParser progressiveJpegParser;
        final /* synthetic */ DecodeProducer this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public NetworkImagesProgressiveDecoder(@NotNull DecodeProducer decodeProducer, @NotNull Consumer<CloseableReference<CloseableImage>> consumer, @NotNull ProducerContext producerContext, @NotNull ProgressiveJpegParser progressiveJpegParser, ProgressiveJpegConfig progressiveJpegConfig, boolean z, int i) {
            super(decodeProducer, consumer, producerContext, z, i);
            Intrinsics.checkNotNullParameter(consumer, "consumer");
            Intrinsics.checkNotNullParameter(producerContext, "producerContext");
            Intrinsics.checkNotNullParameter(progressiveJpegParser, "progressiveJpegParser");
            Intrinsics.checkNotNullParameter(progressiveJpegConfig, "progressiveJpegConfig");
            this.this$0 = decodeProducer;
            this.progressiveJpegParser = progressiveJpegParser;
            this.progressiveJpegConfig = progressiveJpegConfig;
            setLastScheduledScanNumber(0);
        }

        @Override // com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder
        protected synchronized boolean updateDecodeJob(@Nullable EncodedImage encodedImage, int i) {
            if (encodedImage == null) {
                return false;
            }
            boolean zUpdateDecodeJob = super.updateDecodeJob(encodedImage, i);
            if ((BaseConsumer.isNotLast(i) || BaseConsumer.statusHasFlag(i, 8)) && !BaseConsumer.statusHasFlag(i, 4) && EncodedImage.isValid(encodedImage) && encodedImage.getImageFormat() == DefaultImageFormats.JPEG) {
                if (!this.progressiveJpegParser.parseMoreData(encodedImage)) {
                    return false;
                }
                int bestScanNumber = this.progressiveJpegParser.getBestScanNumber();
                if (bestScanNumber <= getLastScheduledScanNumber()) {
                    return false;
                }
                if (bestScanNumber < this.progressiveJpegConfig.getNextScanNumberToDecode(getLastScheduledScanNumber()) && !this.progressiveJpegParser.isEndMarkerRead()) {
                    return false;
                }
                setLastScheduledScanNumber(bestScanNumber);
            }
            return zUpdateDecodeJob;
        }

        @Override // com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder
        protected int getIntermediateImageEndOffset(@NotNull EncodedImage encodedImage) {
            Intrinsics.checkNotNullParameter(encodedImage, "encodedImage");
            return this.progressiveJpegParser.getBestScanEndOffset();
        }

        @Override // com.facebook.imagepipeline.producers.DecodeProducer.ProgressiveDecoder
        @NotNull
        protected QualityInfo getQualityInfo() {
            QualityInfo qualityInfo = this.progressiveJpegConfig.getQualityInfo(this.progressiveJpegParser.getBestScanNumber());
            Intrinsics.checkNotNullExpressionValue(qualityInfo, "progressiveJpegConfig.ge…pegParser.bestScanNumber)");
            return qualityInfo;
        }
    }

    /* compiled from: DecodeProducer.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
