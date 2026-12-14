package com.oculus.g.b;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class j implements Parcelable {
    public static final Parcelable.Creator CREATOR = new k();
    public final a a;
    public final String b;
    public final int c;
    public final int d;

    public enum a {
        SOURCE_SQUARE("source_square"),
        SOURCE_MAIN("source_main"),
        SOURCE_TINY("source_tiny"),
        LANDSCAPE_SMALL("landscape_small"),
        LANDSCAPE_MEDIUM("landscape_medium"),
        HERO("hero"),
        LOGO_TRANSPARENT("logo_transparent");

        public final String h;

        a(String str) {
            this.h = str;
        }
    }

    public j(Parcel parcel) {
        this.a = a.valueOf(parcel.readString());
        this.b = parcel.readString();
        this.c = parcel.readInt();
        this.d = parcel.readInt();
    }

    public j(a aVar, String str, int i, int i2) {
        this.a = aVar;
        this.b = str;
        this.c = i;
        this.d = i2;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.a.name());
        parcel.writeString(this.b);
        parcel.writeInt(this.c);
        parcel.writeInt(this.d);
    }
}
