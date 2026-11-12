package com.facebook.fbreact.i18n;

import X.AbstractC05910Op;
import X.AbstractC15360mW;
import X.AbstractC16150o7;
import X.C18470t8;
import X.InterfaceC15250mI;
import android.content.res.Configuration;
import android.content.res.Resources;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Locale;

@ReactModule(name = "I18n")
/* loaded from: classes.dex */
public final class FbReactI18nModule extends AbstractC15360mW {
    public final InterfaceC15250mI A00;
    public final String A01;

    public FbReactI18nModule(AbstractC05910Op abstractC05910Op, InterfaceC15250mI interfaceC15250mI) {
        this(abstractC05910Op, interfaceC15250mI, null);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "I18n";
    }

    @Override // X.AbstractC15360mW
    public final String getOverrideContent(String str) {
        return null;
    }

    @Override // X.AbstractC15360mW
    public final void setLocale(String str) {
        Locale localeForLanguageTag = Locale.forLanguageTag(str);
        C18470t8 c18470t8 = (C18470t8) this.A00;
        synchronized (c18470t8) {
            c18470t8.A01.set(localeForLanguageTag);
        }
        Locale.setDefault(localeForLanguageTag);
        Resources resources = AbstractC16150o7.A01(this).getResources();
        Configuration configuration = resources.getConfiguration();
        configuration.setLocale(localeForLanguageTag);
        resources.updateConfiguration(configuration, resources.getDisplayMetrics());
    }

    public FbReactI18nModule(AbstractC05910Op abstractC05910Op, InterfaceC15250mI interfaceC15250mI, String str) {
        super(abstractC05910Op);
        this.A00 = interfaceC15250mI;
        this.A01 = str;
    }
}
