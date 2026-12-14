package com.oculus.appmanager.info.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.common.build.BuildConfig;

/* loaded from: classes.dex */
public class InstallerResult implements Parcelable {
    public static final Parcelable.Creator<InstallerResult> CREATOR = new Parcelable.Creator<InstallerResult>() { // from class: com.oculus.appmanager.info.model.InstallerResult.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public InstallerResult createFromParcel(Parcel parcel) {
            return new InstallerResult(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public InstallerResult[] newArray(int i) {
            return new InstallerResult[i];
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

    public static InstallerResult createForError(String str, long j, InstallerResultError installerResultError) {
        return new InstallerResult(str, BuildConfig.PROVIDER_SUFFIX, j, installerResultError);
    }

    public static InstallerResult createForError(String str, String str2, long j, InstallerResultError installerResultError) {
        return new InstallerResult(str, str2, j, installerResultError);
    }

    public static InstallerResult createForSuccess(String str, long j) {
        return new InstallerResult(str, BuildConfig.PROVIDER_SUFFIX, j, null);
    }

    public static InstallerResult createForSuccess(String str, String str2, long j) {
        return new InstallerResult(str, str2, j, null);
    }

    protected InstallerResult(String str, String str2, long j, InstallerResultError installerResultError) {
        this.installIdentifier = str;
        this.packageName = str2 == null ? BuildConfig.PROVIDER_SUFFIX : str2;
        this.timestampMs = j;
        this.error = installerResultError;
    }

    protected InstallerResult(Parcel parcel) {
        this.installIdentifier = parcel.readString();
        this.packageName = parcel.readString();
        this.timestampMs = parcel.readLong();
        int readInt = parcel.readInt();
        if (readInt != 0) {
            this.error = InstallerResultError.fromInt(readInt);
        } else {
            this.error = null;
        }
    }

    public boolean isSuccess() {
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
