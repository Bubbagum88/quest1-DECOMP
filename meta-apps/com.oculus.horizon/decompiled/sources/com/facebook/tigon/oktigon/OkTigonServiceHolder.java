package com.facebook.tigon.oktigon;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.jni.HybridData;
import com.facebook.tigon.iface.TigonServiceHolder;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.C05650kE;

@Dependencies({"_UL__ULSEP_com_facebook_tigon_oktigon_OkTigonService_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, value = Application.class)
/* loaded from: classes2.dex */
public class OkTigonServiceHolder extends TigonServiceHolder {
    public static native HybridData initHybrid(OkTigonService okTigonService);

    static {
        C05650kE.A02("oktigon");
    }

    @Inject
    public OkTigonServiceHolder(OkTigonService okTigonService) {
        super(initHybrid(okTigonService));
    }
}
