package com.oculus.ocms.antipiracy.internal;

import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.common.init.INeedInit;
import com.oculus.device.DeviceType;
import com.oculus.util.device.DeviceUtils;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Ik;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracySettingInitListener implements INeedInit, LoginHandler {
    public static final String TAG = "AntiPiracySettingInitListener";
    public C0Tp _UL_mInjectionContext;

    private void A00() {
        if (((DeviceUtils) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A5A)).A04() && DeviceType.is6DOF()) {
            AntiPiracyManager antiPiracyManager = (AntiPiracyManager) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A4h);
            Credentials credentials = (Credentials) C0UQ.A00(null, antiPiracyManager._UL_mInjectionContext, AnonymousClass123.A01);
            if (credentials == null || TextUtils.isEmpty(credentials.mAccessToken)) {
                return;
            }
            ((AntiPiracyServiceScheduler) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A43)).A00();
        }
    }

    @Inject
    public AntiPiracySettingInitListener(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Override // com.oculus.auth.handler.LoginHandler
    public final C1Ik<Void> afterLoginAsync() {
        A00();
        return C1Ik.A07;
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        A00();
    }
}
