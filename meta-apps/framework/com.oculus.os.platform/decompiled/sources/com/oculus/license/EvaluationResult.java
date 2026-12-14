package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public enum EvaluationResult implements Parcelable {
    USER_ACTION_GRANTED,
    USER_ACTION_DENIED,
    NO_LICENSE_APPLIED;

    public static final Parcelable.Creator<EvaluationResult> CREATOR = new Parcelable.Creator<EvaluationResult>() { // from class: com.oculus.license.EvaluationResult.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public EvaluationResult createFromParcel(Parcel parcel) {
            return (EvaluationResult) parcel.readSerializable();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public EvaluationResult[] newArray(int i) {
            return new EvaluationResult[i];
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
