package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class VideoPlayContextualSetting implements Parcelable {
    public static final Parcelable.Creator<VideoPlayContextualSetting> CREATOR = new Parcelable.Creator<VideoPlayContextualSetting>() { // from class: com.facebook.video.heroplayer.ipc.VideoPlayContextualSetting.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPlayContextualSetting[] newArray(int i) {
            return new VideoPlayContextualSetting[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ VideoPlayContextualSetting createFromParcel(Parcel parcel) {
            return new VideoPlayContextualSetting(parcel);
        }
    };
    public int mDashLiveEdgeLatencyMs;
    private final boolean mIsSet;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public VideoPlayContextualSetting() {
        this.mIsSet = false;
    }

    public VideoPlayContextualSetting(Parcel parcel) {
        this.mDashLiveEdgeLatencyMs = parcel.readInt();
        this.mIsSet = parcel.readInt() == 1;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.mDashLiveEdgeLatencyMs);
        parcel.writeInt(this.mIsSet ? 1 : 0);
    }
}
