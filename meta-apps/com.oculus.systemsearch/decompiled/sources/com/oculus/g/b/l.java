package com.oculus.g.b;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;

/* loaded from: classes.dex */
public final class l implements Parcelable {
    public static final Parcelable.Creator CREATOR = new m();
    public String a;
    public String b;

    protected l(Parcel parcel) {
        this.a = parcel.readString();
        this.b = parcel.readString();
    }

    private l(String str, String str2) {
        this.a = str;
        this.b = str2;
    }

    public static l a(String str) {
        String[] split = str.split(":");
        if (split.length != 2) {
            return null;
        }
        return new l(split[0], split[1]);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        return String.format(Locale.US, "{InputDevice tag=%s name=%s}", this.a, this.b);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.a);
        parcel.writeString(this.b);
    }
}
