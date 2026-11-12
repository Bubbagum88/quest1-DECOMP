package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class EntitlementFetchResult implements Parcelable {
    public static final Parcelable.Creator<EntitlementFetchResult> CREATOR = C52562g4.A00(28);
    public int A00 = 0;
    public int A01;
    public String A02;
    public String[] A03;
    public String[] A04;
    public String[] A05;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A02);
        parcel.writeInt(this.A00);
        parcel.writeInt(this.A01);
        parcel.writeStringArray(this.A03);
        parcel.writeStringArray(this.A04);
        parcel.writeStringArray(this.A05);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
