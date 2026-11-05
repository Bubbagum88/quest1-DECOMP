package com.oculus.horizon.service.result;

import android.annotation.SuppressLint;
import android.content.Intent;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service.OVRService;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@SuppressLint({"DeprecatedSuperclass"})
/* loaded from: classes2.dex */
public class InvitableUsersFlowResultBuilder extends ResultBuilderNoBundle<Intent> {
    public static final String INTENT_KEY_PACKAGE = "intent_pkg";
    public static final String PARAM_INTENT_DATA = "intent_data";
    public static final String PARAM_URI = "uri";
    public static final Class<?> TAG = InvitableUsersFlowResultBuilder.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ExternalPlatformLocal> mExternalPlatformLocal;

    @Inject
    public InvitableUsersFlowResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mExternalPlatformLocal = C08530qc.A0G(AnonymousClass123.A3N);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
