package com.oculus.http.core.common;

import android.os.Parcel;
import android.os.Parcelable;
import com.google.common.base.Objects;
import java.text.CollationKey;
import java.text.Collator;
import java.util.Arrays;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class CountryCode implements Comparable<CountryCode>, Parcelable {
    public final String displayName;
    public final String isoCode;
    public final CollationKey mKey = sCollator.getCollationKey(toString());
    public static final Collator sCollator = Collator.getInstance();
    public static final Parcelable.Creator<CountryCode> CREATOR = new Parcelable.Creator<CountryCode>() { // from class: com.oculus.http.core.common.CountryCode.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CountryCode createFromParcel(Parcel parcel) {
            return new CountryCode(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CountryCode[] newArray(int i) {
            return new CountryCode[i];
        }
    };

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(CountryCode countryCode) {
        return this.mKey.compareTo(countryCode.mKey);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Objects.equal(this.mKey, ((CountryCode) obj).mKey);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.isoCode);
        parcel.writeString(this.displayName);
    }

    public CountryCode(Parcel parcel) {
        this.isoCode = parcel.readString();
        this.displayName = parcel.readString();
    }

    public final int hashCode() {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = this.mKey;
        return Arrays.hashCode(objArrA08);
    }

    public final String toString() {
        return this.displayName;
    }
}
