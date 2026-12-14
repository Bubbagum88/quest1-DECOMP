package com.google.android.gms.signin.internal;

import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.internal.zat;
import com.google.android.gms.signin.internal.zai;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "SignInRequestCreator")
/* loaded from: classes3.dex */
public final class zai extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zai> CREATOR = new Parcelable.Creator<zai>() { // from class: X.4c5
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zai createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            int i = 0;
            zat zatVar = null;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c != 2) {
                    C4bo.A06(parcel, readInt);
                } else {
                    zatVar = (zat) C4bo.A03(parcel, zat.CREATOR, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new zai(zatVar, i);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zai[] newArray(int i) {
            return new zai[i];
        }
    };

    @SafeParcelable.VersionField(id = 1)
    public final int A00;

    @SafeParcelable.Field(getter = "getResolveAccountRequest", id = 2)
    public final zat A01;

    @SafeParcelable.Constructor
    public zai(@SafeParcelable.Param(id = 1) zat zatVar, @SafeParcelable.Param(id = 2) int i) {
        this.A00 = i;
        this.A01 = zatVar;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        C4cN.A04(parcel, this.A01, 2, i);
        C4cN.A02(parcel, A00);
    }
}
