package com.oculus.auth.device;

import android.content.Context;
import android.content.Intent;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC06560ly;
import kotlin.InterfaceC06570lz;

/* loaded from: classes2.dex */
public class DeviceAuthTokenRefreshAction implements InterfaceC06570lz, C0To {
    public static final String ACTION_NEW_TOKEN_AVAILABLE = "com.oculus.deviceauthservice.NEW_TOKEN_AVAILABLE";
    public static final String TAG = "DeviceAuthTokenRefreshAction";
    public C0Tp _UL_mInjectionContext;
    public final DeviceAuthTokenStore mDeviceAuthTokenStore = (DeviceAuthTokenStore) C04570f1.A00(AnonymousClass123.A19);

    @Override // kotlin.InterfaceC06570lz
    public void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        this.mDeviceAuthTokenStore.fetchToken();
    }
}
