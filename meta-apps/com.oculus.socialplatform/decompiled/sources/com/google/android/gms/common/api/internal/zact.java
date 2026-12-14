package com.google.android.gms.common.api.internal;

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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.WorkerThread;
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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C11902qj;
import kotlin.C12092rX;
import kotlin.C17194Xx;
import kotlin.C1Cg;
import kotlin.C1Gb;
import kotlin.C4a0;
import kotlin.C4ed;
import kotlin.C4eg;
import kotlin.C4eh;
import kotlin.C4ei;
import kotlin.C4eo;
import kotlin.C4ep;
import kotlin.C4fA;
import kotlin.InterfaceC07331Ch;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes3.dex */
public final class zact extends zac implements C1Cg, InterfaceC07331Ch {
    public static final C4fA<? extends C4eh, C4a0> A07 = C4eo.A01;
    public C4eg A00;
    public C4eh A01;
    public final Context A02;
    public final Handler A03;
    public final C4fA<? extends C4eh, C4a0> A04;
    public final C4ep A05;
    public final Set<Scope> A06;

    @WorkerThread
    public zact(Context context, Handler handler, @NonNull C4ep c4ep) {
        C4fA<? extends C4eh, C4a0> c4fA = A07;
        this.A02 = context;
        this.A03 = handler;
        C11902qj.A02(c4ep, "ClientSettings must not be null");
        this.A05 = c4ep;
        this.A06 = c4ep.A04;
        this.A04 = c4fA;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C4ev
    @WorkerThread
    public final void A5y(@Nullable Bundle bundle) {
        GoogleSignInAccount googleSignInAccount;
        C4ei c4ei = (C4ei) this.A01;
        try {
            Account account = new Account("<<default account>>", "com.google");
            if ("<<default account>>".equals(account.name)) {
                Context context = c4ei.A0A;
                C11902qj.A01(context);
                Lock lock = C12092rX.A03;
                lock.lock();
                try {
                    C12092rX c12092rX = C12092rX.A02;
                    if (c12092rX == null) {
                        c12092rX = new C12092rX(context.getApplicationContext());
                        C12092rX.A02 = c12092rX;
                    }
                    lock.unlock();
                    Lock lock2 = c12092rX.A01;
                    lock2.lock();
                    try {
                        SharedPreferences sharedPreferences = c12092rX.A00;
                        String string = sharedPreferences.getString("defaultGoogleSignInAccount", null);
                        lock2.unlock();
                        googleSignInAccount = null;
                        if (!TextUtils.isEmpty(string)) {
                            StringBuilder A06 = AnonymousClass002.A06("googleSignInAccount".length() + 1 + C17194Xx.A04(string));
                            A06.append("googleSignInAccount");
                            A06.append(":");
                            String A0Z = AnonymousClass001.A0Z(string, A06);
                            lock2.lock();
                            String string2 = sharedPreferences.getString(A0Z, null);
                            lock2.unlock();
                            if (string2 != null) {
                                try {
                                    if (!TextUtils.isEmpty(string2)) {
                                        JSONObject jSONObject = new JSONObject(string2);
                                        String optString = jSONObject.optString("photoUrl");
                                        Uri parse = !TextUtils.isEmpty(optString) ? Uri.parse(optString) : null;
                                        long parseLong = Long.parseLong(jSONObject.getString(AnonymousClass000.A00(6)));
                                        HashSet hashSet = new HashSet();
                                        JSONArray jSONArray = jSONObject.getJSONArray("grantedScopes");
                                        int length = jSONArray.length();
                                        for (int i = 0; i < length; i++) {
                                            hashSet.add(new Scope(1, jSONArray.getString(i)));
                                        }
                                        String optString2 = jSONObject.optString("id");
                                        String optString3 = jSONObject.has("tokenId") ? jSONObject.optString("tokenId") : null;
                                        String optString4 = jSONObject.has("email") ? jSONObject.optString("email") : null;
                                        String optString5 = jSONObject.has(FileProvider.DISPLAYNAME_FIELD) ? jSONObject.optString(FileProvider.DISPLAYNAME_FIELD) : null;
                                        String optString6 = jSONObject.has("givenName") ? jSONObject.optString("givenName") : null;
                                        String optString7 = jSONObject.has("familyName") ? jSONObject.optString("familyName") : null;
                                        String string3 = jSONObject.getString("obfuscatedIdentifier");
                                        if (TextUtils.isEmpty(string3)) {
                                            throw AnonymousClass001.A0M(C1Gb.A00(4));
                                        }
                                        GoogleSignInAccount googleSignInAccount2 = new GoogleSignInAccount(parse, optString2, optString3, optString4, optString5, null, string3, optString6, optString7, new ArrayList(hashSet), 3, parseLong);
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
            Integer num = c4ei.A02;
            C11902qj.A01(num);
            zat zatVar = new zat(account, googleSignInAccount, 2, num.intValue());
            zaa zaaVar = (zaa) c4ei.A02();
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
                this.A03.post(new C4ed(this, new zak(new ConnectionResult(8, null), null, 1)));
            } catch (RemoteException unused2) {
                Log.wtf("SignInClientImpl", "ISignInCallbacks#onSignInComplete should be executed from the same process, unexpected RemoteException.", e);
            }
        }
    }

    @Override // kotlin.C4et
    @WorkerThread
    public final void A61(@NonNull ConnectionResult connectionResult) {
        this.A00.AA0(connectionResult);
    }

    @Override // kotlin.C4ev
    @WorkerThread
    public final void A63(int i) {
        this.A01.disconnect();
    }
}
