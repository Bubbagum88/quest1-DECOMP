package com.facebook.spherical.video.spatialaudio.oculus.java;

import android.media.AudioTrack;
import android.media.MediaFormat;
import com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer;
import com.facebook.video.heroplayer.common.oculus.AudioSpatializerController;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.google.android.exoplayer2.Format;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public class TbeAudioSpatializer implements AudioSpatializer {
    private AudioChannelLayout mAudioChannelLayout;
    private AudioSpatializerController mAudioSpatializerController;
    private float mSampleRate;
    private final ByteBuffer mTempBuffer = ByteBuffer.allocateDirect(81920);
    private float mGain = 1.0f;
    private int mPlayState$28c22279 = AudioSpatializer.PlayState.UNKNOWN$28c22279;
    private long mNativePtr = nativeCreate();

    private static native void nativeConfigure(long j, float f, int i, int i2, boolean z, boolean z2, boolean z3, String str, int i3);

    private static native int nativeConvert6To4Channel(ByteBuffer byteBuffer, int i, int i2, ByteBuffer byteBuffer2, String str);

    private static native long nativeCreate();

    private static native void nativeDestroy(long j);

    private static native void nativeEnableFocus(long j, boolean z);

    private static native int nativeGetBufferUnderrunCount(long j);

    private static native long nativeGetPlaybackHeadPosition(long j);

    private static native void nativeHandleEndOfStream(long j);

    private static native boolean nativeInitialize(long j);

    private static native boolean nativeIsInitialized(long j);

    private static native void nativePause(long j);

    private static native void nativePlay(long j);

    private static native void nativeReset(long j);

    private static native void nativeSetFocusProperties(long j, float f, float f2);

    private static native void nativeSetFocusWidthDegrees(long j, float f);

    private native synchronized void nativeSetListenerOrientation(long j, float[] fArr);

    private static native void nativeSetOffFocusLeveldB(long j, float f);

    private static native void nativeSetVolume(long j, float f);

    private static native int nativeWrite(long j, ByteBuffer byteBuffer, int i, int i2, String str);

    private static native int nativeWriteTbe442(long j, ByteBuffer byteBuffer, int i, int i2, long j2, int i3);

    private static native int nativeWriteVirtualizer(long j, ByteBuffer byteBuffer, int i, int i2);

    static {
        System.loadLibrary("audiospatializerJNI");
    }

    public TbeAudioSpatializer(AudioChannelLayout audioChannelLayout) {
        this.mAudioChannelLayout = audioChannelLayout;
    }

    public static boolean handlesAudioChannelLayout(AudioChannelLayout audioChannelLayout) {
        return audioChannelLayout == AudioChannelLayout.MONO || audioChannelLayout == AudioChannelLayout.STEREO || audioChannelLayout == AudioChannelLayout.TBE_4 || audioChannelLayout == AudioChannelLayout.TBE_4_2 || audioChannelLayout == AudioChannelLayout.TBE_6 || audioChannelLayout == AudioChannelLayout.TBE_6_2 || audioChannelLayout == AudioChannelLayout.TBE_8 || audioChannelLayout == AudioChannelLayout.TBE_8_2 || audioChannelLayout == AudioChannelLayout.AMBIX_4 || audioChannelLayout == AudioChannelLayout.AMBIX_4_2 || audioChannelLayout == AudioChannelLayout.AMBIX_9 || audioChannelLayout == AudioChannelLayout.AMBIX_9_2 || audioChannelLayout == AudioChannelLayout.AMBIX_16 || audioChannelLayout == AudioChannelLayout.AMBIX_16_2 || audioChannelLayout == AudioChannelLayout.TBE_4_4_2 || audioChannelLayout == AudioChannelLayout.S5_1 || audioChannelLayout == AudioChannelLayout.S7_1;
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final void setAudioSpatializerController(AudioSpatializerController audioSpatializerController) {
        this.mAudioSpatializerController = audioSpatializerController;
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized boolean isInitialized() {
        return nativeIsInitialized(this.mNativePtr);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized int processBuffer(ByteBuffer byteBuffer, long j, int i, int i2) throws AudioSpatializer.UnsupportedAudioChannelLayoutException {
        if (handlesAudioChannelLayout(this.mAudioChannelLayout)) {
            switch (this.mAudioChannelLayout) {
                case AMBIX_4:
                case TBE_4:
                    if (i2 == 6) {
                        this.mTempBuffer.clear();
                        return (nativeWrite(this.mNativePtr, this.mTempBuffer, 0, nativeConvert6To4Channel(byteBuffer, byteBuffer.position(), byteBuffer.remaining(), this.mTempBuffer, this.mAudioChannelLayout.key), this.mAudioChannelLayout.key) / 4) * 6;
                    }
                    return nativeWrite(this.mNativePtr, byteBuffer, byteBuffer.position(), byteBuffer.remaining(), this.mAudioChannelLayout.key);
                case TBE_4_4_2:
                    if (i2 == 6) {
                        this.mTempBuffer.clear();
                        return (nativeWriteTbe442(this.mNativePtr, this.mTempBuffer, 0, nativeConvert6To4Channel(byteBuffer, byteBuffer.position(), byteBuffer.remaining(), this.mTempBuffer, this.mAudioChannelLayout.key), j, i) / 4) * 6;
                    }
                    return nativeWriteTbe442(this.mNativePtr, byteBuffer, byteBuffer.position(), byteBuffer.remaining(), j, i);
                case MONO:
                case STEREO:
                case S5_1:
                case S7_1:
                    return nativeWriteVirtualizer(this.mNativePtr, byteBuffer, byteBuffer.position(), byteBuffer.remaining());
                default:
                    return nativeWrite(this.mNativePtr, byteBuffer, byteBuffer.position(), byteBuffer.remaining(), this.mAudioChannelLayout.key);
            }
        }
        throw new AudioSpatializer.UnsupportedAudioChannelLayoutException(this.mAudioChannelLayout);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void updateListenerOrientation() {
        if (handlesAudioChannelLayout(this.mAudioChannelLayout)) {
            if (this.mAudioSpatializerController != null) {
                float[] headOrientationMatrix = this.mAudioSpatializerController.getHeadOrientationMatrix();
                int i = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$exocustom$vr$AudioChannelLayout[this.mAudioChannelLayout.ordinal()];
                if (i != 4 && i != 5) {
                    headOrientationMatrix[3] = 0.0f;
                    headOrientationMatrix[7] = 0.0f;
                    headOrientationMatrix[11] = 0.0f;
                }
                nativeSetListenerOrientation(this.mNativePtr, headOrientationMatrix);
            }
        }
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized long getPlaybackHeadPosition() {
        return nativeGetPlaybackHeadPosition(this.mNativePtr);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void setVolume(float f) {
        this.mGain = f;
        nativeSetVolume(this.mNativePtr, f);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void enableFocus(boolean z) {
        nativeEnableFocus(this.mNativePtr, z);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void setFocusProperties(float f, float f2) {
        nativeSetFocusProperties(this.mNativePtr, f, f2);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void setOffFocusLeveldB(float f) {
        nativeSetOffFocusLeveldB(this.mNativePtr, f);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void setFocusWidthDegrees(float f) {
        nativeSetFocusWidthDegrees(this.mNativePtr, f);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void handleEndOfStream() {
        nativeHandleEndOfStream(this.mNativePtr);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void play() {
        if (isInitialized() && this.mPlayState$28c22279 != AudioSpatializer.PlayState.PLAYING$28c22279) {
            nativePlay(this.mNativePtr);
            this.mPlayState$28c22279 = AudioSpatializer.PlayState.PLAYING$28c22279;
        }
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void pause() {
        if (isInitialized() && this.mPlayState$28c22279 != AudioSpatializer.PlayState.PAUSED$28c22279) {
            nativePause(this.mNativePtr);
            this.mPlayState$28c22279 = AudioSpatializer.PlayState.PAUSED$28c22279;
            nativeGetBufferUnderrunCount(this.mNativePtr);
        }
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final int getPlayState$160583b8() {
        return this.mPlayState$28c22279;
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void reset() {
        pause();
        nativeReset(this.mNativePtr);
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final void release() {
        destroy();
    }

    private synchronized void destroy() {
        if (this.mNativePtr != 0) {
            nativeDestroy(this.mNativePtr);
            this.mNativePtr = 0L;
        }
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final boolean supportsFormat(Format format) {
        switch (format.sampleRate) {
            case 44100:
            case 48000:
            case 96000:
            case 192000:
                return true;
            default:
                return false;
        }
    }

    protected void finalize() throws Throwable {
        destroy();
        super.finalize();
    }

    @Override // com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer
    public final synchronized void configure(MediaFormat mediaFormat, boolean z) throws AudioSpatializer.InitializationException {
        if (this.mAudioChannelLayout != AudioChannelLayout.TBE_4_4_2) {
            int integer = mediaFormat.getInteger("channel-count");
            AudioChannelLayout channelLayoutForChannelCount = AudioChannelLayout.getChannelLayoutForChannelCount(integer);
            if (channelLayoutForChannelCount != AudioChannelLayout.UNKNOWN) {
                this.mAudioChannelLayout = channelLayoutForChannelCount;
            }
            if (this.mAudioChannelLayout.totalChannelCount != integer) {
                throw new AudioSpatializer.InitializationException("Channel layout not matching channel count");
            }
            if (!handlesAudioChannelLayout(this.mAudioChannelLayout)) {
                throw new AudioSpatializer.InitializationException("Unsupported channel layout");
            }
        }
        float integer2 = mediaFormat.getInteger("sample-rate");
        if (Math.abs(this.mSampleRate - integer2) < 1.0E-5f) {
            reset();
            return;
        }
        this.mSampleRate = integer2;
        nativeConfigure(this.mNativePtr, mediaFormat.getInteger("sample-rate"), 8192, 960, true, true, true, this.mAudioChannelLayout.key, Math.max(0, AudioTrack.getMinBufferSize((int) this.mSampleRate, 12, 2)) / 2);
        if (!nativeInitialize(this.mNativePtr)) {
            throw new AudioSpatializer.InitializationException();
        }
        nativeSetVolume(this.mNativePtr, this.mGain);
        if (this.mAudioSpatializerController != null) {
            nativeEnableFocus(this.mNativePtr, this.mAudioSpatializerController.getFocusEnabled());
            nativeSetOffFocusLeveldB(this.mNativePtr, this.mAudioSpatializerController.getOffFocusLeveldB());
            nativeSetFocusWidthDegrees(this.mNativePtr, this.mAudioSpatializerController.getFocusWidthDegrees());
        }
    }
}
