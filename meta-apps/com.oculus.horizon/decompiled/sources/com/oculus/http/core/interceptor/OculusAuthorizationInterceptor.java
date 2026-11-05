package com.oculus.http.core.interceptor;

import android.content.Intent;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.auth.storage.AuthDatastore;
import com.oculus.auth.util.AccessTokenUtils;
import com.oculus.authapi.AuthCredentials;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.authapi.OVRAuth;
import com.oculus.base.app.AppInfo;
import com.oculus.dsatauth.DsatFetcher;
import com.oculus.http.core.common.DsatAuthorization;
import com.oculus.os.DeviceAuth;
import com.oculus.util.constants.OculusConstants;
import java.io.IOException;
import java.net.ProtocolException;
import java.util.concurrent.TimeUnit;
import javax.inject.Provider;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08661In;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusAuthorizationInterceptor extends AuthorizationInterceptor {
    public static final String ACTION_AUTO_LOGOUT = "AUTO_LOGOUT";
    public static final long CREDENTIALS_UPDATE_WINDOW_MS = TimeUnit.SECONDS.toMillis(5);
    public static final long DSAT_FETCH_TIMEOUT_SECONDS = 30;
    public static final int MAX_BODY_SIZE_TO_LOG_BYTES = 1000000;
    public static final String TAG = "OculusAuthorizationInterceptor";
    public static final String UNDERAGE_CHECKPOINT_VIOLATION_TYPE_HEADER_VALUE = "59";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AppInfo> mAppInfo;
    public final InterfaceC04230eN<DeviceAuth> mDeviceAuth;
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.http.core.interceptor.OculusAuthorizationInterceptor.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(OculusAuthorizationInterceptor.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };
    public final Provider<AuthDatastore> mAuthDatastoreProvider = new Provider<AuthDatastore>() { // from class: com.oculus.http.core.interceptor.OculusAuthorizationInterceptor.2
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.storage.AuthDatastore, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ AuthDatastore get() {
            return C08520qb.A0i(OculusAuthorizationInterceptor.this._UL_mInjectionContext, AnonymousClass123.A5h);
        }
    };
    public final InterfaceC04230eN<DsatFetcher> mDsatFetcher = C08530qc.A0G(AnonymousClass123.A02);
    public final InterfaceC04230eN<AuthLogger> mLogger = C08530qc.A0G(AnonymousClass123.A29);

    private String A00() {
        String strValue;
        try {
            strValue = this.mDeviceAuth.get().fetchToken(OculusConstants.DEVICE_AUTH_ALPENGLOW_HW_LOGINTOKEN).value();
        } catch (DeviceAuth.DeviceIdentityException | DeviceAuth.NetworkException | DeviceAuth.BackendException | InterruptedException e) {
            C0Qr.A0I(TAG, "Error fetching device auth token", e);
            if (e instanceof InterruptedException) {
                C08530qc.A0v();
            }
            strValue = null;
        }
        boolean zIsEmpty = TextUtils.isEmpty(strValue);
        AppInfo appInfo = this.mAppInfo.get();
        return zIsEmpty ? AccessTokenUtils.createLoggedOutToken(appInfo, null) : AccessTokenUtils.createLoggedOutToken(appInfo, strValue);
    }

    public final String A01(String str) throws IOException {
        boolean zA0B;
        if (DsatAuthorization.INTERNAL_HEADER_REQUIRES_DSAT.equals(str)) {
            final DsatFetcher dsatFetcher = this.mDsatFetcher.get();
            final C08661In c08661InA01 = C08661In.A01();
            if (dsatFetcher.mIsDeviceMissingIdentity) {
                Credentials credentials = dsatFetcher.mCredentialsProvider.get();
                c08661InA01.A04(credentials == null ? null : credentials.mAccessToken);
            } else {
                OVRAuth oVRAuth = dsatFetcher.mOvrAuth.get();
                OVRAuth.AnonymousClass8 anonymousClass8 = new OVRAuth.AnonymousClass8(OVRAuth.A01(oVRAuth), new AuthResultCallback<AuthCredentials, AuthError>() { // from class: com.oculus.dsatauth.DsatFetcher.2
                    public final /* synthetic */ DsatFetcher this$0;
                    public final /* synthetic */ C08661In val$completion;

                    public AnonymousClass2(final C08661In c08661InA012, final DsatFetcher dsatFetcher2) {
                        dsatFetcher = dsatFetcher2;
                        c08661In = c08661InA012;
                    }

                    @Override // com.oculus.authapi.AuthResultCallback
                    public final void onError(AuthError authError) {
                        if (authError.mCode != -16) {
                            c08661In.A03(authError);
                            return;
                        }
                        dsatFetcher.mIsDeviceMissingIdentity = true;
                        DsatFetcher dsatFetcher2 = dsatFetcher;
                        C08661In c08661In = c08661In;
                        Credentials credentials2 = dsatFetcher2.mCredentialsProvider.get();
                        c08661In.A04(credentials2 == null ? null : credentials2.mAccessToken);
                    }

                    @Override // com.oculus.authapi.AuthResultCallback
                    public final /* bridge */ /* synthetic */ void onResult(AuthCredentials authCredentials) {
                        c08661In.A04(authCredentials.mAccessToken);
                    }
                }, oVRAuth);
                Intent intentA00 = OVRAuth.A00(oVRAuth, ServiceContract.ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS);
                intentA00.putExtra("receiver", OVRAuth.A02(anonymousClass8, oVRAuth));
                OVRAuth.A03(intentA00, oVRAuth);
            }
            C1Ik<TResult> c1Ik = c08661InA012.A00;
            try {
                TimeUnit timeUnit = TimeUnit.SECONDS;
                Object obj = c1Ik.A05;
                synchronized (obj) {
                    try {
                        if (!c1Ik.A0B()) {
                            obj.wait(timeUnit.toMillis(30L));
                        }
                        zA0B = c1Ik.A0B();
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                if (!zA0B) {
                    throw new ProtocolException("Timeout during fetching DSAT");
                }
                if (c1Ik.A0C()) {
                    throw new ProtocolException(c1Ik.A07().getMessage());
                }
                String str2 = (String) c1Ik.A08();
                if (!TextUtils.isEmpty(str2)) {
                    return str2;
                }
            } catch (InterruptedException e) {
                throw new ProtocolException(e.getMessage());
            }
        } else {
            Credentials credentials2 = this.mCredentialsProvider.get();
            if (credentials2 != null) {
                return credentials2.mAccessToken;
            }
        }
        return A00();
    }

    @Inject
    public OculusAuthorizationInterceptor(InterfaceC04240eO interfaceC04240eO) {
        this.mAppInfo = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6P);
        this.mDeviceAuth = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3C);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
