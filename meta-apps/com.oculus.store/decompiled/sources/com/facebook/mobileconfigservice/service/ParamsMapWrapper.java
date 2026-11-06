package com.facebook.mobileconfigservice.service;

import X.C12060fs;
import X.C1W0;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ParamsMapWrapper implements Parcelable {
    public static final C1W0 A03 = new C1W0();
    public static final Parcelable.Creator<ParamsMapWrapper> CREATOR = new C52562g4(15);
    public final byte[] A00;
    public final byte[] A01;
    public final byte[] A02;

    public ParamsMapWrapper(byte[] bArr, byte[] bArr2, byte[] bArr3) {
        this.A00 = bArr;
        this.A01 = bArr2;
        this.A02 = bArr3;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        C12060fs.A0P(parcel, 0);
        parcel.writeByteArray(this.A00);
        parcel.writeByteArray(this.A01);
        parcel.writeByteArray(this.A02);
    }
}
