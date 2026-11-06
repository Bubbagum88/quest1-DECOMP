package com.meta.react.modules.splashscreen;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.C12060fs;
import X.C18410t0;
import X.C18D;
import X.C1Ez;
import X.C1FM;
import X.C2O1;
import X.C2RN;
import X.InterfaceC25191Hl;
import android.content.ComponentCallbacks2;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.react.ReactActivity;

@ReactModule(name = "SplashScreen")
/* loaded from: classes.dex */
public final class SplashScreenModule extends C1Ez {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SplashScreenModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.C1Ez
    public final void hideSplashScreen() {
        final AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op);
        ComponentCallbacks2 componentCallbacks2A00 = abstractC05910Op.A00();
        if (componentCallbacks2A00 == null) {
            C18D.A01("SplashScreen", "Current activity is null, will wait and dismiss when available");
            abstractC05910Op.A0C(new InterfaceC25191Hl() { // from class: X.1F0
                @Override // X.InterfaceC25191Hl
                public final void onHostDestroy() {
                    abstractC05910Op.A0D(this);
                }

                @Override // X.InterfaceC25191Hl
                public final void onHostPause() {
                }

                @Override // X.InterfaceC25191Hl
                public final void onHostResume() {
                    abstractC05910Op.A0D(this);
                    this.hideSplashScreen();
                }
            });
            return;
        }
        if (!(componentCallbacks2A00 instanceof C1FM)) {
            C18D.A00("SplashScreen", "Current activity is not a SplashScreenActivity");
            return;
        }
        C18410t0 c18410t0 = ((ReactActivity) ((C1FM) componentCallbacks2A00)).A09;
        if (c18410t0.A01) {
            c18410t0.A01 = false;
            C2O1<? super Boolean, C2RN> c2o1 = c18410t0.A00;
            if (c2o1 != null) {
                c2o1.ABE(false);
            }
        }
    }

    @Override // X.C1Ez
    public final boolean isSplashScreenVisible() {
        ComponentCallbacks2 componentCallbacks2A00 = AbstractC16150o7.A00(this);
        if (componentCallbacks2A00 instanceof C1FM) {
            return ((ReactActivity) ((C1FM) componentCallbacks2A00)).A09.A01;
        }
        return false;
    }
}
