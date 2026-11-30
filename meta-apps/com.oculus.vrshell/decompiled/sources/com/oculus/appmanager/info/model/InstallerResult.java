package com.oculus.appmanager.info.model;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class InstallerResult implements Parcelable {
    public static final Parcelable.Creator<InstallerResult> CREATOR = new Parcelable.Creator<InstallerResult>() { // from class: com.oculus.appmanager.info.model.InstallerResult.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerResult[] newArray(int i) {
            return new InstallerResult[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerResult createFromParcel(Parcel parcel) {
            return new InstallerResult(parcel);
        }
    };
    public final InstallerResultError error;
    public final String installIdentifier;
    public final String packageName;
    public final long timestampMs;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    protected InstallerResult(Parcel parcel) {
        this.installIdentifier = parcel.readString();
        this.packageName = parcel.readString();
        this.timestampMs = parcel.readLong();
        int i = parcel.readInt();
        if (i != 0) {
            this.error = InstallerResultError.fromInt(i);
        } else {
            this.error = null;
        }
    }

    public final boolean isSuccess() {
        return this.error == null;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.installIdentifier);
        parcel.writeString(this.packageName);
        parcel.writeLong(this.timestampMs);
        InstallerResultError installerResultError = this.error;
        parcel.writeInt(installerResultError != null ? installerResultError.code : 0);
    }
}
