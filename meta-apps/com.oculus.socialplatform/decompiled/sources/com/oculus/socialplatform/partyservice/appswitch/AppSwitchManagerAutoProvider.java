package com.oculus.socialplatform.partyservice.appswitch;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AppSwitchManagerAutoProvider extends C24t<AppSwitchManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AppSwitchManager m1018get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new AppSwitchManager(this);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
