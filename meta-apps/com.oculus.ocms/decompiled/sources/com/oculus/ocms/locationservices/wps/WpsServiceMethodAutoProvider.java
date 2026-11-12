package com.oculus.ocms.locationservices.wps;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.facebook.location.platform.wps.core.WpsService;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class WpsServiceMethodAutoProvider extends C0FC<WpsService> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return LocationServiceWpsModule.A01();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
