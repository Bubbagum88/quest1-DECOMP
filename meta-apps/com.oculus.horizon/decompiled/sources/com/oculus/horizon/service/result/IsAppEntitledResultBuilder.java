package com.oculus.horizon.service.result;

import android.os.Bundle;
import android.os.RemoteException;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.service.OVRService;
import com.oculus.horizon.service.ServiceLogger;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.platform.aidl.RemoteConstants;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class IsAppEntitledResultBuilder extends ResultBuilderNoBundle<RemoteConstants.EntitlementResult> {
    public static final Class<?> TAG = IsAppEntitledResultBuilder.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<OVRLibrary> mLibrary;
    public final InterfaceC04230eN<ServiceLogger> mLogger;

    @Inject
    public IsAppEntitledResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mLogger = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0a);
        this.mLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Override // com.oculus.horizon.service.result.ResultBuilderNoBundle
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final RemoteConstants.EntitlementResult A00(Bundle bundle) {
        try {
            RemoteConstants.EntitlementResult entitlementResult = (RemoteConstants.EntitlementResult) super.A00(bundle);
            return entitlementResult == null ? RemoteConstants.EntitlementResult.NOT_ENTITLED : entitlementResult;
        } catch (RemoteException unused) {
            return RemoteConstants.EntitlementResult.NOT_ENTITLED;
        }
    }
}
