package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ServicePlayerState implements Parcelable {
    public static final Parcelable.Creator<ServicePlayerState> CREATOR = new Parcelable.Creator<ServicePlayerState>() { // from class: com.facebook.video.heroplayer.ipc.ServicePlayerState.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ServicePlayerState[] newArray(int i) {
            return new ServicePlayerState[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ServicePlayerState createFromParcel(Parcel parcel) {
            return new ServicePlayerState(parcel);
        }
    };
    private static final String TAG = "ServicePlayerState";
    public long mAbsoluteCurrentPosition;
    public long mAudioDuration;
    public long mAudioTrackBufferPosition;
    public int mAvgDecodeTimeInMs;
    public int mAvgRenderTimeInMs;
    public long mBufferedDuration;
    public long mBufferedPosition;
    public final String mClientLatencySetting;
    public final int mCurrentWindowIndex;
    public int mDroppedFrameCount;
    public final long mDuration;
    public long mExecutedSeekRequestSeqNum;
    public boolean mIsAudioStalling;
    public boolean mIsBuffering;
    public boolean mIsMixedCodecManifest;
    public boolean mIsPlaying;
    public boolean mIsVisuallyPlaying;
    public int mNumDashAudioStreams;
    public int mNumDashStreams;
    public float mPlaybackSpeed;
    public long mRelativeCurrentPosition;
    public int mRenderedFrameCount;
    public long mStallStart;
    public long mStallStop;
    public int mStreamLatencyToggleState;
    public String mStreamingFormat;
    public long mTimeMs;
    public long mTotalBytesAllocated;
    public boolean mVideoCodecSwitchedDuringPlayback;
    public long mVideoTrackBufferPosition;
    public long stateUpdateWallClockMs;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public ServicePlayerState() {
        this.mTimeMs = 0L;
        this.mIsPlaying = false;
        this.mIsVisuallyPlaying = false;
        this.mIsBuffering = false;
        this.mDuration = 0L;
        this.mAudioDuration = 0L;
        this.mAbsoluteCurrentPosition = 0L;
        this.mRelativeCurrentPosition = 0L;
        this.mBufferedPosition = 0L;
        this.mBufferedDuration = 0L;
        this.mTotalBytesAllocated = 0L;
        this.mStreamingFormat = "";
        this.mStallStart = -1L;
        this.mStallStop = -1L;
        this.mNumDashStreams = 0;
        this.mNumDashAudioStreams = 0;
        this.mExecutedSeekRequestSeqNum = 0L;
        this.mVideoTrackBufferPosition = -1L;
        this.mAudioTrackBufferPosition = -1L;
        this.mDroppedFrameCount = 0;
        this.mRenderedFrameCount = 0;
        this.mAvgDecodeTimeInMs = 0;
        this.mAvgRenderTimeInMs = 0;
        this.mPlaybackSpeed = 1.0f;
        this.stateUpdateWallClockMs = System.currentTimeMillis();
        this.mStreamLatencyToggleState = 0;
        this.mIsAudioStalling = false;
        this.mClientLatencySetting = null;
        this.mCurrentWindowIndex = -1;
        this.mIsMixedCodecManifest = false;
        this.mVideoCodecSwitchedDuringPlayback = false;
    }

    public ServicePlayerState(long j, boolean z, boolean z2, boolean z3, long j2, long j3, long j4, long j5, long j6, long j7, long j8, String str, long j9, long j10, int i, int i2, long j11, long j12, long j13, int i3, int i4, int i5, int i6, float f, int i7, boolean z4, String str2, int i8, boolean z5, boolean z6) {
        this.mTimeMs = j;
        this.mIsPlaying = z;
        this.mIsVisuallyPlaying = z2;
        this.mIsBuffering = z3;
        this.mDuration = j2;
        this.mAudioDuration = j3;
        this.mAbsoluteCurrentPosition = j4;
        this.mRelativeCurrentPosition = j5;
        this.mBufferedPosition = j6;
        this.mBufferedDuration = j7;
        this.mTotalBytesAllocated = j8;
        this.mStreamingFormat = str;
        this.mStallStart = j9;
        this.mStallStop = j10;
        this.mNumDashStreams = i;
        this.mNumDashAudioStreams = i2;
        this.mExecutedSeekRequestSeqNum = j11;
        this.mVideoTrackBufferPosition = j12;
        this.mAudioTrackBufferPosition = j13;
        this.mDroppedFrameCount = i3;
        this.mRenderedFrameCount = i4;
        this.mAvgDecodeTimeInMs = i5;
        this.mAvgRenderTimeInMs = i6;
        this.mPlaybackSpeed = f;
        this.stateUpdateWallClockMs = System.currentTimeMillis();
        this.mStreamLatencyToggleState = i7;
        this.mIsAudioStalling = z4;
        this.mClientLatencySetting = str2;
        this.mCurrentWindowIndex = i8;
        this.mIsMixedCodecManifest = z5;
        this.mVideoCodecSwitchedDuringPlayback = z6;
    }

    public ServicePlayerState(Parcel parcel) {
        this.mTimeMs = parcel.readLong();
        this.mIsPlaying = parcel.readInt() == 1;
        this.mIsVisuallyPlaying = parcel.readInt() == 1;
        this.mIsBuffering = parcel.readInt() == 1;
        this.mDuration = parcel.readLong();
        this.mAudioDuration = parcel.readLong();
        this.mAbsoluteCurrentPosition = parcel.readLong();
        this.mRelativeCurrentPosition = parcel.readLong();
        this.mBufferedPosition = parcel.readLong();
        this.mBufferedDuration = parcel.readLong();
        this.mTotalBytesAllocated = parcel.readLong();
        this.mStreamingFormat = parcel.readString();
        this.mStallStart = parcel.readLong();
        this.mStallStop = parcel.readLong();
        this.mNumDashStreams = parcel.readInt();
        this.mExecutedSeekRequestSeqNum = parcel.readLong();
        this.mVideoTrackBufferPosition = parcel.readLong();
        this.mAudioTrackBufferPosition = parcel.readLong();
        this.mNumDashAudioStreams = parcel.readInt();
        this.mDroppedFrameCount = parcel.readInt();
        this.mRenderedFrameCount = parcel.readInt();
        this.mPlaybackSpeed = parcel.readFloat();
        this.stateUpdateWallClockMs = parcel.readLong();
        this.mStreamLatencyToggleState = parcel.readInt();
        this.mIsAudioStalling = parcel.readInt() == 1;
        this.mClientLatencySetting = parcel.readString();
        this.mCurrentWindowIndex = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeLong(this.mTimeMs);
        parcel.writeInt(this.mIsPlaying ? 1 : 0);
        parcel.writeInt(this.mIsVisuallyPlaying ? 1 : 0);
        parcel.writeInt(this.mIsBuffering ? 1 : 0);
        parcel.writeLong(this.mDuration);
        parcel.writeLong(this.mAudioDuration);
        parcel.writeLong(this.mAbsoluteCurrentPosition);
        parcel.writeLong(this.mRelativeCurrentPosition);
        parcel.writeLong(this.mBufferedPosition);
        parcel.writeLong(this.mBufferedDuration);
        parcel.writeLong(this.mTotalBytesAllocated);
        parcel.writeString(this.mStreamingFormat);
        parcel.writeLong(this.mStallStart);
        parcel.writeLong(this.mStallStop);
        parcel.writeInt(this.mNumDashStreams);
        parcel.writeLong(this.mExecutedSeekRequestSeqNum);
        parcel.writeLong(this.mVideoTrackBufferPosition);
        parcel.writeLong(this.mAudioTrackBufferPosition);
        parcel.writeInt(this.mNumDashAudioStreams);
        parcel.writeInt(this.mDroppedFrameCount);
        parcel.writeInt(this.mRenderedFrameCount);
        parcel.writeFloat(this.mPlaybackSpeed);
        parcel.writeLong(this.stateUpdateWallClockMs);
        parcel.writeInt(this.mStreamLatencyToggleState);
        parcel.writeInt(this.mIsAudioStalling ? 1 : 0);
        parcel.writeString(this.mClientLatencySetting);
        parcel.writeInt(this.mCurrentWindowIndex);
    }

    public final long getCurrentPosition() {
        return sanitizePosition(isLive() ? this.mRelativeCurrentPosition : this.mAbsoluteCurrentPosition);
    }

    private boolean isLive() {
        return Util.StreamingFormat.DASH_LIVE.toString().equals(this.mStreamingFormat);
    }

    public final boolean isStalling() {
        return this.mStallStart > 0 || this.mIsBuffering;
    }

    private long sanitizePosition(long j) {
        if (isLive()) {
            return j;
        }
        if (j < 0) {
            BLog.w(TAG, "negative position=%d", Long.valueOf(j));
            return 0L;
        }
        long j2 = this.mDuration;
        if (j2 <= 0 || j <= j2) {
            return j;
        }
        BLog.w(TAG, "position=%d bigger than duration=%d", Long.valueOf(j), Long.valueOf(this.mDuration));
        return this.mDuration;
    }

    public final long getEstimatedPositionDifference(long j) {
        if (!this.mIsPlaying || this.mIsBuffering) {
            return 0L;
        }
        return j - this.mTimeMs;
    }

    public final boolean needUpdatePlayerState(ServicePlayerState servicePlayerState, long j, long j2) {
        long j3 = this.mTimeMs - servicePlayerState.mTimeMs;
        return this.mIsPlaying != servicePlayerState.mIsPlaying || this.mIsVisuallyPlaying != servicePlayerState.mIsVisuallyPlaying || this.mIsBuffering != servicePlayerState.mIsBuffering || j3 >= j || Math.abs((this.mAbsoluteCurrentPosition - servicePlayerState.mAbsoluteCurrentPosition) - j3) > j2 || Math.abs((this.mRelativeCurrentPosition - servicePlayerState.mRelativeCurrentPosition) - j3) > j2;
    }
}
