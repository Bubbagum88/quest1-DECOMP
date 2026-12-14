package com.oculus.time;

import android.content.Context;
import com.facebook.annotations.Generated;
import java.util.TimeZone;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class TimeZone_com_oculus_time_ForOculusTimeZoneMethodAutoProvider extends AnonymousClass98<TimeZone> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return TimeZone.getDefault();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
