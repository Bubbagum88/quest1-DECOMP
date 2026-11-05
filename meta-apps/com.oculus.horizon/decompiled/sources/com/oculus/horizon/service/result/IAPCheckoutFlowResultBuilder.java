package com.oculus.horizon.service.result;

import android.content.Intent;
import android.content.pm.PackageManager;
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
/* loaded from: classes2.dex */
public class IAPCheckoutFlowResultBuilder extends ResultBuilderNoBundle<Intent> {
    public static final Class<?> TAG = IAPCheckoutFlowResultBuilder.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ExternalPlatformLocal> mExternalPlatformLocal;
    public final String mOfferID;
    public final InterfaceC04230eN<PackageManager> mPackageManager;

    @Inject
    public IAPCheckoutFlowResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService, @Assisted String str) {
        super(oVRService);
        this.mExternalPlatformLocal = C08530qc.A0G(AnonymousClass123.A3N);
        this.mPackageManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4T);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mOfferID = str;
    }
}
