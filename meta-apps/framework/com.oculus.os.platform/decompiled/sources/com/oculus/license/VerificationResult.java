package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum VerificationResult implements Parcelable {
    USER_ACTION_GRANTED,
    USER_ACTION_DENIED;

    public static final Parcelable.Creator<VerificationResult> CREATOR = new Parcelable.Creator<VerificationResult>() { // from class: com.oculus.license.VerificationResult.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VerificationResult createFromParcel(Parcel parcel) {
            return (VerificationResult) parcel.readSerializable();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VerificationResult[] newArray(int i) {
            return new VerificationResult[i];
        }
    };

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeSerializable(this);
    }
}
