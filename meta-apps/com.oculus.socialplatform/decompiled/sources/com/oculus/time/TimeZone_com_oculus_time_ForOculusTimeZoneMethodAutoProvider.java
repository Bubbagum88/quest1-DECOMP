package com.oculus.time;

import android.content.Context;
import com.facebook.annotations.Generated;
import java.util.TimeZone;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class TimeZone_com_oculus_time_ForOculusTimeZoneMethodAutoProvider extends C24t<TimeZone> {
    public TimeZone get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return TimeZone.getDefault();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
