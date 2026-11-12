package com.oculus.appmanager.info.model;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public class InstallerResult implements Parcelable {
    public static final Parcelable.Creator<InstallerResult> CREATOR = new Parcelable.Creator<InstallerResult>() { // from class: com.oculus.appmanager.info.model.InstallerResult.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerResult createFromParcel(Parcel parcel) {
            return new InstallerResult(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerResult[] newArray(int i) {
            return new InstallerResult[i];
        }
    };
    public final InstallerResultError error;
    public final String installIdentifier;
    public final String packageName;
    public final long timestampMs;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public static InstallerResult A00(InstallerResultError installerResultError, String str, long j) {
        return new InstallerResult(installerResultError, str, "", j);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.installIdentifier);
        parcel.writeString(this.packageName);
        parcel.writeLong(this.timestampMs);
        InstallerResultError installerResultError = this.error;
        parcel.writeInt(installerResultError != null ? installerResultError.code : 0);
    }

    public InstallerResult(Parcel parcel) {
        this.installIdentifier = parcel.readString();
        this.packageName = parcel.readString();
        this.timestampMs = parcel.readLong();
        int i = parcel.readInt();
        this.error = i != 0 ? InstallerResultError.fromInt(i) : null;
    }

    public InstallerResult(InstallerResultError installerResultError, String str, String str2, long j) {
        this.installIdentifier = str;
        this.packageName = str2 == null ? "" : str2;
        this.timestampMs = j;
        this.error = installerResultError;
    }
}
