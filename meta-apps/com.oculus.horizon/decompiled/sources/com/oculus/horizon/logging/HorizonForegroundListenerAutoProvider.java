package com.oculus.horizon.logging;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.logging.LoggingModulee742bd4c;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class HorizonForegroundListenerAutoProvider extends AbstractC008808k<HorizonForegroundListener> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new HorizonForegroundListener(C08530qc.A06(this), this, (OculusLogger) C08570qg.A02(LoggingModulee742bd4c.UL_id._UL__ULSEP_com_oculus_horizon_logging_OculusLogger_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
