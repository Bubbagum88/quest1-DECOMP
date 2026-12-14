package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AnonymousClass000;
import X.C01490Es;
import X.C01540Fd;
import X.C01860Id;
import X.C0QP;
import X.C0RR;
import android.provider.Settings;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.PromiseImpl;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.facebook.redex.IDxCallbackShape17S0000000;
import com.facebook.redex.IDxCallbackShape17S0100000;
import com.facebook.redex.IDxProviderShape0S1100000;
import com.oculus.profilo.uploader.OculusProfiloUploader;
import com.oculus.react.accesstoken.AccessTokenModule;
import okhttp3.OkHttpClient;

@ReactModule(name = "ProfiloBridge", needsEagerInit = true)
/* loaded from: classes.dex */
public final class ProfiloBridge extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    public static void A01(ProfiloBridge profiloBridge, String str) {
        IDxProviderShape0S1100000 iDxProviderShape0S1100000 = new IDxProviderShape0S1100000(profiloBridge, str, 0);
        String string = Settings.Secure.getString(AbstractC01330Di.A06(profiloBridge).getContentResolver(), "android_id");
        if (string == null) {
            string = "0";
        }
        C0RR c0rr = (C0RR) C0RR.A0A.get();
        if (c0rr == null) {
            throw AnonymousClass000.A0G("TraceOrchestrator has not been initialized");
        }
        OculusProfiloUploader oculusProfiloUploader = new OculusProfiloUploader(profiloBridge.A00(), iDxProviderShape0S1100000, string);
        synchronized (c0rr) {
            try {
                if (c0rr.A01 != oculusProfiloUploader) {
                    c0rr.A01 = oculusProfiloUploader;
                    C0RR.A01(c0rr);
                }
            } finally {
            }
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ProfiloBridge";
    }

    private OkHttpClient A00() {
        return C01540Fd.A00(AbstractC01330Di.A06(this));
    }

    public ProfiloBridge(C0QP c0qp, int i) {
        super(c0qp);
    }

    public ProfiloBridge(C0QP c0qp) {
        super(c0qp);
        if (C01490Es.A00) {
            NativeModule A04 = c0qp.A04(AccessTokenModule.class);
            C01860Id.A02(A04);
            ((AccessTokenModule) A04).fetchAccessToken(new PromiseImpl(new IDxCallbackShape17S0100000(this, 1), new IDxCallbackShape17S0000000(1)));
        }
    }
}
