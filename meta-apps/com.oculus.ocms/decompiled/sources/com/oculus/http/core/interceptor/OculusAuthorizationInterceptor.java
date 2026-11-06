package com.oculus.http.core.interceptor;

import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.auth.storage.AuthDatastore;
import com.oculus.auth.util.AccessTokenUtils;
import com.oculus.base.app.AppInfo;
import com.oculus.dsatauth.DsatFetcher;
import com.oculus.os.DeviceAuth;
import com.oculus.util.constants.OculusConstants;
import java.util.concurrent.TimeUnit;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusAuthorizationInterceptor extends AuthorizationInterceptor {
    public static final String ACTION_AUTO_LOGOUT = "AUTO_LOGOUT";
    public static final long CREDENTIALS_UPDATE_WINDOW_MS = TimeUnit.SECONDS.toMillis(5);
    public static final long DSAT_FETCH_TIMEOUT_SECONDS = 30;
    public static final int MAX_BODY_SIZE_TO_LOG_BYTES = 1000000;
    public static final String TAG = "OculusAuthorizationInterceptor";
    public static final String UNDERAGE_CHECKPOINT_VIOLATION_TYPE_HEADER_VALUE = "59";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<AppInfo> mAppInfo;
    public final InterfaceC02590Uh<DeviceAuth> mDeviceAuth;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.http.core.interceptor.OculusAuthorizationInterceptor.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(OculusAuthorizationInterceptor.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC03370bJ<AuthDatastore> mAuthDatastoreProvider = new InterfaceC03370bJ<AuthDatastore>() { // from class: com.oculus.http.core.interceptor.OculusAuthorizationInterceptor.2
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.storage.AuthDatastore, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ AuthDatastore get() {
            return C04780kz.A0m(OculusAuthorizationInterceptor.this._UL_mInjectionContext, C0xV.A3E);
        }
    };
    public final InterfaceC02590Uh<DsatFetcher> mDsatFetcher = C04780kz.A0J(C0xV.A07);
    public final InterfaceC02590Uh<AuthLogger> mLogger = C04780kz.A0J(C0xV.A30);

    public static String A00(OculusAuthorizationInterceptor oculusAuthorizationInterceptor) {
        String strValue;
        try {
            strValue = oculusAuthorizationInterceptor.mDeviceAuth.get().fetchToken(OculusConstants.DEVICE_AUTH_ALPENGLOW_HW_LOGINTOKEN).value();
        } catch (DeviceAuth.DeviceIdentityException | DeviceAuth.NetworkException | DeviceAuth.BackendException | InterruptedException e) {
            C04790l0.A1F(TAG, "Error fetching device auth token", e);
            strValue = null;
        }
        boolean zIsEmpty = TextUtils.isEmpty(strValue);
        AppInfo appInfo = oculusAuthorizationInterceptor.mAppInfo.get();
        return zIsEmpty ? AccessTokenUtils.createLoggedOutToken(appInfo, null) : AccessTokenUtils.createLoggedOutToken(appInfo, strValue);
    }

    @Inject
    public OculusAuthorizationInterceptor(InterfaceC02600Ui interfaceC02600Ui) {
        this.mAppInfo = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4G);
        this.mDeviceAuth = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4h);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
