package com.facebook.spherical.video.spatialaudio.oculus.java;

import android.annotation.TargetApi;
import android.media.MediaFormat;
import com.facebook.spherical.video.spatialaudio.oculus.java.AudioSpatializer;
import java.nio.ByteBuffer;

@TargetApi(16)
/* loaded from: classes.dex */
public final class SpatialAudioTrack {
    public final AudioSpatializer mAudioSpatializer;
    private int mBufferBytesRemaining;
    private int mChannelCount;
    private int mCurrentBufferOffset;
    private boolean mInitialized;
    private long mLastPlayheadSampleTimeUs;
    private int mNextPlayheadOffsetIndex;
    private int mPlayheadOffsetCount;
    private final long[] mPlayheadOffsets;
    private int mSampleRate;
    private long mSmoothedPlayheadOffsetUs;
    public int mStartMediaTimeState;
    private long mStartMediaTimeUs;
    private long mSubmittedPcmBytes;
    private final int mTrack;

    public SpatialAudioTrack(AudioSpatializer audioSpatializer) {
        this(audioSpatializer, 0);
    }

    public SpatialAudioTrack(AudioSpatializer audioSpatializer, int i) {
        this.mPlayheadOffsets = new long[10];
        this.mAudioSpatializer = audioSpatializer;
        this.mTrack = i;
        this.mInitialized = false;
        this.mStartMediaTimeState = 0;
    }

    public final void configure(MediaFormat mediaFormat, boolean z) throws AudioSpatializer.InitializationException {
        this.mSampleRate = mediaFormat.getInteger("sample-rate");
        this.mChannelCount = mediaFormat.getInteger("channel-count");
        if (z) {
            this.mAudioSpatializer.configure(mediaFormat, true);
        }
        this.mInitialized = true;
    }

    public final boolean isInitialized() {
        return this.mAudioSpatializer.isInitialized();
    }

    public final int getPlayState$160583b8() {
        return this.mAudioSpatializer.getPlayState$160583b8();
    }

    public final void play() {
        this.mAudioSpatializer.play();
    }

    public final void pause() {
        resetSyncParams();
        this.mAudioSpatializer.pause();
    }

    public final boolean hasPendingData() {
        return isInitialized() && pcmBytesToFrames(this.mSubmittedPcmBytes) > this.mAudioSpatializer.getPlaybackHeadPosition();
    }

    public final boolean canEndStream() {
        return !hasPendingData() || pcmBytesToFrames(this.mSubmittedPcmBytes) - this.mAudioSpatializer.getPlaybackHeadPosition() < 200000;
    }

    public final void setVolume(float f) {
        this.mAudioSpatializer.setVolume(f);
    }

    private void resetSyncParams() {
        this.mSmoothedPlayheadOffsetUs = 0L;
        this.mPlayheadOffsetCount = 0;
        this.mNextPlayheadOffsetIndex = 0;
        this.mLastPlayheadSampleTimeUs = 0L;
    }

    private long getPlaybackHeadPositionUs() {
        return (this.mAudioSpatializer.getPlaybackHeadPosition() * 1000000) / this.mSampleRate;
    }

    public final void reset() {
        this.mSubmittedPcmBytes = 0L;
        this.mBufferBytesRemaining = 0;
        this.mStartMediaTimeState = 0;
        this.mStartMediaTimeUs = 0L;
        resetSyncParams();
        this.mAudioSpatializer.reset();
    }

    public final void release() {
        this.mAudioSpatializer.release();
        this.mInitialized = false;
    }

    public final int handleBuffer(ByteBuffer byteBuffer, int i, int i2, long j) throws AudioSpatializer.WriteException, AudioSpatializer.UnsupportedAudioChannelLayoutException {
        int i3 = 1;
        if (this.mBufferBytesRemaining == 0) {
            this.mBufferBytesRemaining = i2;
            this.mCurrentBufferOffset = i;
            if (this.mStartMediaTimeState == 0) {
                this.mStartMediaTimeUs = Math.max(0L, j);
                this.mStartMediaTimeState = 1;
            } else {
                long j2 = this.mStartMediaTimeUs;
                long jPcmBytesToFrames = pcmBytesToFrames(this.mSubmittedPcmBytes);
                int i4 = this.mSampleRate;
                long j3 = j2 + (i4 != 0 ? (jPcmBytesToFrames * 1000000) / i4 : 0L);
                if (this.mStartMediaTimeState == 1 && Math.abs(j3 - j) > 200000) {
                    this.mStartMediaTimeState = 2;
                }
                if (this.mStartMediaTimeState == 2) {
                    this.mStartMediaTimeUs += j - j3;
                    this.mStartMediaTimeState = 1;
                }
            }
            i3 = 0;
        } else {
            i3 = 0;
        }
        byteBuffer.position(this.mCurrentBufferOffset);
        int iProcessBuffer = this.mAudioSpatializer.processBuffer(byteBuffer, j, this.mTrack, this.mChannelCount);
        if (byteBuffer.remaining() % (this.mChannelCount * 2) != 0) {
            reset();
        } else {
            this.mBufferBytesRemaining -= iProcessBuffer;
            this.mSubmittedPcmBytes += iProcessBuffer;
            this.mCurrentBufferOffset += iProcessBuffer;
        }
        return this.mBufferBytesRemaining == 0 ? i3 | 2 : i3;
    }

    private long pcmBytesToFrames(long j) {
        if (this.mChannelCount != 0) {
            return j / (r0 * 2);
        }
        return 0L;
    }

    public final void updateListenerOrientation() {
        this.mAudioSpatializer.updateListenerOrientation();
    }

    public final long getCurrentPositionUs() {
        long playbackHeadPositionUs;
        long j;
        int i = 0;
        if (!(isInitialized() && this.mStartMediaTimeState != 0)) {
            return Long.MIN_VALUE;
        }
        if (this.mAudioSpatializer.getPlayState$160583b8() == AudioSpatializer.PlayState.PLAYING$28c22279) {
            long playbackHeadPositionUs2 = getPlaybackHeadPositionUs();
            if (playbackHeadPositionUs2 != 0) {
                long jNanoTime = System.nanoTime() / 1000;
                if (jNanoTime - this.mLastPlayheadSampleTimeUs >= 30000) {
                    long[] jArr = this.mPlayheadOffsets;
                    int i2 = this.mNextPlayheadOffsetIndex;
                    jArr[i2] = playbackHeadPositionUs2 - jNanoTime;
                    this.mNextPlayheadOffsetIndex = (i2 + 1) % 10;
                    int i3 = this.mPlayheadOffsetCount;
                    if (i3 < 10) {
                        this.mPlayheadOffsetCount = i3 + 1;
                    }
                    this.mLastPlayheadSampleTimeUs = jNanoTime;
                    this.mSmoothedPlayheadOffsetUs = 0L;
                    while (true) {
                        int i4 = this.mPlayheadOffsetCount;
                        if (i >= i4) {
                            break;
                        }
                        this.mSmoothedPlayheadOffsetUs += this.mPlayheadOffsets[i] / i4;
                        i++;
                    }
                }
            }
        }
        long jNanoTime2 = System.nanoTime() / 1000;
        if (this.mPlayheadOffsetCount == 0) {
            playbackHeadPositionUs = getPlaybackHeadPositionUs();
            j = this.mStartMediaTimeUs;
        } else {
            playbackHeadPositionUs = jNanoTime2 + this.mSmoothedPlayheadOffsetUs;
            j = this.mStartMediaTimeUs;
        }
        return playbackHeadPositionUs + j;
    }
}
