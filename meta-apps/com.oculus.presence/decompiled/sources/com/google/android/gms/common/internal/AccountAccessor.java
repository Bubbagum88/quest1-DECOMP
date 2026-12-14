package com.google.android.gms.common.internal;

import X.C02000zV;
import android.accounts.Account;
import android.os.Binder;
import android.os.Parcel;
import android.os.RemoteException;
import android.util.Log;
import com.google.android.gms.common.internal.IAccountAccessor;

/* loaded from: classes2.dex */
public class AccountAccessor extends IAccountAccessor.Stub {
    public static Account getAccountBinderSafe(IAccountAccessor iAccountAccessor) {
        Account account = null;
        if (iAccountAccessor != null) {
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                try {
                    zzv zzvVar = (zzv) iAccountAccessor;
                    Parcel obtain = Parcel.obtain();
                    obtain.writeInterfaceToken(zzvVar.A01);
                    Parcel A00 = zzvVar.A00(obtain, 2);
                    Account account2 = (Account) C02000zV.A0M(A00, Account.CREATOR);
                    A00.recycle();
                    account = account2;
                } catch (RemoteException unused) {
                    Log.w("AccountAccessor", "Remote account accessor probably died");
                }
            } finally {
                Binder.restoreCallingIdentity(clearCallingIdentity);
            }
        }
        return account;
    }
}
