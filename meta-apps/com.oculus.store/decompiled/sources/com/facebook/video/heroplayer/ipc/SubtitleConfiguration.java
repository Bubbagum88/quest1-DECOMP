package com.facebook.video.heroplayer.ipc;

import X.AnonymousClass002;
import X.C52562g4;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class SubtitleConfiguration implements Parcelable {
    public static final Parcelable.Creator<SubtitleConfiguration> CREATOR = C52562g4.A00(22);
    public final Uri A00;
    public final String A01;
    public final String A02;
    public final boolean A03;

    public SubtitleConfiguration(Parcel parcel) {
        this.A00 = (Uri) parcel.readParcelable(Uri.class.getClassLoader());
        this.A01 = parcel.readString();
        this.A03 = AnonymousClass002.A1H(parcel.readByte());
        this.A02 = parcel.readString();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.A00, i);
        parcel.writeString(this.A01);
        parcel.writeByte(this.A03 ? (byte) 1 : (byte) 0);
        parcel.writeString(this.A02);
    }
}
