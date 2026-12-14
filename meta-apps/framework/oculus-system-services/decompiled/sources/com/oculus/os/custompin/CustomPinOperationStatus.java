package com.oculus.os.custompin;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum CustomPinOperationStatus implements Parcelable {
    SUCCEEDED,
    FAILED,
    ERROR;

    public static final Parcelable.Creator<CustomPinOperationStatus> CREATOR = new Creator();

    private static class Creator implements Parcelable.Creator<CustomPinOperationStatus> {
        private Creator() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CustomPinOperationStatus[] newArray(int i) {
            return new CustomPinOperationStatus[i];
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CustomPinOperationStatus createFromParcel(Parcel parcel) {
            return CustomPinOperationStatus.values()[parcel.readInt()];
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
