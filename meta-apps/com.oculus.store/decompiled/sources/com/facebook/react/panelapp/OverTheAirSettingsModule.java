package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC222111p;
import X.AbstractC31551fI;
import X.C12u;
import X.C222311s;
import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "OverTheAirSettingsModule")
/* loaded from: classes.dex */
public final class OverTheAirSettingsModule extends AbstractC222111p {
    public OverTheAirSettingsModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.AbstractC222111p
    public final void clearUpdate() throws InterruptedException {
        LightSharedPreferencesImpl lightSharedPreferencesImpl = C12u.A00(AbstractC16150o7.A01(this)).A02;
        LightSharedPreferencesImpl.A03(lightSharedPreferencesImpl);
        C222311s c222311s = new C222311s(lightSharedPreferencesImpl);
        c222311s.A06("next", -1);
        c222311s.A04();
    }

    @Override // X.AbstractC222111p
    public final void forceUpdate() {
        AbstractC31551fI.A01(AbstractC16150o7.A01(this), true);
    }
}
