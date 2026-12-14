package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C01860Id;
import X.C0EA;
import X.C0QP;
import X.C0RR;
import X.C0RY;
import com.facebook.react.bridge.Callback;
import com.facebook.react.panelapp.GraphQLPrefetch;
import com.facebook.react.panelapp.ProfiloBridge;
import com.oculus.deviceconfigclient.DeviceConfigHolder;

/* loaded from: classes.dex */
public class IDxCallbackShape17S0100000 implements Callback {
    public Object A00;
    public final int A01;

    public IDxCallbackShape17S0100000(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // com.facebook.react.bridge.Callback
    public final void invoke(Object[] objArr) {
        if (this.A01 == 0) {
            ((GraphQLPrefetch) this.A00).A02(objArr);
            return;
        }
        ProfiloBridge profiloBridge = (ProfiloBridge) this.A00;
        ProfiloBridge.A01(profiloBridge, (String) objArr[0]);
        C0QP c0qp = profiloBridge.mReactApplicationContext;
        C01860Id.A03(c0qp, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        String internalGetString = DeviceConfigHolder.getInstanceWithoutAutoSubscribe(c0qp).internalGetString("oculus_loom_params:tracing_config");
        C0QP c0qp2 = profiloBridge.mReactApplicationContext;
        C01860Id.A03(c0qp2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C0RY c0ry = new C0RY(c0qp2);
        c0ry.A02 = internalGetString;
        c0ry.A01 = AnonymousClass003.A0C;
        C0RR c0rr = (C0RR) C0RR.A0A.get();
        if (c0rr == null) {
            throw AnonymousClass000.A0G("TraceOrchestrator has not been initialized");
        }
        synchronized (c0rr) {
            if (c0ry.equals(c0rr.A00)) {
                return;
            }
            C0EA c0ea = c0rr.A06;
            c0ea.A5m();
            synchronized (c0rr) {
                c0rr.A00 = c0ry;
                C0RR.A00(c0ry.A2y(), c0rr);
            }
            c0ea.A5N();
        }
    }
}
