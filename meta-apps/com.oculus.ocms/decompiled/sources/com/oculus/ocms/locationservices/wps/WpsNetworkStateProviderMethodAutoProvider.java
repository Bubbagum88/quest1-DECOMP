package com.oculus.ocms.locationservices.wps;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.facebook.location.platform.wps.core.network.WpsNetworkStateProvider;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;
import kotlin.C12N;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class WpsNetworkStateProviderMethodAutoProvider extends C0FC<WpsNetworkStateProvider> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new C12N((OcmsWpsCellSignalProvider) C01750Nw.A01(null, null, C0xV.A0L), (OcmsWpsWifiSignalProvider) C01750Nw.A01(null, null, C0xV.A2Z));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
