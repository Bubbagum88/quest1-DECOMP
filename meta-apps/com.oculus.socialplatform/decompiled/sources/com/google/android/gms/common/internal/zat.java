package com.google.android.gms.common.internal;

import android.accounts.Account;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.Nullable;
import com.google.android.gms.auth.api.signin.GoogleSignInAccount;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.internal.zat;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "ResolveAccountRequestCreator")
/* loaded from: classes3.dex */
public final class zat extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zat> CREATOR = new Parcelable.Creator<zat>() { // from class: X.4c6
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zat createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            Account account = null;
            GoogleSignInAccount googleSignInAccount = null;
            int i = 0;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c == 2) {
                    account = (Account) C4bo.A03(parcel, Account.CREATOR, readInt);
                } else if (c == 3) {
                    i2 = C4bo.A01(parcel, readInt);
                } else if (c != 4) {
                    C4bo.A06(parcel, readInt);
                } else {
                    googleSignInAccount = (GoogleSignInAccount) C4bo.A03(parcel, GoogleSignInAccount.CREATOR, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new zat(account, googleSignInAccount, i, i2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zat[] newArray(int i) {
            return new zat[i];
        }
    };

    @SafeParcelable.VersionField(id = 1)
    public final int A00;

    @SafeParcelable.Field(getter = "getSessionId", id = 3)
    public final int A01;

    @SafeParcelable.Field(getter = "getAccount", id = 2)
    public final Account A02;

    @Nullable
    @SafeParcelable.Field(getter = "getSignInAccountHint", id = 4)
    public final GoogleSignInAccount A03;

    @SafeParcelable.Constructor
    public zat(@SafeParcelable.Param(id = 1) Account account, @SafeParcelable.Param(id = 2) GoogleSignInAccount googleSignInAccount, @SafeParcelable.Param(id = 3) int i, @Nullable @SafeParcelable.Param(id = 4) int i2) {
        this.A00 = i;
        this.A02 = account;
        this.A01 = i2;
        this.A03 = googleSignInAccount;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        C4cN.A04(parcel, this.A02, 2, i);
        C4cN.A03(parcel, 3, this.A01);
        C4cN.A04(parcel, this.A03, 4, i);
        C4cN.A02(parcel, A00);
    }
}
