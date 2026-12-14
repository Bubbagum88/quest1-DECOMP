package com.oculus.os.yadi;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum YadiStatus implements Parcelable {
    Invalid,
    Queued,
    Downloading,
    Verifying,
    Installing,
    Paused,
    Complete,
    Terminated;

    public static final Parcelable.Creator<YadiStatus> CREATOR = new Creator();

    private static class Creator implements Parcelable.Creator<YadiStatus> {
        private Creator() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public YadiStatus[] newArray(int i) {
            return new YadiStatus[i];
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public YadiStatus createFromParcel(Parcel parcel) {
            return YadiStatus.values()[parcel.readInt()];
        }
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(ordinal());
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }
}
