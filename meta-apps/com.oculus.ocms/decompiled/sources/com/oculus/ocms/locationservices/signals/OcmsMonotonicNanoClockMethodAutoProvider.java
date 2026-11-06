package com.oculus.ocms.locationservices.signals;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.locationservices.signals.LocationServiceSignalsModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OcmsMonotonicNanoClockMethodAutoProvider extends C0FC<LocationServiceSignalsModule.OcmsMonotonicNanoClock> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new LocationServiceSignalsModule.OcmsMonotonicNanoClock();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
