package com.oculus.horizon.platform;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.libraryapi.OVRLibraryModule;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class TryBeforeYouBuyManagerAutoProvider extends AbstractC008808k<TryBeforeYouBuyManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public TryBeforeYouBuyManager m88get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new TryBeforeYouBuyManager((OVRLibrary) C08570qg.A02(OVRLibraryModule.UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID, this), AnonymousClass065.A01(this), PresenceManager._UL__ULSEP_com_oculus_horizon_platform_PresenceManager_ULSEP_ACCESS_METHOD(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
