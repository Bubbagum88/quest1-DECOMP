package com.oculus.ocms.antipiracy.push;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracyPushHelper {
    public static final String EVENT_FAILED_TO_REVOKE_DEVELOPER_ACCESS = "oculus_anti_piracy_failed_to_revoke_developer_access";
    public static final String TAG = "AntiPiracyPushHelper";
    public C0Tp _UL_mInjectionContext;

    @Inject
    public AntiPiracyPushHelper(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
