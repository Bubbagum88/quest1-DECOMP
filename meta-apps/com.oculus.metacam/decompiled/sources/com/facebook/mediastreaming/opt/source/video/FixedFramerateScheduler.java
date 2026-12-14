package com.facebook.mediastreaming.opt.source.video;

import android.annotation.TargetApi;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mediastreaming.opt.source.video.AndroidExternalVideoSource;
import javax.annotation.Nullable;
import kotlin.Metadata;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FixedFramerateScheduler {
    public static final Class<?> TAG = FixedFramerateScheduler.class;
    public final AndroidExternalVideoSource.AnonymousClass2 mCallbacks;
    public long mFrameCounter;
    public final int mFrameRate;
    public Handler mHandler;
    public long mRenderingBaseTime;
    public boolean mStarted;

    public void setRenderTarget(@Nullable MultiSurfaceRenderer multiSurfaceRenderer) {
    }

    /* renamed from: com.facebook.mediastreaming.opt.source.video.FixedFramerateScheduler$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public AnonymousClass1() {
        }

        @Override // java.lang.Runnable
        public void run() {
            FixedFramerateScheduler.this.mStarted = true;
        }
    }

    /* renamed from: com.facebook.mediastreaming.opt.source.video.FixedFramerateScheduler$2, reason: invalid class name */
    public class AnonymousClass2 implements Runnable {
        public AnonymousClass2() {
        }

        @Override // java.lang.Runnable
        public void run() {
            FixedFramerateScheduler fixedFramerateScheduler = FixedFramerateScheduler.this;
            if (fixedFramerateScheduler.mStarted) {
                fixedFramerateScheduler.mHandler.postAtTime(this, FixedFramerateScheduler.getNextFrameDueTime(fixedFramerateScheduler));
                AndroidExternalVideoSource.AnonymousClass2 anonymousClass2 = fixedFramerateScheduler.mCallbacks;
                anonymousClass2.val$renderer.render(SystemClock.elapsedRealtimeNanos());
            }
        }
    }

    /* renamed from: com.facebook.mediastreaming.opt.source.video.FixedFramerateScheduler$3, reason: invalid class name */
    public class AnonymousClass3 implements Runnable {
        public AnonymousClass3() {
        }

        @Override // java.lang.Runnable
        public void run() {
            FixedFramerateScheduler.this.mStarted = false;
        }
    }

    public FixedFramerateScheduler(Handler handler, int i, AndroidExternalVideoSource.AnonymousClass2 anonymousClass2) {
        if (i > 0 && i <= 1000) {
            this.mFrameRate = i;
        } else {
            BLog.e(TAG, "Invalid frame rate %d", Integer.valueOf(i));
            this.mFrameRate = 30;
        }
        this.mHandler = handler;
        this.mCallbacks = anonymousClass2;
    }

    public static long getNextFrameDueTime(FixedFramerateScheduler fixedFramerateScheduler) {
        int i = 1000 / fixedFramerateScheduler.mFrameRate;
        long j = fixedFramerateScheduler.mFrameCounter + 1;
        fixedFramerateScheduler.mFrameCounter = j;
        long j2 = i;
        long j3 = fixedFramerateScheduler.mRenderingBaseTime + (j * j2);
        long uptimeMillis = SystemClock.uptimeMillis();
        if (j3 > uptimeMillis) {
            return j3;
        }
        BLog.w(TAG, "Missed frame submission deadline after %d frames: %d, delayed by %d ms", Long.valueOf(j), Long.valueOf(j3), Long.valueOf(uptimeMillis - j3));
        long j4 = fixedFramerateScheduler.mRenderingBaseTime;
        long j5 = ((uptimeMillis - j4) / j2) + 1;
        fixedFramerateScheduler.mFrameCounter = j5;
        return j4 + (j5 * j2);
    }

    public void start() {
        this.mRenderingBaseTime = SystemClock.uptimeMillis();
        this.mFrameCounter = 0L;
        Handler handler = this.mHandler;
        handler.post(new AnonymousClass1());
        handler.postAtTime(new AnonymousClass2(), getNextFrameDueTime(this));
    }

    public void stop() {
        this.mHandler.postAtFrontOfQueue(new AnonymousClass3());
    }
}
