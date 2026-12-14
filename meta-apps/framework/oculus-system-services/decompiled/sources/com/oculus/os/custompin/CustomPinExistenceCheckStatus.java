package com.oculus.os.custompin;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum CustomPinExistenceCheckStatus implements Parcelable {
    EXISTS,
    DOES_NOT_EXIST,
    ERROR;

    public static final Parcelable.Creator<CustomPinExistenceCheckStatus> CREATOR = new Creator();

    private static class Creator implements Parcelable.Creator<CustomPinExistenceCheckStatus> {
        private Creator() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CustomPinExistenceCheckStatus[] newArray(int i) {
            return new CustomPinExistenceCheckStatus[i];
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CustomPinExistenceCheckStatus createFromParcel(Parcel parcel) {
            return CustomPinExistenceCheckStatus.values()[parcel.readInt()];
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
