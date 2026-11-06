package com.meta.libraries.appmanager.aidl;

import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class PackageInfoArg implements Parcelable {
    public static final Parcelable.Creator<PackageInfoArg> CREATOR = C52562g4.A00(38);
    public long A01 = 0;
    public long A00 = 0;
    public long A02 = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.A01);
        parcel.writeLong(this.A00);
        parcel.writeLong(this.A02);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }
}
