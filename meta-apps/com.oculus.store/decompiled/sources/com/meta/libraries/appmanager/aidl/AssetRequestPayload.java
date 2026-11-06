package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class AssetRequestPayload implements Parcelable {
    public static final Parcelable.Creator<AssetRequestPayload> CREATOR = C52562g4.A00(26);
    public int A00;
    public String A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeInt(this.A00);
        parcel.writeString(this.A01);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
