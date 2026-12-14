package com.oculus.appmanager.info.model;

import X.C00170Hu;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.Log;

/* loaded from: classes2.dex */
public class InstallerResult implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.appmanager.info.model.InstallerResult.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new InstallerResult(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.installIdentifier);
        parcel.writeString(this.packageName);
        parcel.writeLong(this.timestampMs);
        InstallerResultError installerResultError = this.error;
        parcel.writeInt(installerResultError != null ? installerResultError.code : 0);
    }

    public InstallerResult(Parcel parcel) {
        InstallerResultError installerResultError;
        this.installIdentifier = parcel.readString();
        this.packageName = parcel.readString();
        this.timestampMs = parcel.readLong();
        int readInt = parcel.readInt();
        if (readInt != 0) {
            InstallerResultError[] values = InstallerResultError.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    Log.w("InstallerResultError", C00170Hu.A05("Unable to parse error from code: ", readInt));
                    installerResultError = InstallerResultError.UNKNOWN_ERROR;
                    break;
                } else {
                    installerResultError = values[i];
                    if (installerResultError.code == readInt) {
                        break;
                    } else {
                        i++;
                    }
                }
            }
        } else {
            installerResultError = null;
        }
        this.error = installerResultError;
    }
}
