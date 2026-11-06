package com.oculus.userserver.managerservice.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C2g5;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class SecondaryUserFlowInfo implements Parcelable {
    public static final Parcelable.Creator<SecondaryUserFlowInfo> CREATOR = new C2g5(5);
    public int A00 = 0;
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
