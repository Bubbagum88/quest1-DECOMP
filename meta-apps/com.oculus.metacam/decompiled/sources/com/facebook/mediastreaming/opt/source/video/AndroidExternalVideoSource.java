package com.facebook.mediastreaming.opt.source.video;

import android.os.Handler;
import android.os.SystemClock;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.common.StreamingErrorCode;
import com.facebook.mediastreaming.opt.common.StreamingHybridClassBase;
import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import com.facebook.mediastreaming.opt.source.SurfaceTextureHolder;
import com.facebook.mediastreaming.opt.source.video.AndroidVideoInput;
import com.facebook.mediastreaming.opt.source.video.FixedFramerateScheduler.AnonymousClass1;
import com.facebook.mediastreaming.opt.source.video.FixedFramerateScheduler.AnonymousClass2;
import com.facebook.mediastreaming.opt.source.video.FixedFramerateScheduler.AnonymousClass3;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.google.common.base.Preconditions;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@DoNotStrip
/* loaded from: classes.dex */
public class AndroidExternalVideoSource extends StreamingHybridClassBase implements AndroidVideoInput.ErrorListener {
    public static final String TAG;

    @Nullable
    public FixedFramerateScheduler mFrameScheduler;
    public FixedFramerateSchedulerFactory mFrameSchedulerFactory;
    public int mHeight;
    public int mOutputFrameRate;
    public final Map<Integer, OutputSurface> mOutputSurfaces;

    @Nullable
    public MultiSurfaceRenderer mRenderer;
    public boolean mStarted;
    public AndroidVideoInput mVideoInput;
    public int mWidth;

    /* JADX INFO: Access modifiers changed from: private */
    public native void onFrameDrawn(int i, long j, int i2, int i3);

    @Metadata
    /* renamed from: com.facebook.mediastreaming.opt.source.video.AndroidExternalVideoSource$1, reason: invalid class name */
    public class AnonymousClass1 {
        public AnonymousClass1() {
        }
    }

    @Metadata
    /* renamed from: com.facebook.mediastreaming.opt.source.video.AndroidExternalVideoSource$2, reason: invalid class name */
    public class AnonymousClass2 {
        public final /* synthetic */ MultiSurfaceRenderer val$renderer;

        public AnonymousClass2(MultiSurfaceRenderer multiSurfaceRenderer) {
            this.val$renderer = multiSurfaceRenderer;
        }
    }

    public static class OutputSurface {
        public int maxHeight;
        public int maxWidth;
        public boolean paused;

        @Nullable
        public SurfaceHolder surfaceHolder;

        public OutputSurface(@Nullable SurfaceHolder surfaceHolder, int i, int i2, boolean z) {
            this.surfaceHolder = surfaceHolder;
            this.maxWidth = i;
            this.maxHeight = i2;
            this.paused = z;
        }
    }

    static {
        SoLoader.loadLibrary("mediastreaming");
        TAG = "mss:" + AndroidExternalVideoSource.class.getSimpleName();
    }

    @DoNotStrip
    public AndroidExternalVideoSource(HybridData hybridData) {
        super(hybridData);
        this.mOutputSurfaces = new HashMap();
        BLog.d(TAG, "AndroidExternalVideoSource.ctor");
    }

    private void ensureSurfaceOutput() {
        boolean z = this.mStarted;
        HashMap hashMap = new HashMap(this.mOutputSurfaces);
        if (this.mVideoInput.enableCaptureRenderer()) {
            if (this.mFrameScheduler != null) {
                stop();
            }
            if (!hashMap.isEmpty()) {
                MultiSurfaceRenderer multiSurfaceRenderer = new MultiSurfaceRenderer(this.mWidth, this.mHeight, new AnonymousClass1());
                Handler handler = multiSurfaceRenderer.handler;
                int i = this.mOutputFrameRate;
                AnonymousClass2 anonymousClass2 = new AnonymousClass2(multiSurfaceRenderer);
                Intrinsics.$WrCheckParameter_V1_4(handler, 0);
                this.mFrameScheduler = new FixedFramerateScheduler(handler, i, anonymousClass2);
                this.mRenderer = multiSurfaceRenderer;
                this.mOutputSurfaces.putAll(hashMap);
                for (Map.Entry<Integer, OutputSurface> entry : this.mOutputSurfaces.entrySet()) {
                    this.mRenderer.setOutputSurface(entry.getKey().intValue(), entry.getValue().surfaceHolder, true);
                }
                this.mVideoInput.setOutputSurface((SurfaceTextureHolder) this.mRenderer, true);
            }
        } else {
            for (Map.Entry<Integer, OutputSurface> entry2 : this.mOutputSurfaces.entrySet()) {
                this.mVideoInput.setOutputSurface(entry2.getKey().intValue(), entry2.getValue().surfaceHolder);
            }
        }
        if (z) {
            start();
        }
    }

    @Override // com.facebook.mediastreaming.opt.source.video.AndroidVideoInput.ErrorListener
    public void onError(String str, @Nullable Throwable th) {
        fireError(StreamingErrorCode.VideoSourceError, str, th);
    }

    @DoNotStrip
    public void pause() {
        stop();
    }

    @DoNotStrip
    public void pauseOutput(int i) {
        String str = TAG;
        Integer valueOf = Integer.valueOf(i);
        BLog.d(str, "Pausing output on %d", valueOf);
        if (this.mOutputSurfaces.containsKey(valueOf)) {
            this.mOutputSurfaces.get(valueOf).paused = true;
            this.mVideoInput.pauseOutputSurface(i);
        }
    }

