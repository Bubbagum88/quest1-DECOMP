package com.oculus.auth.service;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.IBinder;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.collect.HashMultimap;
import com.oculus.aidl.IAuthService2;
import com.oculus.aidl.IAuthenticationCallback;
import com.oculus.signature.SignatureHelper;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C06290lW;
import kotlin.C06330la;
import kotlin.C06470lp;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1JF;
import kotlin.C1JI;
import kotlin.InterfaceC06580m2;

@Deprecated
/* loaded from: classes2.dex */
public class AuthService2 extends Service {
    public static final String FBPERMISSION_OCULUS_AUTHSERVICE2 = "com.oculus.horizon.fbpermission.AUTHSERVICE2";
    public static final String TAG = "AuthService2";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public AuthManager mAuthManager;

    @Nullable
    public AuthTrustedAppVerifier mTrustedAppVerified;
    public C1JF mTrustedCallerVerifier;
    public final InterfaceC06580m2 mFbPermissionReporter = new InterfaceC06580m2() { // from class: com.oculus.auth.service.AuthService2.1
        @Override // kotlin.InterfaceC06580m2
        public void report(String str, String str2, Throwable th) {
            C0Qr.A0H(str, str2, th);
        }

        @Override // kotlin.InterfaceC06580m2
        public void report(String str) {
            C0Qr.A0D(AuthService2.TAG, str);
        }
    };
    public final IAuthService2.Stub mBinder = new IAuthService2.Stub() { // from class: com.oculus.auth.service.AuthService2.2
        @Override // com.oculus.aidl.IAuthService2
        public void fetchCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws PackageManager.NameNotFoundException {
            AuthService2.this.isCallerAppTrusted();
            AuthService2.this.mAuthManager.performFetchCredentials(str, str2, iAuthenticationCallback);
            throw new SecurityException("Access denied. Caller is not trusted.");
        }

        @Override // com.oculus.aidl.IAuthService2
        public void fetchDeviceScopedCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws PackageManager.NameNotFoundException {
            AuthService2.this.isCallerAppTrusted();
            AuthService2.this.mAuthManager.performFetchDeviceScopedCredentials(str, str2, Boolean.valueOf(z), iAuthenticationCallback);
            throw new SecurityException("Access denied. Caller is not trusted.");
        }

        @Override // com.oculus.aidl.IAuthService2
        @Deprecated
        public Bundle getCredentials() throws PackageManager.NameNotFoundException {
            AuthService2.this.isCallerAppTrusted();
            AuthService2 authService2 = AuthService2.this;
            return authService2.mAuthManager.getCredentialsBundle(authService2.getCallerId(), false);
        }

        @Override // com.oculus.aidl.IAuthService2
        @Deprecated
        public Bundle getDeviceScopedCredentials() throws PackageManager.NameNotFoundException {
            AuthService2.this.isCallerAppTrusted();
            AuthService2 authService2 = AuthService2.this;
            return authService2.mAuthManager.getCredentialsBundle(authService2.getCallerId(), true);
        }
    };

    private boolean isFbPermissionGranted(Context context, C06470lp c06470lp) throws IOException {
        List<String> list = c06470lp.A04;
        if (list == null || list.isEmpty()) {
            return false;
        }
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            boolean zA04 = C06330la.A04(context, strA0Z);
            InterfaceC06580m2 interfaceC06580m2 = this.mFbPermissionReporter;
            if (!zA04) {
                interfaceC06580m2.report(StringFormatUtil.formatStrLocaleSafe("App %s is not FbPermission signed", strA0Z));
            } else if (C06330la.A01(interfaceC06580m2).A05(context, strA0Z, FBPERMISSION_OCULUS_AUTHSERVICE2)) {
                return true;
            }
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String getCallerId() {
        List<String> list = C06290lW.A00(this).A04;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        if (list == null || list.isEmpty()) {
            return "unknown";
        }
        for (int i = 0; i < list.size(); i++) {
            if (i != 0) {
                sbA0b.append("|");
            }
            sbA0b.append(C08530qc.A0o(list, i));
        }
        return sbA0b.toString();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isCallerAppTrusted() throws PackageManager.NameNotFoundException {
        C06470lp c06470lpA00 = C06290lW.A00(this);
        if (this.mTrustedAppVerified.isTrusted(c06470lpA00) || isFbPermissionGranted(this, c06470lpA00)) {
            return true;
        }
        C1JI c1jiA00 = C1JF.A00(this.mTrustedCallerVerifier);
        if (c1jiA00.A03) {
            return true;
        }
        throw new SecurityException(AnonymousClass000.A0T("Access denied. Caller is not trusted: ", c1jiA00));
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mAuthManager = (AuthManager) C0UQ.A00(this, null, AnonymousClass123.A3v);
        this.mTrustedAppVerified = (AuthTrustedAppVerifier) C0UQ.A00(this, null, AnonymousClass123.A33);
        HashMultimap hashMultimap = new HashMultimap();
        hashMultimap.A6O(SignatureHelper.OCULUS_PROD_RELEASE_SIGNATURE, "com.oculus.ocms");
        if (C08530qc.A1W()) {
            hashMultimap.A6O(SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG, "com.oculus.ocms");
            hashMultimap.A6O(SignatureHelper.STANDALONE_PLATFORM_DEBUG_SIGNATURE, "com.oculus.assistant");
        }
        this.mTrustedCallerVerifier = new C1JF(getPackageManager(), hashMultimap);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mBinder;
    }
}
