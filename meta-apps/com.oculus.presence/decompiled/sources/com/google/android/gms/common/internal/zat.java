package com.google.android.gms.common.internal;

import X.C03591gA;
import android.accounts.Account;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.auth.api.signin.GoogleSignInAccount;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.zat;

/* loaded from: classes2.dex */
public final class zat extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gG
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            Account account = null;
            int i = 0;
            GoogleSignInAccount googleSignInAccount = null;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c == 2) {
                    account = (Account) C1g1.A03(parcel, Account.CREATOR, readInt);
                } else if (c == 3) {
                    i2 = C1g1.A01(parcel, readInt);
                } else if (c != 4) {
                    C1g1.A06(parcel, readInt);
                } else {
                    googleSignInAccount = (GoogleSignInAccount) C1g1.A03(parcel, GoogleSignInAccount.CREATOR, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new zat(account, googleSignInAccount, i, i2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new zat[i];
        }
    };
    public final int A00;
    public final int A01;
    public final Account A02;
    public final GoogleSignInAccount A03;

    public zat(Account account, GoogleSignInAccount googleSignInAccount, int i, int i2) {
        this.A00 = i;
        this.A02 = account;
        this.A01 = i2;
        this.A03 = googleSignInAccount;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A00);
        C03591gA.A04(parcel, this.A02, 2, i);
        C03591gA.A03(parcel, 3, this.A01);
        C03591gA.A04(parcel, this.A03, 4, i);
        C03591gA.A02(parcel, A00);
    }
}
