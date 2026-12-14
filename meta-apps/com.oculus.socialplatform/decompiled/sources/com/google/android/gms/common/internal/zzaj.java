package com.google.android.gms.common.internal;

import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.internal.zzaj;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "ValidateAccountRequestCreator")
@Deprecated
/* loaded from: classes3.dex */
public final class zzaj extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zzaj> CREATOR = new Parcelable.Creator<zzaj>() { // from class: X.4bt
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zzaj createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            int i = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                if (((char) readInt) != 1) {
                    C4bo.A06(parcel, readInt);
                } else {
                    i = C4bo.A01(parcel, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new zzaj(i);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zzaj[] newArray(int i) {
            return new zzaj[i];
        }
    };

    @SafeParcelable.VersionField(id = 1)
    public final int A00;

    @SafeParcelable.Constructor
    public zzaj(@SafeParcelable.Param(id = 1) int i) {
        this.A00 = i;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        C4cN.A02(parcel, A00);
    }
}
