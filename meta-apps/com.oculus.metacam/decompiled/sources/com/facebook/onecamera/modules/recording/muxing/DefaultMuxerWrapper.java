package com.facebook.onecamera.modules.recording.muxing;

import android.annotation.TargetApi;
import android.media.MediaFormat;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.common.MediaFormatProvider;
import com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer;
import com.oculus.metacam.capture.VideoCapture;
import java.io.IOException;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DefaultMuxerWrapper {

    @Nullable
    public final MediaFormatProvider mAudioFormatProvider;

    @Nullable
    public CountDownLatch mCountDownLatch;
    public int mFixedRotationDegrees = 0;
    public volatile boolean mIsStarted;
    public volatile boolean mIsStopped;

    @Nullable
    public final VideoCapture.AnonymousClass4 mLogger;
    public final Muxer mMuxer;
    public final String mOutputFilePath;

    @Nullable
    public final MediaFormatProvider mVideoFormatProvider;

    public DefaultMuxerWrapper(String str, Muxer muxer, @Nullable MediaFormatProvider mediaFormatProvider, @Nullable MediaFormatProvider mediaFormatProvider2, boolean z, @Nullable VideoCapture.AnonymousClass4 anonymousClass4) {
        this.mMuxer = muxer;
        this.mOutputFilePath = str;
        this.mAudioFormatProvider = mediaFormatProvider;
        this.mVideoFormatProvider = mediaFormatProvider2;
        if (mediaFormatProvider != null && mediaFormatProvider2 != null && z) {
            this.mCountDownLatch = new CountDownLatch(2);
        }
        this.mLogger = anonymousClass4;
    }

    public static synchronized void addTracksAndStartMuxer(DefaultMuxerWrapper defaultMuxerWrapper) throws IOException {
        MediaFormatProvider mediaFormatProvider;
        MediaFormat outputMediaFormat;
        MediaFormat outputMediaFormat2;
        synchronized (defaultMuxerWrapper) {
            if (defaultMuxerWrapper.mIsStarted || defaultMuxerWrapper.mIsStopped) {
                return;
            }
            MediaFormatProvider mediaFormatProvider2 = defaultMuxerWrapper.mAudioFormatProvider;
            if ((mediaFormatProvider2 == null || mediaFormatProvider2.getOutputMediaFormat() != null) && ((mediaFormatProvider = defaultMuxerWrapper.mVideoFormatProvider) == null || mediaFormatProvider.getOutputMediaFormat() != null)) {
                Muxer muxer = defaultMuxerWrapper.mMuxer;
                muxer.configure(defaultMuxerWrapper.mOutputFilePath);
                if (mediaFormatProvider2 != null && (outputMediaFormat2 = mediaFormatProvider2.getOutputMediaFormat()) != null) {
                    muxer.setAudioMediaFormat(outputMediaFormat2);
                }
                if (mediaFormatProvider != null && (outputMediaFormat = mediaFormatProvider.getOutputMediaFormat()) != null) {
                    muxer.setVideoMediaFormat(outputMediaFormat);
                }
                muxer.setOrientationHint(defaultMuxerWrapper.mFixedRotationDegrees);
                muxer.start();
                defaultMuxerWrapper.mIsStarted = true;
            }
        }
    }

    public synchronized boolean stop(int[] iArr) throws IOException, IllegalStateException {
        boolean z;
        z = this.mIsStarted;
        try {
            if (this.mIsStarted) {
                z = this.mMuxer.stop(iArr);
            }
        } finally {
            this.mIsStarted = false;
            this.mIsStopped = true;
        }
        return z;
    }

    public static void syncAudioAndVideo(DefaultMuxerWrapper defaultMuxerWrapper) throws InterruptedException {
        CountDownLatch countDownLatch = defaultMuxerWrapper.mCountDownLatch;
        if (countDownLatch != null) {
            countDownLatch.countDown();
            countDownLatch.await(2L, TimeUnit.SECONDS);
        }
    }
}
