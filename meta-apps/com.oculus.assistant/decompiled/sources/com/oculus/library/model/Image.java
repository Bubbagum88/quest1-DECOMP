package com.oculus.library.model;

import X.EnumC10150qw;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.PCreatorCreatorShape0S0000000;

/* loaded from: classes2.dex */
public final class Image implements Parcelable {
    public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(7);
    public final int A00;
    public final int A01;
    public final EnumC10150qw A02;
    public final String A03;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A02.name());
        parcel.writeString(this.A03);
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A00);
    }

    public Image(EnumC10150qw enumC10150qw, String str, int i, int i2) {
        this.A02 = enumC10150qw;
        this.A03 = str;
        this.A01 = i;
        this.A00 = i2;
    }

    public Image(Parcel parcel) {
        this.A02 = EnumC10150qw.valueOf(parcel.readString());
        this.A03 = parcel.readString();
        this.A01 = parcel.readInt();
        this.A00 = parcel.readInt();
    }
}
