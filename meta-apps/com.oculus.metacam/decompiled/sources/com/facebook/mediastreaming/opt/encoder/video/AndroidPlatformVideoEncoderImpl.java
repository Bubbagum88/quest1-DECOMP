package com.facebook.mediastreaming.opt.encoder.video;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Build;
import android.util.Pair;
import android.view.Surface;
import com.facebook.acra.CrashTimeDataCollector;
import com.facebook.common.time.MonotonicClock;
import com.facebook.mediastreaming.common.StreamingErrorCode;
import com.facebook.mediastreaming.core.MSLog;
import com.facebook.mediastreaming.opt.common.PlatformUtils;
import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl;
import com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2;
import com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$surfaceEncodedDataHandler$2;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderBitrateMode;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderConfig;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncoderProfile;
import com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler;
import com.facebook.wearable.mediastream.model.EncodedData;
import com.facebook.wearable.mediastream.repository.EncodedDataRepository;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class AndroidPlatformVideoEncoderImpl {

    @NotNull
    public static final Companion Companion = new Companion();
    public boolean align16;

    @Nullable
    public VideoEncoderConfig baseConfig;

    @NotNull
    public final AndroidPlatformVideoEncoderHybrid callbacks;

    @Nullable
    public VideoEncoderConfig config;
    public boolean enforceColorInfo;
    public boolean enforceIFrameInterval;
    public boolean handlerTransitioning;
    public long lastKeyFrameTime;

    @NotNull
    public final MonotonicClock monotonicClock;
    public boolean pendingEncoderRestart;
    public float pictureAspectRatio;

    @Nullable
    public MediaCodec.BufferInfo videoBufferInfo;

    @Nullable
    public MediaCodec videoEncoder;
    public int videoEncoderBadStatusCount;
    public int videoEncoderErrorRestartCount;
    public int videoEncoderErrorRetryCount;

    @Nullable
    public VideoEncoderInputSurface videoEncoderInputSurface;

    @Nullable
    public VideoEncodingHandler videoEncodingHandler;

    @Nullable
    public MediaFormat videoFormat;

    @NotNull
    public final AtomicLong prevStopTimeMillis = new AtomicLong(0);

    @NotNull
    public final VideoEncoderSetup videoEncoderSetup = new VideoEncoderSetup();

    @NotNull
    public EncoderState encoderState = EncoderState.UNINTIIALIZED;

    @NotNull
    public String encoderName = CrashTimeDataCollector.ANDROID_RUNTIME_UNKNOWN;

    @NotNull
    public final Lazy repositoryEncodedDataHandler$delegate = LazyKt__LazyJVMKt.lazy(new Function0<AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2.AnonymousClass1>() { // from class: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2
        {
            super(0);
        }

        @Metadata
        /* renamed from: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1, reason: invalid class name */
        public static final class AnonymousClass1 implements AndroidPlatformVideoEncoderImpl.EncodedDataHandler {

            @NotNull
            public final Runnable cleaner;

            @NotNull
            public final AtomicBoolean processing = new AtomicBoolean(false);
            public final /* synthetic */ AndroidPlatformVideoEncoderImpl this$0;

            public AnonymousClass1(final AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl) {
                this.this$0 = androidPlatformVideoEncoderImpl;
                this.cleaner = 
                /*  JADX ERROR: Method code generation error
                    jadx.core.utils.exceptions.CodegenException: Error generate insn: 0x0014: IPUT 
                      (wrap:java.lang.Runnable:0x000f: CONSTRUCTOR 
                      (r2v0 'this' com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1 A[DONT_INLINE, IMMUTABLE_TYPE, THIS])
                      (r3v0 'androidPlatformVideoEncoderImpl' com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl A[DONT_INLINE])
                     A[MD:(com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1, com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl):void (m), WRAPPED] (LINE:19882) call: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1$cleaner$1.<init>(com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1, com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl):void type: CONSTRUCTOR)
                      (r2v0 'this' com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1 A[IMMUTABLE_TYPE, THIS])
                     (LINE:19882) com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2.1.cleaner java.lang.Runnable in method: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2.1.<init>(com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl):void, file: classes.dex
                    	at jadx.core.codegen.InsnGen.makeInsn(InsnGen.java:310)
                    	at jadx.core.codegen.InsnGen.makeInsn(InsnGen.java:273)
                    	at jadx.core.codegen.RegionGen.makeSimpleBlock(RegionGen.java:94)
                    	at jadx.core.dex.nodes.IBlock.generate(IBlock.java:15)
                    	at jadx.core.codegen.RegionGen.makeRegion(RegionGen.java:66)
                    	at jadx.core.dex.regions.Region.generate(Region.java:35)
                    	at jadx.core.codegen.RegionGen.makeRegion(RegionGen.java:66)
                    	at jadx.core.codegen.MethodGen.addRegionInsns(MethodGen.java:297)
                    	at jadx.core.codegen.MethodGen.addInstructions(MethodGen.java:276)
                    	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:406)
                    	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
                    	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
                    	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:184)
                    	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
                    	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
                    	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
                    Caused by: jadx.core.utils.exceptions.JadxRuntimeException: Expected class to be processed at this point, class: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1$cleaner$1, state: NOT_LOADED
                    	at jadx.core.dex.nodes.ClassNode.ensureProcessed(ClassNode.java:305)
                    	at jadx.core.codegen.InsnGen.inlineAnonymousConstructor(InsnGen.java:807)
                    	at jadx.core.codegen.InsnGen.makeConstructor(InsnGen.java:730)
                    	at jadx.core.codegen.InsnGen.makeInsnBody(InsnGen.java:418)
                    	at jadx.core.codegen.InsnGen.addWrappedArg(InsnGen.java:145)
                    	at jadx.core.codegen.InsnGen.addArg(InsnGen.java:121)
                    	at jadx.core.codegen.InsnGen.addArg(InsnGen.java:108)
                    	at jadx.core.codegen.InsnGen.makeInsnBody(InsnGen.java:487)
                    	at jadx.core.codegen.InsnGen.makeInsn(InsnGen.java:303)
                    	... 15 more
                    */
                /*
                    this = this;
                    r2.this$0 = r3
                    r2.<init>()
                    r0 = 0
                    java.util.concurrent.atomic.AtomicBoolean r1 = new java.util.concurrent.atomic.AtomicBoolean
                    r1.<init>(r0)
                    r2.processing = r1
                    com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1$cleaner$1 r0 = new com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2$1$cleaner$1
                    r0.<init>(r2, r3)
                    java.lang.Runnable r0 = (java.lang.Runnable) r0
                    r2.cleaner = r0
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2.AnonymousClass1.<init>(com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl):void");
            }

            @Override // com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.EncodedDataHandler
            public void drain() {
                LinkedBlockingQueue<EncodedData> linkedBlockingQueue = EncodedDataRepository.videoCodecData;
                if (!linkedBlockingQueue.isEmpty()) {
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(linkedBlockingQueue.take());
                    executeCallbacks$default(this, null, 2, 0L, 4, null);
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
                LinkedBlockingQueue<EncodedData> linkedBlockingQueue2 = EncodedDataRepository.encodedVideoDataQueue;
                if (linkedBlockingQueue2.isEmpty()) {
                    return;
                }
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(linkedBlockingQueue2.take());
                throw new NullPointerException("isKeyFrame");
            }

            private final void executeCallbacks(EncodedData encodedData, int i, long j) {
                throw new NullPointerException("getEncodedData");
            }

            public static /* synthetic */ void executeCallbacks$default(AnonymousClass1 anonymousClass1, EncodedData encodedData, int i, long j, int i2, Object obj) {
                if ((i2 & 4) != 0) {
                    throw new NullPointerException("getPresentationTimeMs");
                }
                anonymousClass1.executeCallbacks(encodedData, i, j);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }

            @Override // com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.EncodedDataHandler
            public void reset() {
                this.processing.set(false);
            }

            @Override // com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.EncodedDataHandler
            public boolean shouldExecute() {
                AtomicBoolean atomicBoolean = this.processing;
                boolean andSet = atomicBoolean.getAndSet(EncodedDataRepository.processing);
                if (andSet && !atomicBoolean.get()) {
                    this.this$0.handlerTransitioning = true;
                }
                if (!andSet && atomicBoolean.get()) {
                    new Thread(this.cleaner).start();
                }
                return atomicBoolean.get();
            }
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // kotlin.jvm.functions.Function0
        @NotNull
        public final AnonymousClass1 invoke() {
            return new AnonymousClass1(AndroidPlatformVideoEncoderImpl.this);
        }

        @Override // kotlin.jvm.functions.Function0
        public /* bridge */ /* synthetic */ AnonymousClass1 invoke() {
            return new AnonymousClass1(AndroidPlatformVideoEncoderImpl.this);
        }
    });

    @NotNull
    public final Lazy surfaceEncodedDataHandler$delegate = LazyKt__LazyJVMKt.lazy(new Function0<AndroidPlatformVideoEncoderImpl$surfaceEncodedDataHandler$2.AnonymousClass1>() { // from class: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$surfaceEncodedDataHandler$2
        {
            super(0);
        }

        @Metadata
        /* renamed from: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$surfaceEncodedDataHandler$2$1, reason: invalid class name */
        public static final class AnonymousClass1 implements AndroidPlatformVideoEncoderImpl.EncodedDataHandler {
            public final /* synthetic */ AndroidPlatformVideoEncoderImpl this$0;

            @Override // com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.EncodedDataHandler
            public void reset() {
            }

            public AnonymousClass1(AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl) {
                this.this$0 = androidPlatformVideoEncoderImpl;
            }

            @Override // com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.EncodedDataHandler
            public void drain() {
                try {
                    AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl = this.this$0;
                    AndroidPlatformVideoEncoderImpl.drainEncoder(androidPlatformVideoEncoderImpl, true);
                    androidPlatformVideoEncoderImpl.videoEncoderErrorRetryCount = 0;
                } catch (Exception e) {
                    AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl2 = this.this$0;
                    if (AndroidPlatformVideoEncoderImpl.handleException(androidPlatformVideoEncoderImpl2, e)) {
                        return;
                    }
                    MSLog.e("mss:AndroidPlatformVideoEncoderImpl", e, "Failed to drain " + androidPlatformVideoEncoderImpl2.encoderName + " video encoder", new Object[0]);
                    androidPlatformVideoEncoderImpl2.callbacks.fireError(StreamingErrorCode.VideoEncoderError, "Failed to drain video encoder", e);
                }
            }

            @Override // com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.EncodedDataHandler
            public boolean shouldExecute() {
                AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl = this.this$0;
                if (androidPlatformVideoEncoderImpl.handlerTransitioning) {
                    return false;
                }
                AndroidPlatformVideoEncoderImpl.EncoderState encoderState = androidPlatformVideoEncoderImpl.encoderState;
                if (encoderState == AndroidPlatformVideoEncoderImpl.EncoderState.STARTED) {
                    return true;
                }
                MSLog.e("mss:AndroidPlatformVideoEncoderImpl", androidPlatformVideoEncoderImpl.encoderName + " encoder cannot be drained when it's " + encoderState, new Object[0]);
                return false;
            }
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // kotlin.jvm.functions.Function0
        @NotNull
        public final AnonymousClass1 invoke() {
            return new AnonymousClass1(AndroidPlatformVideoEncoderImpl.this);
        }

        @Override // kotlin.jvm.functions.Function0
        public /* bridge */ /* synthetic */ AnonymousClass1 invoke() {
            return new AnonymousClass1(AndroidPlatformVideoEncoderImpl.this);
        }
    });

    @NotNull
    public final List<EncodedDataHandler> encodedDataHandlers = new ArrayList();

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public interface EncodedDataHandler {
        void drain();

        void reset();

        boolean shouldExecute();
    }

    @Metadata
    public enum EncoderState {
        UNINTIIALIZED,
        INITIALIZED,
        STARTED,
        STOPPED
    }

    public AndroidPlatformVideoEncoderImpl(@NotNull MonotonicClock monotonicClock, @NotNull AndroidPlatformVideoEncoderHybrid androidPlatformVideoEncoderHybrid) {
        this.monotonicClock = monotonicClock;
        this.callbacks = androidPlatformVideoEncoderHybrid;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0109, code lost:
    
        r6.releaseOutputBuffer(r10, false);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void drainEncoder(com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl r29, boolean r30) {
        /*
            Method dump skipped, instructions count: 468
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.drainEncoder(com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl, boolean):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:45:0x00fd  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0100 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01c0  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x01c7  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0204  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0231 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0236  */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int[] getInvalidLadders(@org.jetbrains.annotations.NotNull int[] r27) {
        /*
            Method dump skipped, instructions count: 658
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.getInvalidLadders(int[]):int[]");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0050 A[SYNTHETIC] */
    @androidx.annotation.RequiresApi(21)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final android.media.MediaCodecInfo.VideoCapabilities getVideoCapabilities(java.lang.String r18) {
        /*
            Method dump skipped, instructions count: 252
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.getVideoCapabilities(java.lang.String):android.media.MediaCodecInfo$VideoCapabilities");
    }

    public static final boolean handleException(AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl, Exception exc) {
        boolean z;
        MSLog.e("mss:AndroidPlatformVideoEncoderImpl", exc, "handleException/original", new Object[0]);
        if (Build.VERSION.SDK_INT >= 21 && PlatformUtils.isTransientMediaCodecException(exc)) {
            if (androidPlatformVideoEncoderImpl.videoEncoderErrorRetryCount > 100) {
                return false;
            }
            MSLog.e("mss:AndroidPlatformVideoEncoderImpl", "video_enc_exception_transient", new Object[0]);
            androidPlatformVideoEncoderImpl.videoEncoderErrorRetryCount++;
            return true;
        }
        int i = androidPlatformVideoEncoderImpl.videoEncoderErrorRestartCount + 1;
        androidPlatformVideoEncoderImpl.videoEncoderErrorRestartCount = i;
        MSLog.e("mss:AndroidPlatformVideoEncoderImpl", "video_enc_exception_restart_count=" + i, new Object[0]);
        if (androidPlatformVideoEncoderImpl.videoEncoderErrorRestartCount > 5) {
            return false;
        }
        try {
            androidPlatformVideoEncoderImpl.callbacks.requestRestartEncoder();
            z = true;
        } catch (Exception e) {
            MSLog.e("mss:AndroidPlatformVideoEncoderImpl", e, "restartVideoEncoder", new Object[0]);
            z = false;
        }
        if (!z) {
            return false;
        }
        MSLog.e("mss:AndroidPlatformVideoEncoderImpl", "video_enc_exception_restart", new Object[0]);
        return true;
    }

    public static final SurfaceHolder prepareEncoderInternal(AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl) {
        MSLog.d("mss:AndroidPlatformVideoEncoderImpl", "prepare " + androidPlatformVideoEncoderImpl.encoderName + " encoder", new Object[0]);
        EncoderState encoderState = androidPlatformVideoEncoderImpl.encoderState;
        if (encoderState == EncoderState.UNINTIIALIZED) {
            MSLog.e("mss:AndroidPlatformVideoEncoderImpl", "Cannot prepare " + androidPlatformVideoEncoderImpl.encoderName + " encoder when uninitialized!", new Object[0]);
            return null;
        }
        if (encoderState == EncoderState.STARTED) {
            androidPlatformVideoEncoderImpl.releaseEncoder();
        }
        VideoEncoderConfig videoEncoderConfig = androidPlatformVideoEncoderImpl.config;
        if (videoEncoderConfig != null) {
            androidPlatformVideoEncoderImpl.videoBufferInfo = new MediaCodec.BufferInfo();
            VideoEncodingHandler videoEncodingHandler = androidPlatformVideoEncoderImpl.videoEncodingHandler;
            if (videoEncodingHandler != null) {
                MediaCodec videoEncoder = androidPlatformVideoEncoderImpl.videoEncoderSetup.getVideoEncoder(videoEncodingHandler.handleVideoEncoderConfig(videoEncoderConfig), androidPlatformVideoEncoderImpl.enforceIFrameInterval, androidPlatformVideoEncoderImpl.enforceColorInfo);
                if (videoEncoder != null) {
                    androidPlatformVideoEncoderImpl.videoEncoder = videoEncoder;
                    if (videoEncoder != null) {
                        androidPlatformVideoEncoderImpl.videoEncoderInputSurface = new VideoEncoderInputSurface(videoEncoder.createInputSurface(), videoEncoderConfig.width, videoEncoderConfig.height);
                        if (androidPlatformVideoEncoderImpl.encoderState == EncoderState.STARTED) {
                            startEncoder(androidPlatformVideoEncoderImpl);
                        }
                        VideoEncoderInputSurface videoEncoderInputSurface = androidPlatformVideoEncoderImpl.videoEncoderInputSurface;
                        if (videoEncoderInputSurface != null) {
                            return videoEncoderInputSurface;
                        }
                        throw new IllegalStateException("Required value was null.".toString());
                    }
                    throw new IllegalStateException("Required value was null.".toString());
                }
                throw new IllegalStateException("Required value was null.".toString());
            }
            throw new IllegalStateException("Required value was null.".toString());
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    private final void releaseEncoder() {
        MediaCodec mediaCodec = this.videoEncoder;
        if (mediaCodec != null) {
            MSLog.v("mss:VideoEncoderSetup", "Start flushing video encoder", new Object[0]);
            for (int i = 0; i < 4; i++) {
                try {
                    mediaCodec.flush();
                } catch (IllegalStateException e) {
                    MSLog.e("mss:VideoEncoderSetup", e, "failed to flush encoder, attmpts %d", Integer.valueOf(i));
                }
            }
            try {
                MSLog.v("mss:VideoEncoderSetup", "Stopping video encoder", new Object[0]);
                mediaCodec.stop();
            } catch (Exception e2) {
                MSLog.e("mss:VideoEncoderSetup", e2, "Failed to stop encoder", new Object[0]);
            }
            try {
                MSLog.v("mss:VideoEncoderSetup", "Releasing video encoder", new Object[0]);
                mediaCodec.release();
            } catch (Exception e3) {
                MSLog.e("mss:VideoEncoderSetup", e3, "Failed to release encoder", new Object[0]);
            }
            MSLog.v("mss:VideoEncoderSetup", "Releasing video encoder finished.", new Object[0]);
        }
        this.videoEncoder = null;
        this.pendingEncoderRestart = false;
    }

    public final void setABRVideoConfig(int i, int i2, int i3, int i4, int i5, int i6, float f, boolean z, int i7, int i8) {
        MSLog.i("mss:AndroidPlatformVideoEncoderImpl", this.encoderName + " encoder setABRVideoConfig:w=" + i + ",h=" + i2 + ",b=" + i3 + ",f=" + i4 + ",profile=" + i5 + ",mode=" + i6 + ",interval=" + f, new Object[0]);
        VideoEncodingHandler videoEncodingHandler = this.videoEncodingHandler;
        if (videoEncodingHandler != null) {
            int requiredAlignment = videoEncodingHandler.getRequiredAlignment();
            if (i % requiredAlignment == 0 && i2 % requiredAlignment == 0 && this.pictureAspectRatio >= 0.0f) {
                VideoEncoderConfig videoEncoderConfig = this.baseConfig;
                if (videoEncoderConfig != null) {
                    int i9 = videoEncoderConfig.width;
                    if (videoEncoderConfig != null) {
                        this.baseConfig = new VideoEncoderConfig(i9, videoEncoderConfig.height, i3, i4, VideoEncoderProfile.Companion.fromInt(i5), VideoEncoderBitrateMode.Companion.fromInt(i6), f, z, i7, i8);
                        Pair<Integer, Integer> create = Pair.create(Integer.valueOf(i), Integer.valueOf(i2));
                        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(create);
                        updateVideoConfig(create);
                        return;
                    }
                    throw new IllegalStateException("Required value was null.".toString());
                }
                throw new IllegalStateException("Required value was null.".toString());
            }
            MSLog.e("mss:AndroidPlatformVideoEncoderImpl", "Invalid size from ABR: w=" + i + ",h=" + i2 + ",ar=" + this.pictureAspectRatio, new Object[0]);
            return;
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    public final void setAspectRatio(float f) {
        MSLog.d("mss:AndroidPlatformVideoEncoderImpl", this.encoderName + " encoder setAspectRatio: " + f, new Object[0]);
        EncoderState encoderState = this.encoderState;
        if (encoderState != EncoderState.STARTED && encoderState != EncoderState.STOPPED) {
            float f2 = this.pictureAspectRatio;
            if (!(f2 == 0.0f)) {
                if (f == f2) {
                    return;
                }
            }
            this.pictureAspectRatio = f;
            if (encoderState != EncoderState.UNINTIIALIZED) {
                VideoEncoderConfig videoEncoderConfig = this.baseConfig;
                if (videoEncoderConfig != null) {
                    if (this.config != null) {
                        int i = videoEncoderConfig.width;
                        int i2 = videoEncoderConfig.height;
                        VideoEncodingHandler videoEncodingHandler = this.videoEncodingHandler;
                        if (videoEncodingHandler != null) {
                            Pair<Integer, Integer> preferredEncodedSize = VideoEncoderSizeSelector.getPreferredEncodedSize(i, i2, f, videoEncodingHandler.getRequiredAlignment(), true ^ this.align16);
                            if (this.pictureAspectRatio > 0.0f) {
                                float intValue = ((Number) preferredEncodedSize.first).intValue();
                                Object obj = preferredEncodedSize.second;
                                Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(obj);
                                this.pictureAspectRatio = intValue / ((Number) obj).floatValue();
                            }
                            updateVideoConfig(preferredEncodedSize);
                            return;
                        }
                        throw new IllegalStateException("Required value was null.".toString());
                    }
                    throw new IllegalStateException("Required value was null.".toString());
                }
                throw new IllegalStateException("Required value was null.".toString());
            }
            return;
        }
        MSLog.e("mss:AndroidPlatformVideoEncoderImpl", this.encoderName + " encoder setAspectRatio is not supported " + encoderState + " once a stream has started ", new Object[0]);
    }

    public final void setBaseVideoConfig(int i, int i2, int i3, int i4, int i5, int i6, float f, boolean z, int i7, int i8) {
        MSLog.i("mss:AndroidPlatformVideoEncoderImpl", this.encoderName + " encoder setVideoConfig:w=" + i + ",h=" + i2 + ",b=" + i3 + ",f=" + i4 + ",profile=" + i5 + ",mode=" + i6 + ",interval=" + f, new Object[0]);
        VideoEncoderConfig videoEncoderConfig = new VideoEncoderConfig(i, i2, i3, i4, VideoEncoderProfile.Companion.fromInt(i5), VideoEncoderBitrateMode.Companion.fromInt(i6), f, z, i7, i8);
        this.baseConfig = videoEncoderConfig;
        int i9 = videoEncoderConfig.width;
        int i10 = videoEncoderConfig.height;
        float f2 = this.pictureAspectRatio;
        VideoEncodingHandler videoEncodingHandler = this.videoEncodingHandler;
        if (videoEncodingHandler != null) {
            Pair<Integer, Integer> preferredEncodedSize = VideoEncoderSizeSelector.getPreferredEncodedSize(i9, i10, f2, videoEncodingHandler.getRequiredAlignment(), !this.align16);
            if (this.pictureAspectRatio > 0.0f) {
                float intValue = ((Number) preferredEncodedSize.first).intValue();
                Object obj = preferredEncodedSize.second;
                Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(obj);
                this.pictureAspectRatio = intValue / ((Number) obj).floatValue();
            }
            MSLog.i("mss:AndroidPlatformVideoEncoderImpl", "Adjusted " + this.encoderName + " base encoder size: " + preferredEncodedSize.first + 'x' + preferredEncodedSize.second, new Object[0]);
            updateVideoConfig(preferredEncodedSize);
            return;
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    public static final void startEncoder(AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl) {
        MediaCodec mediaCodec = androidPlatformVideoEncoderImpl.videoEncoder;
        if (mediaCodec != null) {
            mediaCodec.start();
        }
    }

    public final void stop() {
        Surface surface;
        MSLog.d("mss:AndroidPlatformVideoEncoderImpl", this.encoderName + " encoder stop", new Object[0]);
        if (this.encoderState == EncoderState.STOPPED) {
            MSLog.e("mss:AndroidPlatformVideoEncoderImpl", this.encoderName + " encoder already stopped", new Object[0]);
            return;
        }
        this.lastKeyFrameTime = 0L;
        VideoEncoderInputSurface videoEncoderInputSurface = this.videoEncoderInputSurface;
        if (videoEncoderInputSurface != null && (surface = videoEncoderInputSurface.getSurface()) != null) {
            surface.release();
        }
        this.videoEncoderInputSurface = null;
        releaseEncoder();
        this.videoEncoderBadStatusCount = 0;
        this.videoEncoderErrorRetryCount = 0;
        this.videoEncoderErrorRestartCount = 0;
        this.encoderState = EncoderState.STOPPED;
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x00c9  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0109  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void updateVideoConfig(android.util.Pair<java.lang.Integer, java.lang.Integer> r26) {
        /*
            Method dump skipped, instructions count: 348
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl.updateVideoConfig(android.util.Pair):void");
    }
}
