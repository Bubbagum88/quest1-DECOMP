package com.oculus.horizon.auth.shared_datastore;

import android.content.SharedPreferences;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.CredentialsChangedHandler;
import com.oculus.auth.credentials.HiPriCredentialsChangedHandler;
import com.oculus.auth.storage.AuthDatastore;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class HorizonAuthDatastore implements AuthDatastore {
    public static final String KEY_ACCESS_TOKEN = "access_token";

    @VisibleForTesting
    public static final String KEY_CREDENTIALS_UPDATE_TIME_MILLIS = "key_up_credentials_update_time_millis";

    @VisibleForTesting
    public static final String KEY_DEVICE_SCOPED_ACCESS_TOKEN_EXPIRATION_TIME_BOOT_COUNT = "device_scoped_access_token_expiration_time_boot_count";

    @VisibleForTesting
    public static final String KEY_DEVICE_SCOPED_ACCESS_TOKEN_EXPIRATION_TIME_ELAPSED_REALTIME = "device_scoped_access_token_expiration_time_elapsed_realtime";

    @VisibleForTesting
    public static final String KEY_DEVICE_SCOPED_ACCESS_TOKEN_VALUE = "device_scoped_access_token_value";
    public static final String KEY_UID = "uid";
    public static final String KEY_UP_ACCESS_TOKEN = "key_access_token";
    public static final String KEY_UP_USER_ID = "key_user_id";
    public static final String KEY_UP_USER_OBJECT = "key_user_object";
    public static final String TAG = "HorizonAuthDatastore";
    public C0Tp _UL_mInjectionContext;
    public final Set<CredentialsChangedHandler> mCredentialsChangedHandlers;
    public final Set<HiPriCredentialsChangedHandler> mHiPriCredentialsChangedHandlers;
    public final InterfaceC04230eN<SharedPreferences> mSharedPreferences;
    public final InterfaceC04230eN<SharedPreferences> mUserProfileSharedPrefs;

    private void A00(boolean z, boolean z2) {
        if (z || z2) {
            this.mHiPriCredentialsChangedHandlers.size();
            Iterator<HiPriCredentialsChangedHandler> it = this.mHiPriCredentialsChangedHandlers.iterator();
            while (it.hasNext()) {
                it.next().onCredentialsChanged();
            }
            boolean z3 = !z;
            this.mCredentialsChangedHandlers.size();
            for (CredentialsChangedHandler credentialsChangedHandler : this.mCredentialsChangedHandlers) {
                if (z3) {
                    credentialsChangedHandler.onDeviceScopedCredentialsChanged();
                } else {
                    credentialsChangedHandler.onCredentialsChanged();
                }
            }
        }
    }

    @Inject
    public HorizonAuthDatastore(InterfaceC04240eO interfaceC04240eO) {
        this.mSharedPreferences = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0q);
        this.mUserProfileSharedPrefs = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1J);
        this.mHiPriCredentialsChangedHandlers = (Set) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3Q);
        this.mCredentialsChangedHandlers = (Set) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3K);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0029 A[PHI: r2
      0x0029: PHI (r2v2 boolean) = (r2v0 boolean), (r2v3 boolean) binds: [B:7:0x001b, B:9:0x0027] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x001a  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001d A[PHI: r2
      0x001d: PHI (r2v3 boolean) = (r2v0 boolean), (r2v4 boolean) binds: [B:7:0x001b, B:5:0x0018] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // com.oculus.auth.storage.AuthDatastore
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void clear() {
        /*
            r5 = this;
            android.content.SharedPreferences r1 = kotlin.C08530qc.A09(r5)
            java.lang.String r0 = "uid"
            boolean r4 = r1.contains(r0)
            r3 = 0
            if (r4 != 0) goto L1a
            android.content.SharedPreferences r1 = kotlin.C08530qc.A09(r5)
            java.lang.String r0 = "access_token"
            boolean r0 = r1.contains(r0)
            r2 = 0
            if (r0 == 0) goto L1d
        L1a:
            r2 = 1
            if (r4 != 0) goto L29
        L1d:
            android.content.SharedPreferences r1 = kotlin.C08530qc.A09(r5)
            java.lang.String r0 = "device_scoped_access_token_value"
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L2a
        L29:
            r3 = 1
        L2a:
            android.content.SharedPreferences r0 = kotlin.C08530qc.A09(r5)
            kotlin.C08540qd.A19(r0)
            r5.A00(r2, r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.auth.shared_datastore.HorizonAuthDatastore.clear():void");
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public final void clearCredentials() {
        boolean zContains = C08530qc.A09(this).contains("access_token");
        boolean zContains2 = C08530qc.A09(this).contains(KEY_DEVICE_SCOPED_ACCESS_TOKEN_VALUE);
        C08530qc.A09(this).edit().remove("access_token").remove(KEY_DEVICE_SCOPED_ACCESS_TOKEN_VALUE).remove(KEY_DEVICE_SCOPED_ACCESS_TOKEN_EXPIRATION_TIME_BOOT_COUNT).remove(KEY_DEVICE_SCOPED_ACCESS_TOKEN_EXPIRATION_TIME_ELAPSED_REALTIME).apply();
        A00(zContains, zContains2);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0082  */
    @Override // com.oculus.auth.storage.AuthDatastore
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.oculus.auth.credentials.Credentials getCredentials() {
        /*
            r8 = this;
            android.content.SharedPreferences r2 = kotlin.C08530qc.A09(r8)
            r0 = 0
            java.lang.String r1 = "uid"
            java.lang.String r7 = r2.getString(r1, r0)
            android.content.SharedPreferences r2 = kotlin.C08530qc.A09(r8)
            java.lang.String r1 = "access_token"
            java.lang.String r6 = r2.getString(r1, r0)
            if (r7 == 0) goto L4c
            if (r6 == 0) goto L4c
            android.content.SharedPreferences r2 = kotlin.C08530qc.A09(r8)
            java.lang.String r1 = "device_scoped_access_token_value"
            java.lang.String r5 = r2.getString(r1, r0)
            if (r5 == 0) goto L46
            android.content.SharedPreferences r2 = kotlin.C08530qc.A09(r8)
            r1 = -1
            java.lang.String r0 = "device_scoped_access_token_expiration_time_boot_count"
            int r4 = r2.getInt(r0, r1)
            android.content.SharedPreferences r3 = kotlin.C08530qc.A09(r8)
            r1 = -1
            java.lang.String r0 = "device_scoped_access_token_expiration_time_elapsed_realtime"
            long r2 = r3.getLong(r0, r1)
            com.oculus.auth.credentials.BootCountedRealtime r1 = new com.oculus.auth.credentials.BootCountedRealtime
            r1.<init>(r4, r2)
            com.oculus.auth.credentials.ExpirableToken r0 = new com.oculus.auth.credentials.ExpirableToken
            r0.<init>(r5, r1)
        L46:
            com.oculus.auth.credentials.Credentials r4 = new com.oculus.auth.credentials.Credentials
            r4.<init>(r7, r6, r0)
        L4b:
            return r4
        L4c:
            X.0eN<android.content.SharedPreferences> r1 = r8.mUserProfileSharedPrefs
            java.lang.Object r1 = r1.get()
            android.content.SharedPreferences r1 = (android.content.SharedPreferences) r1
            java.lang.String r5 = "key_access_token"
            r4 = 0
            java.lang.String r6 = r1.getString(r5, r0)
            if (r6 == 0) goto L4b
            X.0eN<android.content.SharedPreferences> r1 = r8.mUserProfileSharedPrefs
            java.lang.Object r3 = r1.get()
            android.content.SharedPreferences r3 = (android.content.SharedPreferences) r3
            java.lang.String r2 = "key_user_object"
            boolean r1 = r3.contains(r2)
            if (r1 == 0) goto L82
            java.lang.String r3 = r3.getString(r2, r0)
            X.09x r2 = new X.09x
            r2.<init>()
            java.lang.Class<com.oculus.horizon.auth.shared_datastore.SimpleUser> r1 = com.oculus.horizon.auth.shared_datastore.SimpleUser.class
            java.lang.Object r1 = r2.A06(r1, r3)
            com.oculus.horizon.auth.shared_datastore.SimpleUser r1 = (com.oculus.horizon.auth.shared_datastore.SimpleUser) r1
            java.lang.String r1 = r1.id
            if (r1 != 0) goto L93
        L82:
            X.0eN<android.content.SharedPreferences> r1 = r8.mUserProfileSharedPrefs
            java.lang.Object r2 = r1.get()
            android.content.SharedPreferences r2 = (android.content.SharedPreferences) r2
            java.lang.String r1 = "key_user_id"
            java.lang.String r1 = r2.getString(r1, r0)
            if (r1 != 0) goto L93
            return r4
        L93:
            com.oculus.auth.credentials.Credentials r4 = new com.oculus.auth.credentials.Credentials
            r4.<init>(r1, r6)
            r8.storeCredentials(r4)
            X.0eN<android.content.SharedPreferences> r0 = r8.mUserProfileSharedPrefs
            java.lang.Object r0 = r0.get()
            android.content.SharedPreferences r0 = (android.content.SharedPreferences) r0
            android.content.SharedPreferences$Editor r0 = r0.edit()
            android.content.SharedPreferences$Editor r0 = r0.remove(r5)
            r0.apply()
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.auth.shared_datastore.HorizonAuthDatastore.getCredentials():com.oculus.auth.credentials.Credentials");
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public final long getCredentialsUpdateTimeMillis() {
        return C08530qc.A09(this).getLong(KEY_CREDENTIALS_UPDATE_TIME_MILLIS, 0L);
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    @Nullable
    public final String getUserId() {
        return C08530qc.A09(this).getString("uid", null);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0031  */
    @Override // com.oculus.auth.storage.AuthDatastore
    @android.annotation.SuppressLint({"BadMethodUse-java.lang.System.currentTimeMillis"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void storeCredentials(com.oculus.auth.credentials.Credentials r11) {
        /*
            r10 = this;
            android.content.SharedPreferences r0 = kotlin.C08530qc.A09(r10)
            java.lang.String r1 = "uid"
            r5 = 0
            java.lang.String r4 = r0.getString(r1, r5)
            android.content.SharedPreferences r0 = kotlin.C08530qc.A09(r10)
            java.lang.String r2 = "access_token"
            java.lang.String r3 = r0.getString(r2, r5)
            android.content.SharedPreferences r0 = kotlin.C08530qc.A09(r10)
            java.lang.String r8 = "device_scoped_access_token_value"
            java.lang.String r9 = r0.getString(r8, r5)
            java.lang.String r0 = r11.mUserId
            boolean r0 = com.google.common.base.Objects.equal(r0, r4)
            r5 = 0
            if (r0 == 0) goto L31
            java.lang.String r0 = r11.mAccessToken
            boolean r0 = com.google.common.base.Objects.equal(r0, r3)
            r4 = 0
            if (r0 != 0) goto L32
        L31:
            r4 = 1
        L32:
            android.content.SharedPreferences r0 = kotlin.C08530qc.A09(r10)
            android.content.SharedPreferences$Editor r3 = r0.edit()
            java.lang.String r0 = r11.mUserId
            android.content.SharedPreferences$Editor r1 = r3.putString(r1, r0)
            java.lang.String r0 = r11.mAccessToken
            r1.putString(r2, r0)
            com.oculus.auth.credentials.ExpirableToken r7 = r11.mDeviceScopedAccessToken
            java.lang.String r6 = "device_scoped_access_token_expiration_time_elapsed_realtime"
            java.lang.String r2 = "device_scoped_access_token_expiration_time_boot_count"
            if (r7 == 0) goto L7c
            java.lang.String r0 = r7.mValue
            boolean r0 = com.google.common.base.Objects.equal(r0, r9)
            r5 = r0 ^ 1
            java.lang.String r0 = r7.mValue
            android.content.SharedPreferences$Editor r1 = r3.putString(r8, r0)
            com.oculus.auth.credentials.BootCountedRealtime r0 = r7.mExpirationTime
            int r0 = r0.mBootCount
            android.content.SharedPreferences$Editor r2 = r1.putInt(r2, r0)
            com.oculus.auth.credentials.BootCountedRealtime r0 = r7.mExpirationTime
            long r0 = r0.mElapsedRealtime
            r2.putLong(r6, r0)
        L6a:
            if (r4 == 0) goto L75
            long r1 = java.lang.System.currentTimeMillis()
            java.lang.String r0 = "key_up_credentials_update_time_millis"
            r3.putLong(r0, r1)
        L75:
            r3.apply()
            r10.A00(r4, r5)
            return
        L7c:
            android.content.SharedPreferences$Editor r0 = r3.remove(r8)
            android.content.SharedPreferences$Editor r0 = r0.remove(r2)
            r0.remove(r6)
            goto L6a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.auth.shared_datastore.HorizonAuthDatastore.storeCredentials(com.oculus.auth.credentials.Credentials):void");
    }
}
