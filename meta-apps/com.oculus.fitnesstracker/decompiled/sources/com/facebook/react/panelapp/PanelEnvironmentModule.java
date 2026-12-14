package com.facebook.react.panelapp;

import X.AbstractC11890th;
import X.AnonymousClass000;
import X.C000200j;
import X.C0QP;
import android.os.Bundle;
import android.util.Log;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Iterator;

@ReactModule(name = "PanelEnvironmentModule")
/* loaded from: classes.dex */
public final class PanelEnvironmentModule extends AbstractC11890th {
    public final Bundle A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PanelEnvironmentModule";
    }

    public PanelEnvironmentModule(Bundle bundle, C0QP c0qp) {
        super(c0qp);
        this.A00 = bundle;
    }

    @Override // X.AbstractC11890th
    public final WritableMap getEnvironment() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        Bundle bundle = this.A00;
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String A0T = AnonymousClass000.A0T(it);
                Object obj = bundle.get(A0T);
                if (obj instanceof String) {
                    A0A.putString(A0T, (String) obj);
                } else {
                    Log.e("PanelEnvironmentModule", C000200j.A0H("Non String value for: ", A0T, ". All values in startup bundle are expected to be String."));
                }
            }
        }
        return A0A;
    }
}
