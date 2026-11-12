package com.oculus.library.model;

import X.AbstractC006402v;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C1VD;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Arrays;

@Deprecated
/* loaded from: classes.dex */
public final class Image implements Parcelable {
    public static final Parcelable.Creator<Image> CREATOR = new C52562g4(49);
    public final int A00;
    public final int A01;
    public final C1VD A02;
    public final String A03;

    public Image(Parcel parcel) {
        this.A02 = C1VD.valueOf(parcel.readString());
        this.A03 = parcel.readString();
        this.A01 = parcel.readInt();
        this.A00 = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof Image) {
                Image image = (Image) obj;
                if (this.A01 != image.A01 || this.A00 != image.A00 || this.A02 != image.A02 || !AbstractC006402v.A00(this.A03, image.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A02, this.A03, Integer.valueOf(this.A01), Integer.valueOf(this.A00)});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Image{name=");
        sbA0o.append(this.A02);
        sbA0o.append(", uri='");
        sbA0o.append(this.A03);
        sbA0o.append("', width=");
        sbA0o.append(this.A01);
        sbA0o.append(", height=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0q(sbA0o);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A02.name());
        parcel.writeString(this.A03);
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A00);
    }

    public Image(C1VD c1vd, String str, int i, int i2) {
        this.A02 = c1vd;
        this.A03 = str;
        this.A01 = i;
        this.A00 = i2;
    }
}