    @DoNotStrip
    public void resume() {
        start();
    }

    @DoNotStrip
    public void resumeOutput(int i) {
        String str = TAG;
        Integer valueOf = Integer.valueOf(i);
        BLog.d(str, "Resuming output on %d", valueOf);
        if (this.mOutputSurfaces.containsKey(valueOf)) {
            this.mOutputSurfaces.get(valueOf).paused = false;
            this.mVideoInput.resumeOutputSurface(i);
        }
    }

    @DoNotStrip
    public void setOutputSurface(int i, @Nullable SurfaceHolder surfaceHolder, int i2, int i3, boolean z, boolean z2) {
        MultiSurfaceRenderer multiSurfaceRenderer;
        Map<Integer, OutputSurface> map = this.mOutputSurfaces;
        Integer valueOf = Integer.valueOf(i);
        if (!map.containsKey(valueOf)) {
            this.mOutputSurfaces.put(valueOf, new OutputSurface(surfaceHolder, i2, i3, z2));
        } else {
            OutputSurface outputSurface = this.mOutputSurfaces.get(valueOf);
            outputSurface.surfaceHolder = surfaceHolder;
            if (surfaceHolder != null) {
                outputSurface.maxWidth = i2;
                outputSurface.maxHeight = i3;
            }
        }
        long j = 0;
        Pair create = Pair.create(0, 0);
        for (OutputSurface outputSurface2 : this.mOutputSurfaces.values()) {
            int i4 = outputSurface2.maxWidth;
            int i5 = outputSurface2.maxHeight;
            long j2 = i4 * i5;
            if (j2 > j) {
                create = Pair.create(Integer.valueOf(i4), Integer.valueOf(i5));
                j = j2;
            }
        }
        Object obj = create.first;
        int intValue = ((Integer) obj).intValue();
        Object obj2 = create.second;
        setVideoConfig(intValue, ((Integer) obj2).intValue(), this.mOutputFrameRate);
        BLog.i(TAG, "Found best output surface size: %dx%d", obj, obj2);
        if (this.mStarted) {
            if (this.mVideoInput.enableCaptureRenderer()) {
                if (this.mWidth == ((Integer) create.first).intValue() && this.mHeight == ((Integer) create.second).intValue() && (multiSurfaceRenderer = this.mRenderer) != null) {
                    if (multiSurfaceRenderer.setOutputSurface(i, surfaceHolder, z)) {
                        this.mVideoInput.setOutputSurface((SurfaceTextureHolder) this.mRenderer, true);
                        return;
                    }
                    return;
                }
                ensureSurfaceOutput();
                return;
            }
            this.mVideoInput.setOutputSurface(i, surfaceHolder);
        }
    }

    @DoNotStrip
    public void setVideoConfig(int i, int i2, int i3) {
        this.mWidth = i;
        this.mHeight = i2;
        this.mOutputFrameRate = i3;
    }

    @DoNotStrip
    public void setVideoInput(AndroidVideoInput androidVideoInput) {
        Preconditions.checkNotNull(androidVideoInput);
        this.mVideoInput = androidVideoInput;
        androidVideoInput.setErrorListener(this);
        this.mFrameSchedulerFactory = androidVideoInput.getFrameSchedulerFactory();
    }

    @DoNotStrip
    public void start() {
        ensureSurfaceOutput();
        this.mVideoInput.startRenderingToOutput();
        FixedFramerateScheduler fixedFramerateScheduler = this.mFrameScheduler;
        if (fixedFramerateScheduler != null) {
            fixedFramerateScheduler.mRenderingBaseTime = SystemClock.uptimeMillis();
            fixedFramerateScheduler.mFrameCounter = 0L;
            Handler handler = fixedFramerateScheduler.mHandler;
            handler.post(fixedFramerateScheduler.new AnonymousClass1());
            handler.postAtTime(fixedFramerateScheduler.new AnonymousClass2(), FixedFramerateScheduler.getNextFrameDueTime(fixedFramerateScheduler));
        }
        this.mStarted = true;
    }

    @DoNotStrip
    public void stop() {
        this.mVideoInput.stopRenderingToOutput();
        this.mVideoInput.setOutputSurface((SurfaceTextureHolder) null, false);
        FixedFramerateScheduler fixedFramerateScheduler = this.mFrameScheduler;
        if (fixedFramerateScheduler != null) {
            fixedFramerateScheduler.mHandler.postAtFrontOfQueue(fixedFramerateScheduler.new AnonymousClass3());
            this.mFrameScheduler = (FixedFramerateScheduler) null;
        }
        MultiSurfaceRenderer multiSurfaceRenderer = this.mRenderer;
        if (multiSurfaceRenderer != null) {
            Handler handler = multiSurfaceRenderer.handler;
            handler.postAtFrontOfQueue(new MultiSurfaceRenderer$release$1(multiSurfaceRenderer));
            handler.getLooper().quitSafely();
            try {
                multiSurfaceRenderer.frameHandlerThread.join();
            } catch (InterruptedException e) {
                BLog.e(MultiSurfaceRenderer.TAG, "Join interrupted", e);
                Thread.currentThread().interrupt();
            }
            this.mRenderer = null;
        }
        this.mOutputSurfaces.clear();
        this.mStarted = false;
    }

    @DoNotStrip
    public void uninitialize() {
        AndroidVideoInput androidVideoInput = this.mVideoInput;
        if (androidVideoInput != null) {
            androidVideoInput.removeErrorListener(this);
        }
    }
}
