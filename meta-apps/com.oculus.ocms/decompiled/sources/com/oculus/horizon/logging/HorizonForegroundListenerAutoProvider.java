package com.oculus.horizon.logging;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.logging.LoggingModulee742bd4c;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class HorizonForegroundListenerAutoProvider extends C0FC<HorizonForegroundListener> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new HorizonForegroundListener(C04790l0.A08(this), this, (OculusLogger) C11i.A02(LoggingModulee742bd4c.UL_id._UL__ULSEP_com_oculus_horizon_logging_OculusLogger_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
