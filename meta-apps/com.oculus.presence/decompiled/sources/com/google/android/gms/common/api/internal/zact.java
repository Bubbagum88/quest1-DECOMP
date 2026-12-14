package com.google.android.gms.common.api.internal;

import X.AbstractC03801gh;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import X.C03861gp;
import X.C0x3;
import X.C0x4;
import X.C0xF;
import X.C1X6;
import X.C1fU;
import X.C1fk;
import X.C1fl;
import X.InterfaceC04411iI;
import X.InterfaceC04521iY;
import android.accounts.Account;
import android.content.Context;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import androidx.core.app.NotificationCompat;
import androidx.core.content.FileProvider;
import com.google.android.gms.auth.api.signin.GoogleSignInAccount;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.zat;
import com.google.android.gms.internal.base.zaa;
import com.google.android.gms.signin.internal.zac;
import com.google.android.gms.signin.internal.zai;
import com.google.android.gms.signin.internal.zak;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Set;
import java.util.concurrent.locks.Lock;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class zact extends zac implements C0x3, C0x4 {
    public static final AbstractC03801gh A07 = C03861gp.A01;
    public InterfaceC04411iI A00;
    public InterfaceC04521iY A01;
    public final Context A02;
    public final Handler A03;
    public final AbstractC03801gh A04;
    public final C1fk A05;
    public final Set A06;

    public zact(Context context, Handler handler, C1fk c1fk) {
        AbstractC03801gh abstractC03801gh = A07;
        this.A02 = context;
        this.A03 = handler;
        C0xF.A02(c1fk, "ClientSettings must not be null");
        this.A05 = c1fk;
        this.A06 = c1fk.A04;
        this.A04 = abstractC03801gh;
    }

    @Override // X.InterfaceC04361iA
    public final void A3v(Bundle bundle) {
        GoogleSignInAccount googleSignInAccount;
        C1fl c1fl = (C1fl) this.A01;
        try {
            Account account = new Account("<<default account>>", "com.google");
            if ("<<default account>>".equals(account.name)) {
                Context context = c1fl.A0A;
                C0xF.A01(context);
                Lock lock = C1X6.A03;
                lock.lock();
                try {
                    C1X6 c1x6 = C1X6.A02;
                    if (c1x6 == null) {
                        c1x6 = new C1X6(context.getApplicationContext());
                        C1X6.A02 = c1x6;
                    }
                    lock.unlock();
                    Lock lock2 = c1x6.A01;
                    lock2.lock();
                    try {
                        SharedPreferences sharedPreferences = c1x6.A00;
                        String string = sharedPreferences.getString("defaultGoogleSignInAccount", null);
                        lock2.unlock();
                        googleSignInAccount = null;
                        if (!TextUtils.isEmpty(string)) {
                            StringBuilder A0V = AnonymousClass003.A0V("googleSignInAccount".length() + 1 + C02000zV.A0E(string));
                            A0V.append("googleSignInAccount");
                            A0V.append(":");
                            String A0k = AnonymousClass000.A0k(string, A0V);
                            lock2.lock();
                            String string2 = sharedPreferences.getString(A0k, null);
                            lock2.unlock();
                            if (string2 != null) {
                                try {
                                    if (!TextUtils.isEmpty(string2)) {
                                        JSONObject jSONObject = new JSONObject(string2);
                                        String optString = jSONObject.optString("photoUrl");
                                        Uri parse = !TextUtils.isEmpty(optString) ? Uri.parse(optString) : null;
                                        long parseLong = Long.parseLong(jSONObject.getString("expirationTime"));
                                        HashSet A0w = AnonymousClass002.A0w();
                                        JSONArray jSONArray = jSONObject.getJSONArray("grantedScopes");
                                        int length = jSONArray.length();
                                        for (int i = 0; i < length; i++) {
                                            A0w.add(new Scope(1, jSONArray.getString(i)));
                                        }
                                        String optString2 = jSONObject.optString("id");
                                        String optString3 = jSONObject.has("tokenId") ? jSONObject.optString("tokenId") : null;
                                        String optString4 = jSONObject.has(NotificationCompat.CATEGORY_EMAIL) ? jSONObject.optString(NotificationCompat.CATEGORY_EMAIL) : null;
                                        String optString5 = jSONObject.has(FileProvider.DISPLAYNAME_FIELD) ? jSONObject.optString(FileProvider.DISPLAYNAME_FIELD) : null;
                                        String optString6 = jSONObject.has("givenName") ? jSONObject.optString("givenName") : null;
                                        String optString7 = jSONObject.has("familyName") ? jSONObject.optString("familyName") : null;
                                        String string3 = jSONObject.getString("obfuscatedIdentifier");
                                        if (TextUtils.isEmpty(string3)) {
                                            throw AnonymousClass000.A0X("Given String is empty or null");
                                        }
                                        GoogleSignInAccount googleSignInAccount2 = new GoogleSignInAccount(parse, optString2, optString3, optString4, optString5, null, string3, optString6, optString7, new ArrayList(A0w), 3, parseLong);
                                        googleSignInAccount2.A05 = jSONObject.has("serverAuthCode") ? jSONObject.optString("serverAuthCode") : null;
                                        googleSignInAccount = googleSignInAccount2;
                                    }
                                } catch (JSONException unused) {
                                }
                            }
                        }
                    } catch (Throwable th) {
                        lock2.unlock();
                        throw th;
                    }
                } catch (Throwable th2) {
                    lock.unlock();
                    throw th2;
                }
            } else {
                googleSignInAccount = null;
            }
            Integer num = c1fl.A02;
            C0xF.A01(num);
            zat zatVar = new zat(account, googleSignInAccount, 2, num.intValue());
            zaa zaaVar = (zaa) c1fl.A02();
            zai zaiVar = new zai(zatVar, 1);
            Parcel obtain = Parcel.obtain();
            obtain.writeInterfaceToken(zaaVar.A01);
            obtain.writeInt(1);
            zaiVar.writeToParcel(obtain, 0);
            obtain.writeStrongBinder(asBinder());
            Parcel obtain2 = Parcel.obtain();
            try {
                zaaVar.A00.transact(12, obtain, obtain2, 0);
                obtain2.readException();
                obtain.recycle();
                obtain2.recycle();
            } catch (Throwable th3) {
                obtain.recycle();
                obtain2.recycle();
                throw th3;
            }
        } catch (RemoteException e) {
            Log.w("SignInClientImpl", "Remote service probably died when signIn is called");
            try {
                this.A03.post(new C1fU(this, new zak(new ConnectionResult(null, null, 1, 8), null, 1)));
            } catch (RemoteException unused2) {
                Log.wtf("SignInClientImpl", "ISignInCallbacks#onSignInComplete should be executed from the same process, unexpected RemoteException.", e);
            }
        }
    }

    @Override // X.InterfaceC04401iH
    public final void A3x(ConnectionResult connectionResult) {
        this.A00.A77(connectionResult);
    }

    @Override // X.InterfaceC04361iA
    public final void A3z(int i) {
        this.A01.A1h();
    }
}
