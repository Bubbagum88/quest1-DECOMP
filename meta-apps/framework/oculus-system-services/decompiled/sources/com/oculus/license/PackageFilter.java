package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import java.util.function.ToIntFunction;

/* loaded from: classes.dex */
public final class PackageFilter implements Parcelable {
    public static final Parcelable.Creator<PackageFilter> CREATOR = new Parcelable.Creator<PackageFilter>() { // from class: com.oculus.license.PackageFilter.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PackageFilter createFromParcel(Parcel parcel) {
            return new PackageFilter(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PackageFilter[] newArray(int i) {
            return new PackageFilter[i];
        }
    };
    public final String identifierPattern;
    public final List<Signer> signers;

    public PackageFilter(String str, List<Signer> list) {
        this.identifierPattern = str;
        this.signers = Collections.unmodifiableList(list);
    }

    public PackageFilter(Parcel parcel) {
        this(parcel.readString(), parcel.createTypedArrayList(Signer.CREATOR));
    }

    public int size() {
        String str = this.identifierPattern;
        int length = (str != null ? str.length() : 0) + 1;
        List<Signer> list = this.signers;
        return length + (list != null ? list.stream().mapToInt(new ToIntFunction() { // from class: com.oculus.license.-$$Lambda$O9E31hM3rnoLDM9fLrzBXMvSRNk
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(Object obj) {
                return ((Signer) obj).size();
            }
        }).sum() : 0);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof PackageFilter)) {
            return false;
        }
        PackageFilter packageFilter = (PackageFilter) obj;
        return Objects.equals(this.identifierPattern, packageFilter.identifierPattern) && Objects.equals(this.signers, packageFilter.signers);
    }

    public int hashCode() {
        return Objects.hash(this.identifierPattern, this.signers);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.identifierPattern);
        parcel.writeTypedList(this.signers);
    }
}
