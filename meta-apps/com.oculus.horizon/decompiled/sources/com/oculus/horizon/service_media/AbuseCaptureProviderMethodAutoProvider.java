package com.oculus.horizon.service_media;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.abuse_prevention.interfaces.AbuseCaptureProvider;
import com.oculus.horizon.service_media.ServiceMediaModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AbuseCaptureProviderMethodAutoProvider extends AbstractC008808k<AbuseCaptureProvider> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return (FileCapture) C08570qg.A02(ServiceMediaModule.UL_id._UL__ULSEP_com_oculus_horizon_service_ULUNDERSCORE_media_FileCapture_ULSEP_BINDING_ID, this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
