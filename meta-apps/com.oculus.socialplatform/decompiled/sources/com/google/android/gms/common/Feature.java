package com.google.android.gms.common;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.Arrays;
import kotlin.C12152rt;
import kotlin.C4cN;

@KeepForSdk
@SafeParcelable.Class(creator = "FeatureCreator")
/* loaded from: classes3.dex */
public final class Feature extends AbstractSafeParcelable {

    @NonNull
    public static final Parcelable.Creator<Feature> CREATOR = new Parcelable.Creator<Feature>() { // from class: X.4bz
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Feature createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            String str = null;
            int i = 0;
            long j = -1;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    str = C4bo.A04(parcel, readInt);
                } else if (c == 2) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c != 3) {
                    C4bo.A06(parcel, readInt);
                } else {
                    C4bo.A07(parcel, readInt, 8);
                    j = parcel.readLong();
                }
            }
            C4bo.A05(parcel, A00);
            return new Feature(str, i, j);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Feature[] newArray(int i) {
            return new Feature[i];
        }
    };

    @SafeParcelable.Field(getter = "getOldVersion", id = 2)
    @Deprecated
    public final int A00;

    @SafeParcelable.Field(defaultValue = ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL, getter = "getVersion", id = 3)
    public final long A01;

    @SafeParcelable.Field(getter = "getName", id = 1)
    public final String A02;

    @SafeParcelable.Constructor
    public Feature(@NonNull @SafeParcelable.Param(id = 1) String str, @SafeParcelable.Param(id = 2) int i, @SafeParcelable.Param(id = 3) long j) {
        this.A02 = str;
        this.A00 = i;
        this.A01 = j;
    }

    @KeepForSdk
    public Feature(@NonNull String str, long j) {
        this.A02 = str;
        this.A01 = j;
        this.A00 = -1;
    }

    public final boolean equals(@Nullable Object obj) {
        if (obj instanceof Feature) {
            Feature feature = (Feature) obj;
            String str = this.A02;
            String str2 = feature.A02;
            if (str == null ? str2 == null : str.equals(str2)) {
                long j = this.A01;
                if (j == -1) {
                    j = this.A00;
                }
                long j2 = feature.A01;
                if (j2 == -1) {
                    j2 = feature.A00;
                }
                if (j == j2) {
                    return true;
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.A02;
        long j = this.A01;
        if (j == -1) {
            j = this.A00;
        }
        return Arrays.hashCode(new Object[]{str, Long.valueOf(j)});
    }

    @NonNull
    public final String toString() {
        C12152rt c12152rt = new C12152rt(this);
        c12152rt.A00(this.A02, "name");
        long j = this.A01;
        if (j == -1) {
            j = this.A00;
        }
        c12152rt.A00(Long.valueOf(j), ConfigStorageCache.VERSION_JSON_KEY);
        return c12152rt.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A05(parcel, this.A02, 1);
        int i2 = this.A00;
        C4cN.A03(parcel, 2, i2);
        long j = this.A01;
        if (j == -1) {
            j = i2;
        }
        parcel.writeInt(524291);
        parcel.writeLong(j);
        C4cN.A02(parcel, A00);
    }
}
