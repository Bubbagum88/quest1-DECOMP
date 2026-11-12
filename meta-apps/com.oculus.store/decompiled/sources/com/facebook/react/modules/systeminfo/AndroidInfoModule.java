package com.facebook.react.modules.systeminfo;

import X.AbstractC05910Op;
import X.AbstractC15220mE;
import X.AbstractC15230mG;
import X.AbstractC16150o7;
import X.C12060fs;
import android.app.UiModeManager;
import android.os.Build;
import android.provider.Settings;
import com.facebook.react.module.annotations.ReactModule;
import java.util.LinkedHashMap;
import java.util.Map;

@ReactModule(name = "PlatformConstants")
/* loaded from: classes.dex */
public final class AndroidInfoModule extends AbstractC15230mG {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AndroidInfoModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.AbstractC15230mG
    public final Map<String, Object> A0M() {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        linkedHashMap.put("Version", Integer.valueOf(Build.VERSION.SDK_INT));
        linkedHashMap.put("Release", Build.VERSION.RELEASE);
        linkedHashMap.put("Serial", Build.SERIAL);
        linkedHashMap.put("Fingerprint", Build.FINGERPRINT);
        linkedHashMap.put("Model", Build.MODEL);
        linkedHashMap.put("Manufacturer", Build.MANUFACTURER);
        linkedHashMap.put("Brand", Build.BRAND);
        linkedHashMap.put("isTesting", Boolean.valueOf("true".equals(System.getProperty("IS_TESTING"))));
        String property = System.getProperty("IS_DISABLE_ANIMATIONS");
        if (property != null) {
            linkedHashMap.put("isDisableAnimations", Boolean.valueOf("true".equals(property)));
        }
        linkedHashMap.put("reactNativeVersion", AbstractC15220mE.A00);
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        Object systemService = abstractC05910Op.getBaseContext().getSystemService("uimode");
        C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.app.UiModeManager");
        int currentModeType = ((UiModeManager) systemService).getCurrentModeType();
        linkedHashMap.put("uiMode", currentModeType != 1 ? currentModeType != 2 ? currentModeType != 3 ? currentModeType != 4 ? currentModeType != 6 ? currentModeType != 7 ? "unknown" : "vrheadset" : "watch" : "tv" : "car" : "desk" : "normal");
        return linkedHashMap;
    }

    @Override // X.AbstractC15230mG
    public final String getAndroidID() {
        String string = Settings.Secure.getString(AbstractC16150o7.A01(this).getContentResolver(), "android_id");
        C12060fs.A0L(string);
        return string;
    }
}
