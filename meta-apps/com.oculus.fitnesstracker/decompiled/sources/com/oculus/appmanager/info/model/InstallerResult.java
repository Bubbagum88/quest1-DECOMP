package com.oculus.appmanager.info.model;

import X.AnonymousClass000;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public class InstallerResult implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.appmanager.info.model.InstallerResult.1
        @Override // android.os.Parcelable.Creator
        public InstallerResult createFromParcel(Parcel parcel) {
            return new InstallerResult(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public InstallerResult[] newArray(int i) {
            return new InstallerResult[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new InstallerResult(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new InstallerResult[i];
        }
    };
    public final InstallerResultError error;
    public final String installIdentifier;
    public final String packageName;
    public final long timestampMs;

    public static InstallerResult createForSuccess(String str, String str2, long j) {
        return new InstallerResult(str, str2, j, null);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static InstallerResult createForError(String str, String str2, long j, InstallerResultError installerResultError) {
        return new InstallerResult(str, str2, j, installerResultError);
    }

    public boolean isSuccess() {
        return AnonymousClass000.A1U(this.error);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.installIdentifier);
        parcel.writeString(this.packageName);
        parcel.writeLong(this.timestampMs);
        InstallerResultError installerResultError = this.error;
        parcel.writeInt(installerResultError != null ? installerResultError.code : 0);
    }

    public InstallerResult(String str, String str2, long j, InstallerResultError installerResultError) {
        this.installIdentifier = str;
        this.packageName = str2 == null ? "" : str2;
        this.timestampMs = j;
        this.error = installerResultError;
    }

    public InstallerResult(Parcel parcel) {
        InstallerResultError installerResultError;
        this.installIdentifier = parcel.readString();
        this.packageName = parcel.readString();
        this.timestampMs = parcel.readLong();
        int readInt = parcel.readInt();
        if (readInt != 0) {
            installerResultError = InstallerResultError.fromInt(readInt);
        } else {
            installerResultError = null;
        }
        this.error = installerResultError;
    }

    public static InstallerResult createForError(String str, long j, InstallerResultError installerResultError) {
        return new InstallerResult(str, "", j, installerResultError);
    }

    public static InstallerResult createForSuccess(String str, long j) {
        return new InstallerResult(str, "", j, null);
    }
}
