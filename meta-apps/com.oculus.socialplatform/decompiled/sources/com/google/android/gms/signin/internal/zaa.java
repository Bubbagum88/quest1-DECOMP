package com.google.android.gms.signin.internal;

import android.content.Intent;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.Nullable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.signin.internal.zaa;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "AuthAccountResultCreator")
/* loaded from: classes3.dex */
public final class zaa extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zaa> CREATOR = new Parcelable.Creator<zaa>() { // from class: X.4bx
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zaa createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            int i = 0;
            Intent intent = null;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c == 2) {
                    i2 = C4bo.A01(parcel, readInt);
                } else if (c != 3) {
                    C4bo.A06(parcel, readInt);
                } else {
                    intent = (Intent) C4bo.A03(parcel, Intent.CREATOR, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new zaa(i, i2, intent);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zaa[] newArray(int i) {
            return new zaa[i];
        }
    };

    @SafeParcelable.Field(getter = "getConnectionResultCode", id = 2)
    public int A00;

    @Nullable
    @SafeParcelable.Field(getter = "getRawAuthResolutionIntent", id = 3)
    public Intent A01;

    @SafeParcelable.VersionField(id = 1)
    public final int A02;

    @SafeParcelable.Constructor
    public zaa(@SafeParcelable.Param(id = 1) int i, @SafeParcelable.Param(id = 2) int i2, @Nullable @SafeParcelable.Param(id = 3) Intent intent) {
        this.A02 = i;
        this.A00 = i2;
        this.A01 = intent;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A02);
        C4cN.A03(parcel, 2, this.A00);
        C4cN.A04(parcel, this.A01, 3, i);
        C4cN.A02(parcel, A00);
    }

    public zaa() {
        this(2, 0, null);
    }
}
