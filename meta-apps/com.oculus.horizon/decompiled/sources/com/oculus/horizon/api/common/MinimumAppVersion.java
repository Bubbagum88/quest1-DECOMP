package com.oculus.horizon.api.common;

import android.os.Parcel;
import android.os.Parcelable;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Present;
import java.util.ArrayList;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class MinimumAppVersion {
    public static final int UNKNOWN_SIZE = -1;
    public ArrayList<MinimumAppVersionEntry> required_versions;

    public static class MinimumAppVersionEntry implements Parcelable {
        public static final Parcelable.Creator<MinimumAppVersionEntry> CREATOR = new Parcelable.Creator<MinimumAppVersionEntry>() { // from class: com.oculus.horizon.api.common.MinimumAppVersion.MinimumAppVersionEntry.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public MinimumAppVersionEntry createFromParcel(Parcel parcel) {
                return new MinimumAppVersionEntry(parcel);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // android.os.Parcelable.Creator
            public MinimumAppVersionEntry[] newArray(int i) {
                return new MinimumAppVersionEntry[i];
            }

            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ MinimumAppVersionEntry createFromParcel(Parcel parcel) {
                return new MinimumAppVersionEntry(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ MinimumAppVersionEntry[] newArray(int i) {
                return new MinimumAppVersionEntry[i];
            }
        };
        public String display_name;
        public String download_uri;
        public int download_version;
        public Optional<String> external_signature;
        public int minimum_version;
        public Optional<Long> obbSize;
        public Optional<String> obbUri;
        public String package_name;
        public Optional<Long> size;

        @Override // android.os.Parcelable
        public int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.package_name);
            parcel.writeString(this.download_uri);
            parcel.writeInt(this.download_version);
            parcel.writeString(this.display_name);
            parcel.writeInt(this.minimum_version);
            Optional<Long> optional = this.size;
            parcel.writeLong(optional.isPresent() ? C08540qd.A0A(optional.get()) : -1L);
            Optional<String> optional2 = this.obbUri;
            parcel.writeString(optional2.isPresent() ? optional2.get() : null);
            Optional<Long> optional3 = this.obbSize;
            parcel.writeLong(optional3.isPresent() ? C08540qd.A0A(optional3.get()) : -1L);
            Optional<String> optional4 = this.external_signature;
            parcel.writeString(optional4.isPresent() ? optional4.get() : null);
        }

        public MinimumAppVersionEntry(Parcel parcel) {
            Optional present;
            Optional present2;
            Optional optional = Absent.INSTANCE;
            this.size = optional;
            this.obbUri = optional;
            this.obbSize = optional;
            this.external_signature = optional;
            this.package_name = parcel.readString();
            this.download_uri = parcel.readString();
            this.download_version = parcel.readInt();
            this.display_name = parcel.readString();
            this.minimum_version = parcel.readInt();
            long j = parcel.readLong();
            if (j != -1) {
                Long lValueOf = Long.valueOf(j);
                present = lValueOf != null ? new Present(lValueOf) : present;
                throw null;
            }
            present = optional;
            this.size = present;
            String string = parcel.readString();
            this.obbUri = string == null ? optional : new Present(string);
            long j2 = parcel.readLong();
            if (j2 != -1) {
                Long lValueOf2 = Long.valueOf(j2);
                present2 = lValueOf2 != null ? new Present(lValueOf2) : present2;
                throw null;
            }
            present2 = optional;
            this.obbSize = present2;
            String string2 = parcel.readString();
            this.external_signature = string2 != null ? new Present(string2) : optional;
        }

        public MinimumAppVersionEntry() {
            Absent<Object> absent = Absent.INSTANCE;
            this.size = absent;
            this.obbUri = absent;
            this.obbSize = absent;
            this.external_signature = absent;
        }
    }
}
