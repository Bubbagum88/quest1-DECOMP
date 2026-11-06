package com.oculus.installer;

import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.util.AccessTokenUtils;
import com.oculus.base.app.AppInfo;
import com.oculus.dsatauth.DsatFetcher;
import com.oculus.library.net.LibraryMethods;
import com.oculus.managed.ManagedMode;
import com.oculus.os.DeviceAuth;
import com.oculus.util.constants.OculusConstants;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerAccessTokenFetcher {
    public static final String TAG = "InstallerAccessTokenFetcher";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<AppInfo> mAppInfo;
    public final InterfaceC02590Uh<DeviceAuth> mDeviceAuth;
    public final InterfaceC02590Uh<LibraryMethods> mLibraryMethods;
    public final InterfaceC02590Uh<DsatFetcher> mDsatFetcher = C04780kz.A0J(C0xV.A07);
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.installer.InstallerAccessTokenFetcher.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(InstallerAccessTokenFetcher.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC02590Uh<ManagedMode> mManagedMode = C04780kz.A0J(C0xV.A3T);

    public static C0HN A00(InstallerAccessTokenFetcher installerAccessTokenFetcher) {
        String strCreateLoggedOutToken;
        Credentials credentials = installerAccessTokenFetcher.mCredentialsProvider.get();
        if (credentials == null) {
            String strValue = null;
            try {
                strValue = installerAccessTokenFetcher.mDeviceAuth.get().fetchToken(OculusConstants.DEVICE_AUTH_ALPENGLOW_HW_LOGINTOKEN).value();
            } catch (DeviceAuth.DeviceIdentityException | DeviceAuth.NetworkException | DeviceAuth.BackendException | InterruptedException e) {
                C04790l0.A1F(TAG, "Error fetching device auth token", e);
            }
            boolean zIsEmpty = TextUtils.isEmpty(strValue);
            AppInfo appInfo = installerAccessTokenFetcher.mAppInfo.get();
            strCreateLoggedOutToken = zIsEmpty ? AccessTokenUtils.createLoggedOutToken(appInfo, null) : AccessTokenUtils.createLoggedOutToken(appInfo, strValue);
        } else {
            strCreateLoggedOutToken = credentials.mAccessToken;
        }
        return C0HN.A02(strCreateLoggedOutToken);
    }

    public final C0HN<String> A01() {
        return !this.mLibraryMethods.get().A01() ? A00(this) : this.mDsatFetcher.get().A00().A08(new C0HF<String, C0HN<String>>() { // from class: com.oculus.installer.InstallerAccessTokenFetcher.2
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ C0HN<String> then(C0HN<String> c0hn) throws Exception {
                String strA0D = c0hn.A0D();
                return TextUtils.isEmpty(strA0D) ? InstallerAccessTokenFetcher.A00(InstallerAccessTokenFetcher.this) : C0HN.A02(strA0D);
            }
        });
    }

    @Inject
    public InstallerAccessTokenFetcher(InterfaceC02600Ui interfaceC02600Ui) {
        this.mLibraryMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A12);
        this.mDeviceAuth = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4h);
        this.mAppInfo = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4G);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
