package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LiveState implements Parcelable {
    public final boolean mIsPredictiveDash;
    public final long mLastManifestRefreshMs;
    public final long mLiveEdgePositionMs;
    public final long mLiveManifestFirstAvTimeMs;
    public final long mLiveManifestFirstSegmentStartTimeMs;
    public final long mLiveManifestLastSegmentEndTimeMs;
    public final long mLiveManifestLastVideoFrameTimeMs;
    public final long mLiveManifestServerTimeMs;
    public final boolean mManifestDynamic;
    public final String mMpdValidationErrors;
    public final long mPublishFrameTime;
    public final int mStaleManifestCount;
    public final long mTimeMs;
    public static final LiveState ZERO = new LiveState(0, 0, 0, 0, 0, 0, 0, 0, false, 0, 0, false, null);
    public static final Parcelable.Creator<LiveState> CREATOR = new Parcelable.Creator<LiveState>() { // from class: com.facebook.video.heroplayer.ipc.LiveState.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LiveState[] newArray(int i) {
            return new LiveState[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LiveState createFromParcel(Parcel parcel) {
            return new LiveState(parcel, (byte) 0);
        }
    };

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* synthetic */ LiveState(Parcel parcel, byte b) {
        this(parcel);
    }

    public LiveState(long j, int i, long j2, long j3, long j4, long j5, long j6, long j7, boolean z, long j8, long j9, boolean z2, String str) {
        this.mLiveManifestFirstAvTimeMs = j;
        this.mStaleManifestCount = i;
        this.mLiveManifestServerTimeMs = j2;
        this.mLiveManifestLastVideoFrameTimeMs = j3;
        this.mPublishFrameTime = j4;
        this.mLiveEdgePositionMs = j5;
        this.mTimeMs = j6;
        this.mLastManifestRefreshMs = j7;
        this.mIsPredictiveDash = z;
        this.mLiveManifestFirstSegmentStartTimeMs = j8;
        this.mLiveManifestLastSegmentEndTimeMs = j9;
        this.mManifestDynamic = z2;
        this.mMpdValidationErrors = str;
    }

    public final LiveState withUpdatedManifest(long j, long j2, long j3, long j4, long j5, long j6, boolean z, long j7, long j8, boolean z2, String str) {
        return new LiveState(j, this.mStaleManifestCount, j2, j3, j4, this.mLiveEdgePositionMs, j5, j6, z, j7, j8, z2, str);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeLong(this.mLiveManifestFirstAvTimeMs);
        parcel.writeInt(this.mStaleManifestCount);
        parcel.writeLong(this.mLiveManifestServerTimeMs);
        parcel.writeLong(this.mLiveManifestLastVideoFrameTimeMs);
        parcel.writeLong(this.mPublishFrameTime);
        parcel.writeLong(this.mLiveEdgePositionMs);
        parcel.writeLong(this.mTimeMs);
        parcel.writeLong(this.mLastManifestRefreshMs);
        parcel.writeInt(this.mIsPredictiveDash ? 1 : 0);
        parcel.writeLong(this.mLiveManifestFirstSegmentStartTimeMs);
        parcel.writeLong(this.mLiveManifestLastSegmentEndTimeMs);
        parcel.writeInt(this.mManifestDynamic ? 1 : 0);
        parcel.writeString(this.mMpdValidationErrors);
    }

    private LiveState(Parcel parcel) {
        this.mLiveManifestFirstAvTimeMs = parcel.readLong();
        this.mStaleManifestCount = parcel.readInt();
        this.mLiveManifestServerTimeMs = parcel.readLong();
        this.mLiveManifestLastVideoFrameTimeMs = parcel.readLong();
        this.mPublishFrameTime = parcel.readLong();
        this.mLiveEdgePositionMs = parcel.readLong();
        this.mTimeMs = parcel.readLong();
        this.mLastManifestRefreshMs = parcel.readLong();
        this.mIsPredictiveDash = parcel.readInt() == 1;
        this.mLiveManifestFirstSegmentStartTimeMs = parcel.readLong();
        this.mLiveManifestLastSegmentEndTimeMs = parcel.readLong();
        this.mManifestDynamic = parcel.readInt() == 1;
        this.mMpdValidationErrors = parcel.readString();
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof LiveState)) {
            return false;
        }
        LiveState liveState = (LiveState) obj;
        return liveState.mLiveManifestFirstAvTimeMs == this.mLiveManifestFirstAvTimeMs && liveState.mStaleManifestCount == this.mStaleManifestCount && liveState.mLiveManifestServerTimeMs == this.mLiveManifestServerTimeMs && liveState.mLiveManifestLastVideoFrameTimeMs == this.mLiveManifestLastVideoFrameTimeMs && liveState.mPublishFrameTime == this.mPublishFrameTime && liveState.mLiveEdgePositionMs == this.mLiveEdgePositionMs && liveState.mTimeMs == this.mTimeMs && liveState.mLastManifestRefreshMs == this.mLastManifestRefreshMs && liveState.mIsPredictiveDash == this.mIsPredictiveDash && liveState.mLiveManifestFirstSegmentStartTimeMs == this.mLiveManifestFirstSegmentStartTimeMs && liveState.mLiveManifestLastSegmentEndTimeMs == this.mLiveManifestLastSegmentEndTimeMs && liveState.mManifestDynamic == this.mManifestDynamic;
    }

    public final int hashCode() {
        long j = this.mLiveManifestFirstAvTimeMs;
        long j2 = this.mStaleManifestCount;
        int i = ((((int) (j ^ (j >>> 32))) * 31) + ((int) (j2 ^ (j2 >>> 32)))) * 31;
        long j3 = this.mLiveManifestServerTimeMs;
        int i2 = (i + ((int) (j3 ^ (j3 >>> 32)))) * 31;
        long j4 = this.mLiveManifestLastVideoFrameTimeMs;
        int i3 = (i2 + ((int) (j4 ^ (j4 >>> 32)))) * 31;
        long j5 = this.mPublishFrameTime;
        int i4 = (i3 + ((int) (j5 ^ (j5 >>> 32)))) * 31;
        long j6 = this.mLiveEdgePositionMs;
        int i5 = (i4 + ((int) (j6 ^ (j6 >>> 32)))) * 31;
        long j7 = this.mTimeMs;
        int i6 = (i5 + ((int) (j7 ^ (j7 >>> 32)))) * 31;
        long j8 = this.mLastManifestRefreshMs;
        int i7 = (i6 + ((int) (j8 ^ (j8 >>> 32)))) * 31;
        long j9 = this.mIsPredictiveDash ? 1L : 0L;
        int i8 = (i7 + ((int) (j9 ^ (j9 >>> 32)))) * 31;
        long j10 = this.mLiveManifestFirstSegmentStartTimeMs;
        int i9 = (i8 + ((int) (j10 ^ (j10 >>> 32)))) * 31;
        long j11 = this.mLiveManifestLastSegmentEndTimeMs;
        int i10 = (i9 + ((int) (j11 ^ (j11 >>> 32)))) * 31;
        long j12 = this.mManifestDynamic ? 1L : 0L;
        return i10 + ((int) (j12 ^ (j12 >>> 32)));
    }
}
