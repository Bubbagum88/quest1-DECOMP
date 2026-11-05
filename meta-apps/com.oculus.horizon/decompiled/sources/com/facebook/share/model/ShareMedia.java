package com.facebook.share.model;

import android.os.Bundle;
import android.os.Parcel;

/* loaded from: classes2.dex */
public abstract class ShareMedia implements ShareModel {
    public final Bundle A00;

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBundle(this.A00);
    }

    public ShareMedia(Parcel parcel) {
        this.A00 = parcel.readBundle();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }
}
