package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.video.heroplayer.ipc.VideoMetaData;

/* loaded from: classes.dex */
public final class VideoPrefetchRequest implements Parcelable {
    public static final Parcelable.Creator<VideoPrefetchRequest> CREATOR = new Parcelable.Creator<VideoPrefetchRequest>() { // from class: com.facebook.video.heroplayer.ipc.VideoPrefetchRequest.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPrefetchRequest[] newArray(int i) {
            return new VideoPrefetchRequest[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPrefetchRequest createFromParcel(Parcel parcel) {
            return new VideoPrefetchRequest(parcel);
        }
    };
    public int mAtomSize;
    public int mBitRate;
    public String mCacheKey;
    public boolean mIsAudioOn;
    public final boolean mIsThumbnail;
    public int mPrefetchBytes;
    public long mPrefetchDurationMs;
    public long mPrefetchOffset;
    public int mPrefetchSegment;
    public String mPrefetchSource;
    public String mQualityLabel;
    public QueueBehavior mQueueBehavior;
    public boolean mShouldForceHighPriority;
    public long mStartTimeMs;
    public int mStreamType;
    public final String mTag;
    public long mTargetContentReadyTimeMs;
    public boolean mUseHeroManagerBgThread;
    public boolean mUserOptedInLowLatency;
    public VideoPlayContextualSetting mVideoPlayContextualSetting;
    public VideoMetaData.VideoRequestType mVideoRequestType;
    public VideoSource mVideoSource;
    public int mVideoTotalDurationMs;
    public final float mWatchTimePredictionSeconds;

    public enum QueueBehavior {
        Unspecified,
        Front,
        Back,
        LowPriority,
        Urgent,
        Urgent_front,
        Urgent_wth_h3_p3,
        Urgent_front_wth_h3_p3,
        Urgent_front_wth_h3_p0
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public VideoPrefetchRequest(Parcel parcel) {
        this.mVideoSource = VideoSource.CREATOR.createFromParcel(parcel);
        this.mCacheKey = parcel.readString();
        this.mPrefetchOffset = parcel.readLong();
        this.mPrefetchBytes = parcel.readInt();
        this.mPrefetchSegment = parcel.readInt();
        this.mStreamType = parcel.readInt();
        this.mAtomSize = parcel.readInt();
        this.mBitRate = parcel.readInt();
        this.mQualityLabel = parcel.readString();
        this.mVideoTotalDurationMs = parcel.readInt();
        this.mPrefetchSource = parcel.readString();
        this.mVideoRequestType = VideoMetaData.VideoRequestType.valueOf(parcel.readString());
        this.mQueueBehavior = QueueBehavior.valueOf(parcel.readString());
        this.mVideoPlayContextualSetting = VideoPlayContextualSetting.CREATOR.createFromParcel(parcel);
        this.mTargetContentReadyTimeMs = parcel.readLong();
        this.mIsAudioOn = parcel.readByte() != 0;
        this.mShouldForceHighPriority = parcel.readByte() != 0;
        this.mUserOptedInLowLatency = parcel.readByte() != 0;
        this.mStartTimeMs = parcel.readLong();
        this.mPrefetchDurationMs = parcel.readLong();
        this.mUseHeroManagerBgThread = parcel.readByte() != 0;
        this.mTag = parcel.readString();
        this.mWatchTimePredictionSeconds = parcel.readFloat();
        this.mIsThumbnail = parcel.readByte() != 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        this.mVideoSource.writeToParcel(parcel, i);
        parcel.writeString(this.mCacheKey);
        parcel.writeLong(this.mPrefetchOffset);
        parcel.writeInt(this.mPrefetchBytes);
        parcel.writeInt(this.mPrefetchSegment);
        parcel.writeInt(this.mStreamType);
        parcel.writeInt(this.mAtomSize);
        parcel.writeInt(this.mBitRate);
        parcel.writeString(this.mQualityLabel);
        parcel.writeInt(this.mVideoTotalDurationMs);
        parcel.writeString(this.mPrefetchSource);
        parcel.writeString(this.mVideoRequestType.name());
        parcel.writeString(this.mQueueBehavior.name());
        this.mVideoPlayContextualSetting.writeToParcel(parcel, i);
        parcel.writeLong(this.mTargetContentReadyTimeMs);
        parcel.writeByte(this.mIsAudioOn ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.mShouldForceHighPriority ? (byte) 1 : (byte) 0);
        parcel.writeByte(this.mUserOptedInLowLatency ? (byte) 1 : (byte) 0);
        parcel.writeLong(this.mStartTimeMs);
        parcel.writeLong(this.mPrefetchDurationMs);
        parcel.writeByte(this.mUseHeroManagerBgThread ? (byte) 1 : (byte) 0);
        parcel.writeString(this.mTag);
        parcel.writeFloat(this.mWatchTimePredictionSeconds);
        parcel.writeByte(this.mIsThumbnail ? (byte) 1 : (byte) 0);
    }

    public final String toString() {
        return "VideoPrefetchRequest\nmCacheKey: " + this.mCacheKey + "\nmPrefetchOffset: " + this.mPrefetchOffset + "\nmPrefetchBytes: " + this.mPrefetchBytes + "\nmPrefetchSegment: " + this.mPrefetchSegment + "\nmStreamType: " + this.mStreamType + "\nmQueueBehavior: " + this.mQueueBehavior + "\nmAtomSize: " + this.mAtomSize + "\nmBitRate: " + this.mBitRate + "\nmQualityLabel: " + this.mQualityLabel + "\nmVideoTotalDurationMs: " + this.mVideoTotalDurationMs + "\nmPrefetchSource: " + this.mPrefetchSource + "\nmVideoStatus: " + this.mVideoRequestType.name() + "\nVideoPrefetchRequest.VideoSource\n" + this.mVideoSource.toString() + "\nmTargetContentReadyTimeMs: " + this.mTargetContentReadyTimeMs + "\nmIsAudioOn: " + this.mIsAudioOn + "\nmShouldForceHighPriority: " + this.mShouldForceHighPriority + "\nmUserOptedInLowLatency: " + this.mUserOptedInLowLatency + "\nmStartTimeMs: " + this.mStartTimeMs + "\nmPrefetchDurationMs: " + this.mPrefetchDurationMs + "\nmUseHeroBgThread: " + this.mUseHeroManagerBgThread + "\nmTag: " + this.mTag + "\nmWatchTimePredictionSeconds: " + this.mWatchTimePredictionSeconds + "\nmIsThumbnail: " + this.mIsThumbnail;
    }
}
