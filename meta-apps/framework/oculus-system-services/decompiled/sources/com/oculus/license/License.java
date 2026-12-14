package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collections;
import java.util.Date;
import java.util.List;
import java.util.Objects;
import java.util.function.ToIntFunction;

/* loaded from: classes.dex */
public final class License implements Parcelable {
    public static final Parcelable.Creator<License> CREATOR = new Parcelable.Creator<License>() { // from class: com.oculus.license.License.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public License createFromParcel(Parcel parcel) {
            return new License(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public License[] newArray(int i) {
            return new License[i];
        }
    };
    public final Category category;
    public final String comment;
    public final long expires;
    public final long id;
    public final long issued;
    public final String issuer;
    public final List<PackageFilter> packageFilters;
    public final String requester;
    public final List<Rule> rules;

    public License(long j, String str, long j2, long j3, String str2, String str3, Category category, List<PackageFilter> list, List<Rule> list2) {
        this.id = j;
        this.comment = str;
        this.issued = j2;
        this.expires = j3;
        this.requester = str2;
        this.issuer = str3;
        this.category = category;
        this.packageFilters = Collections.unmodifiableList(list);
        this.rules = Collections.unmodifiableList(list2);
    }

    public License(Parcel parcel) {
        this(parcel.readLong(), parcel.readString(), parcel.readLong(), parcel.readLong(), parcel.readString(), parcel.readString(), (Category) parcel.readSerializable(), parcel.createTypedArrayList(PackageFilter.CREATOR), parcel.createTypedArrayList(Rule.CREATOR));
    }

    public Date getIssuedTime() {
        return new Date(this.issued);
    }

    public Date getExpiresTime() {
        return new Date(this.expires);
    }

    public boolean isExpired() {
        return isExpired(System.currentTimeMillis() / 1000);
    }

    public boolean isExpired(long j) {
        long j2 = this.expires;
        return j2 != 0 && j2 < j;
    }

    public int size() {
        int i;
        String str = this.comment;
        int length = (str != null ? str.length() : 0) + 1;
        String str2 = this.requester;
        int length2 = length + (str2 != null ? str2.length() : 0);
        String str3 = this.issuer;
        int length3 = length2 + (str3 != null ? str3.length() : 0);
        List<PackageFilter> list = this.packageFilters;
        if (list != null) {
            i = list.stream().mapToInt(new ToIntFunction() { // from class: com.oculus.license.-$$Lambda$xZzTKCwzw1YIMfpdFix-MCKzAbU
                @Override // java.util.function.ToIntFunction
                public final int applyAsInt(Object obj) {
                    return ((PackageFilter) obj).size();
                }
            }).sum();
        } else {
            i = 0;
        }
        int i2 = length3 + i;
        List<Rule> list2 = this.rules;
        return i2 + (list2 != null ? list2.stream().mapToInt(new ToIntFunction() { // from class: com.oculus.license.-$$Lambda$-Wx55pojjtjGl8w_U8K2xUCbfbY
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(Object obj) {
                return ((Rule) obj).size();
            }
        }).sum() : 0);
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof License)) {
            return false;
        }
        License license = (License) obj;
        return this.id == license.id && this.issued == license.issued && this.expires == license.expires && this.category == license.category && Objects.equals(this.comment, license.comment) && Objects.equals(this.requester, license.requester) && Objects.equals(this.issuer, license.issuer) && Objects.equals(this.packageFilters, license.packageFilters) && Objects.equals(this.rules, license.rules);
    }

    public int hashCode() {
        return Objects.hash(Long.valueOf(this.id));
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeLong(this.id);
        parcel.writeString(this.comment);
        parcel.writeLong(this.issued);
        parcel.writeLong(this.expires);
        parcel.writeString(this.requester);
        parcel.writeString(this.issuer);
        parcel.writeSerializable(this.category);
        parcel.writeTypedList(this.packageFilters);
        parcel.writeTypedList(this.rules);
    }
}
