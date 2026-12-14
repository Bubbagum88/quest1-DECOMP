package com.oculus.executors;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class OculusThreadExecutorMethodAutoProvider extends AnonymousClass98<OculusThreadExecutor> {
    public final /* bridge */ /* synthetic */ Object get() {
        OculusThreadExecutor oculusThreadExecutor;
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            synchronized (OculusThreadExecutor.class) {
                oculusThreadExecutor = OculusThreadExecutor.sInstance;
                if (oculusThreadExecutor == null) {
                    oculusThreadExecutor = new OculusThreadExecutor();
                    OculusThreadExecutor.sInstance = oculusThreadExecutor;
                }
            }
            return oculusThreadExecutor;
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
