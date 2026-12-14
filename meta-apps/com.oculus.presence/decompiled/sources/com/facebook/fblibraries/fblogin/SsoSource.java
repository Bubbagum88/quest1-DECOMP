package com.facebook.fblibraries.fblogin;

import X.AnonymousClass000;
import X.C00170Hu;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.fblibraries.fblogin.SsoSource;

/* loaded from: classes2.dex */
public final class SsoSource implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1C7
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new SsoSource(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new SsoSource[i];
        }
    };
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("SsoSource{sourceType=");
        A0o.append(this.A01 == 0 ? "ContentProvider" : "AccountManager");
        A0o.append(", sourceString='");
        A0o.append(this.A03);
        A0o.append('\'');
        String str = this.A02;
        A0o.append(str != null ? C00170Hu.A0B(", providerNameOverride='", str, "'") : "");
        return AnonymousClass000.A0l(A0o, '}');
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.A01);
        parcel.writeString(this.A03);
        parcel.writeInt(this.A00);
        parcel.writeString(this.A02);
    }

    public SsoSource(Parcel parcel) {
        this.A01 = parcel.readInt();
        this.A03 = parcel.readString();
        this.A00 = parcel.readInt();
        this.A02 = parcel.readString();
    }

    public SsoSource() {
        this.A01 = 1;
        this.A03 = "com.facebook.messenger";
        this.A00 = 0;
        this.A02 = null;
    }
}
