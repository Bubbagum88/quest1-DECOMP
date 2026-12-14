package com.oculus.os.custompin;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class CustomPinVerificationStatus implements Parcelable {
    public static final Parcelable.Creator<CustomPinVerificationStatus> CREATOR = new Parcelable.Creator<CustomPinVerificationStatus>() { // from class: com.oculus.os.custompin.CustomPinVerificationStatus.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CustomPinVerificationStatus createFromParcel(Parcel parcel) {
            return new CustomPinVerificationStatus(CustomPinOperationStatus.values()[parcel.readInt()], Integer.valueOf(parcel.readInt()));
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CustomPinVerificationStatus[] newArray(int i) {
            return new CustomPinVerificationStatus[i];
        }
    };
    private final CustomPinOperationStatus mCustomPinOperationStatus;
    private final Integer mNumAttemptsRemaining;

    public CustomPinVerificationStatus(CustomPinOperationStatus customPinOperationStatus, Integer num) {
        this.mCustomPinOperationStatus = customPinOperationStatus;
        this.mNumAttemptsRemaining = num;
    }

    public CustomPinOperationStatus getCustomPinOperationStatus() {
        return this.mCustomPinOperationStatus;
    }

    public Integer getNumAttemptsRemaining() {
        return this.mNumAttemptsRemaining;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.mCustomPinOperationStatus.ordinal());
        parcel.writeInt(this.mNumAttemptsRemaining.intValue());
    }
}
