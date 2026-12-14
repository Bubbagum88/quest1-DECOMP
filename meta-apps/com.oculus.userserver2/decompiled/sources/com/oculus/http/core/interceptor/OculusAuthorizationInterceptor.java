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
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.C7B;
import kotlin.GK;
import kotlin.GL;
import kotlin.Mc;
import kotlin.Oe;
import kotlin.PF;
import kotlin.SM;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusAuthorizationInterceptor extends AuthorizationInterceptor {
    public static final String ACTION_AUTO_LOGOUT = "AUTO_LOGOUT";
    public static final long CREDENTIALS_UPDATE_WINDOW_MS = TimeUnit.SECONDS.toMillis(5);
    public static final long DSAT_FETCH_TIMEOUT_SECONDS = 30;
    public static final int MAX_BODY_SIZE_TO_LOG_BYTES = 1000000;
    public static final String TAG = "OculusAuthorizationInterceptor";
    public static final String UNDERAGE_CHECKPOINT_VIOLATION_TYPE_HEADER_VALUE = "59";
    public Oe _UL_mInjectionContext;
    public final GK<AppInfo> mAppInfo;
    public final GK<DeviceAuth> mDeviceAuth;
    public final SM<Credentials> mCredentialsProvider = new SM<Credentials>() { // from class: com.oculus.http.core.interceptor.OculusAuthorizationInterceptor.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.SM
        public final /* bridge */ /* synthetic */ Credentials get() {
            return PF.A00(null, OculusAuthorizationInterceptor.this._UL_mInjectionContext, C0228fR.A02);
        }
    };
    public final SM<AuthDatastore> mAuthDatastoreProvider = new SM<AuthDatastore>() { // from class: com.oculus.http.core.interceptor.OculusAuthorizationInterceptor.2
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.storage.AuthDatastore, java.lang.Object] */
        @Override // kotlin.SM
        public final /* bridge */ /* synthetic */ AuthDatastore get() {
            return PF.A00(null, OculusAuthorizationInterceptor.this._UL_mInjectionContext, C0228fR.A13);
        }
    };
    public final GK<DsatFetcher> mDsatFetcher = new C7B(C0228fR.A09);
    public final GK<AuthLogger> mLogger = new C7B(C0228fR.A0o);

    public static String A00(OculusAuthorizationInterceptor oculusAuthorizationInterceptor) {
        String str;
        try {
            str = oculusAuthorizationInterceptor.mDeviceAuth.get().fetchToken(OculusConstants.DEVICE_AUTH_ALPENGLOW_HW_LOGINTOKEN).value();
        } catch (DeviceAuth.DeviceIdentityException | DeviceAuth.NetworkException | DeviceAuth.BackendException | InterruptedException e) {
            Mc.A03(TAG, "Error fetching device auth token", e);
            if (e instanceof InterruptedException) {
                Thread.currentThread().interrupt();
            }
            str = null;
        }
        boolean isEmpty = TextUtils.isEmpty(str);
        AppInfo appInfo = oculusAuthorizationInterceptor.mAppInfo.get();
        return isEmpty ? AccessTokenUtils.createLoggedOutToken(appInfo, null) : AccessTokenUtils.createLoggedOutToken(appInfo, str);
    }

    @Inject
    public OculusAuthorizationInterceptor(GL gl) {
        this.mAppInfo = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0i);
        this.mDeviceAuth = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A1H);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
