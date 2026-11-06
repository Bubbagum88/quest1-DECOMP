package com.oculus.auth.device;

import android.content.Context;
import android.content.Intent;
import kotlin.C02660Uo;
import kotlin.C0LP;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC04870pf;
import kotlin.InterfaceC04880pk;

/* loaded from: classes2.dex */
public class DeviceAuthTokenRefreshAction implements InterfaceC04880pk, C0NK {
    public static final String ACTION_NEW_TOKEN_AVAILABLE = "com.oculus.deviceauthservice.NEW_TOKEN_AVAILABLE";
    public static final String TAG = "DeviceAuthTokenRefreshAction";
    public C0NL _UL_mInjectionContext;
    public final DeviceAuthTokenStore mDeviceAuthTokenStore = (DeviceAuthTokenStore) C02660Uo.A00(C0xV.A1j);

    @Override // kotlin.InterfaceC04880pk
    public void onReceive(Context context, Intent intent, InterfaceC04870pf interfaceC04870pf) {
        C0LP.A0G(TAG, "Refresh auth token");
        this.mDeviceAuthTokenStore.fetchToken();
    }
}
