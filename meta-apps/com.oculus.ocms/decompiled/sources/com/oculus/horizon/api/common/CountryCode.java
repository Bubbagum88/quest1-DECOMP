package com.oculus.horizon.api.common;

import android.os.Parcel;
import android.os.Parcelable;
import com.google.common.base.Objects;
import java.text.CollationKey;
import java.text.Collator;
import java.util.Arrays;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class CountryCode implements Comparable<CountryCode>, Parcelable {
    public final String displayName;
    public final String isoCode;
    public final CollationKey mKey = sCollator.getCollationKey(toString());
    public static final Collator sCollator = Collator.getInstance();
    public static final Parcelable.Creator<CountryCode> CREATOR = new Parcelable.Creator<CountryCode>() { // from class: com.oculus.horizon.api.common.CountryCode.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CountryCode createFromParcel(Parcel parcel) {
            return new CountryCode(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CountryCode[] newArray(int i) {
            return new CountryCode[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CountryCode createFromParcel(Parcel parcel) {
            return new CountryCode(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ CountryCode[] newArray(int i) {
            return new CountryCode[i];
        }
    };

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // java.lang.Comparable
    public int compareTo(CountryCode countryCode) {
        return this.mKey.compareTo(countryCode.mKey);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Objects.equal(this.mKey, ((CountryCode) obj).mKey);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.isoCode);
        parcel.writeString(this.displayName);
    }

    public CountryCode(String str, String str2) {
        this.isoCode = str;
        this.displayName = str2;
    }

    public int hashCode() {
        Object[] objArrA1R = C04790l0.A1R();
        objArrA1R[0] = this.mKey;
        return Arrays.hashCode(objArrA1R);
    }

    public String toString() {
        return this.displayName;
    }

    public CountryCode(Parcel parcel) {
        this.isoCode = parcel.readString();
        this.displayName = parcel.readString();
    }
}
