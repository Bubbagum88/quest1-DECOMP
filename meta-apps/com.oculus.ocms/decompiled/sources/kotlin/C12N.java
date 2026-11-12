package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.locationservices.wps.OcmsWpsCellSignalProvider;
import com.oculus.ocms.locationservices.wps.OcmsWpsWifiSignalProvider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.12N, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12N {
    public final OcmsWpsWifiSignalProvider A00;
    public final OcmsWpsCellSignalProvider A01;

    public C12N(OcmsWpsCellSignalProvider ocmsWpsCellSignalProvider, OcmsWpsWifiSignalProvider ocmsWpsWifiSignalProvider) {
        this.A00 = ocmsWpsWifiSignalProvider;
        this.A01 = ocmsWpsCellSignalProvider;
    }
}
