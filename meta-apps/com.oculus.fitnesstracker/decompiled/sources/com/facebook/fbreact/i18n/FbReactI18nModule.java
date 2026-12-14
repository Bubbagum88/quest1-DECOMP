package com.facebook.fbreact.i18n;

import X.AbstractC01330Di;
import X.C0QP;
import X.C1A7;
import X.C1AA;
import android.content.res.Configuration;
import android.content.res.Resources;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Locale;

@ReactModule(name = "I18n")
/* loaded from: classes2.dex */
public final class FbReactI18nModule extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    public final C1AA A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "I18n";
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0137, code lost:
    
        if (r8 != null) goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x0143, code lost:
    
        if (r8 != null) goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0153, code lost:
    
        if (r8 != null) goto L58;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // com.facebook.react.bridge.BaseJavaModule
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.Map getConstants() {
        /*
            Method dump skipped, instructions count: 2568
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fbreact.i18n.FbReactI18nModule.getConstants():java.util.Map");
    }

    public static String A00(String str) {
        switch (str) {
            case "zh-Hans":
            case "zh-CN":
            case "zh-Hans-CN":
                return "zh_CN";
            case "zh-Hant":
            case "zh-TW":
            case "zh-Hant-TW":
                return "zh_TW";
            case "en-GB":
                return "en_GB";
            case "es-ES":
                return "es_ES";
            case "fb-LS":
                return "fb_LS";
            case "fr-CA":
                return "fr_CA";
            case "pt-PT":
                return "pt_PT";
            case "zh-HK":
            case "zh-Hant-HK":
                return "zh_HK";
            default:
                return null;
        }
    }

    @ReactMethod
    public final void setLocale(String str) {
        Locale forLanguageTag = Locale.forLanguageTag(str);
        C1A7 c1a7 = (C1A7) this.A00;
        synchronized (c1a7) {
            c1a7.A02.set(forLanguageTag);
        }
        Locale.setDefault(forLanguageTag);
        Resources resources = getReactApplicationContext().getResources();
        Configuration configuration = resources.getConfiguration();
        configuration.setLocale(forLanguageTag);
        resources.updateConfiguration(configuration, resources.getDisplayMetrics());
    }

    public FbReactI18nModule(C0QP c0qp) {
        super(c0qp);
    }

    public FbReactI18nModule(C0QP c0qp, C1AA c1aa) {
        super(c0qp);
        this.A00 = c1aa;
    }
}
