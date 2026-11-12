package com.oculus.appmanager.info.model;

import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class InstallerAcknowledgement implements Parcelable {
    public static final Parcelable.Creator<InstallerAcknowledgement> CREATOR = C52562g4.A00(47);
    public final String packageName;
    public final String requestIdentifier;
    public final long timestampMs;

    public InstallerAcknowledgement(Parcel parcel) {
        this.requestIdentifier = parcel.readString();
        this.packageName = parcel.readString();
        this.timestampMs = parcel.readLong();
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.requestIdentifier);
        parcel.writeString(this.packageName);
        parcel.writeLong(this.timestampMs);
    }

    public InstallerAcknowledgement(String str, String str2, long j) {
        this.requestIdentifier = str;
        this.packageName = str2 == null ? "" : str2;
        this.timestampMs = j;
    }
}
