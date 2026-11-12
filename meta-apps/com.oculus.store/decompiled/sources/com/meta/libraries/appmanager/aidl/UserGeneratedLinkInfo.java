package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class UserGeneratedLinkInfo implements Parcelable {
    public static final Parcelable.Creator<UserGeneratedLinkInfo> CREATOR = C52562g4.A00(45);
    public String A03;
    public String A04;
    public String A05;
    public String A06;
    public int A01 = 0;
    public int A00 = 0;
    public long A02 = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A06);
        parcel.writeString(this.A05);
        parcel.writeString(this.A03);
        parcel.writeString(this.A04);
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A00);
        parcel.writeLong(this.A02);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
