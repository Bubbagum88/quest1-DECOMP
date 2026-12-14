package com.facebook.fblibraries.fblogin;

import X.AnonymousClass001;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.fblibraries.fblogin.FirstPartySsoSessionInfo;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public final class FirstPartySsoSessionInfo implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1C9
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new FirstPartySsoSessionInfo(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new FirstPartySsoSessionInfo[i];
        }
    };
    public final SsoSource A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final Map A06;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.A00, i);
        parcel.writeString(this.A04);
        parcel.writeString(this.A02);
        parcel.writeString(this.A01);
        parcel.writeString(this.A05);
        parcel.writeString(this.A03);
        parcel.writeMap(this.A06);
    }

    public FirstPartySsoSessionInfo(Parcel parcel) {
        this.A00 = (SsoSource) parcel.readParcelable(SsoSource.class.getClassLoader());
        this.A04 = parcel.readString();
        this.A02 = parcel.readString();
        this.A01 = parcel.readString();
        this.A05 = parcel.readString();
        this.A03 = parcel.readString();
        HashMap A11 = AnonymousClass001.A11();
        this.A06 = A11;
        parcel.readMap(A11, Map.class.getClassLoader());
    }

    public FirstPartySsoSessionInfo(SsoSource ssoSource, String str, String str2, String str3, String str4, String str5, Map map) {
        this.A00 = ssoSource;
        this.A04 = str;
        this.A02 = str2;
        this.A01 = str3;
        this.A05 = str4;
        this.A03 = str5;
        this.A06 = map;
    }
}
