package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum VideoMemoryState implements Parcelable {
    UNKNOWN(0),
    GREEN(1),
    YELLOW(2),
    RED(3);

    public static final Parcelable.Creator<VideoMemoryState> CREATOR;
    private static final SparseArray<VideoMemoryState> mReverseIndex = new SparseArray<>();
    public final int mValue;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    static {
        for (VideoMemoryState videoMemoryState : values()) {
            mReverseIndex.put(videoMemoryState.mValue, videoMemoryState);
        }
        CREATOR = new Parcelable.Creator<VideoMemoryState>() { // from class: com.facebook.video.heroplayer.ipc.VideoMemoryState.1
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ VideoMemoryState[] newArray(int i) {
                return new VideoMemoryState[i];
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ VideoMemoryState createFromParcel(Parcel parcel) {
                return VideoMemoryState.fromValue(parcel.readInt());
            }
        };
    }

    VideoMemoryState(int i) {
        this.mValue = i;
    }

    public static VideoMemoryState fromValue(int i) {
        if (mReverseIndex.get(i) == null) {
            throw new IllegalArgumentException("Invalid VideoMemoryState value");
        }
        return mReverseIndex.get(i);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.mValue);
    }
}
