package com.facebook.react.views.switchview;

import X.AnonymousClass000;
import X.AnonymousClass001;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.userserver.api.sharing.SharingManagerContract;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactSwitchManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    /* JADX WARN: Removed duplicated region for block: B:16:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0156  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x015e  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0166  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x016e  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0173  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0175  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0183  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x018b  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0193  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x019b  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x019f  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x01a7  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x01af  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x01b3  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x01b7  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x01bf  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x01c7  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x01cf  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x01d7  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x01dd  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x01e5  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x01ef  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01f5  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x01fb  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0203  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x0209  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x020f  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0215  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x0217  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x021f  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0225  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0233  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x023b  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0241  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x024e  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x025c  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x026a  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0278  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0286  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0294  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x02a2  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x02b0  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02be  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void setProperty(com.facebook.react.uimanager.ViewManager r6, android.view.View r7, java.lang.String r8, java.lang.Object r9) {
        /*
            Method dump skipped, instructions count: 1004
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.switchview.ReactSwitchManager$$PropsSetter.setProperty(com.facebook.react.uimanager.ViewManager, android.view.View, java.lang.String, java.lang.Object):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        AnonymousClass000.A0a(map);
        String A0b = AnonymousClass000.A0b(map);
        String A0M = AnonymousClass001.A0M(map);
        map.put(DialogButtonText.DIALOG_BUTTON_DISABLED_KEY, Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("elevation", "number");
        map.put(SharingManagerContract.EXTRA_IS_ENABLED, Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("importantForAccessibility", A0b);
        map.put("nativeID", A0b);
        map.put("on", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        AnonymousClass000.A1C(map);
        AnonymousClass000.A1L(map, "renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("testID", A0b);
        map.put("thumbColor", A0M);
        map.put("thumbTintColor", A0M);
        map.put("trackColorForFalse", A0M);
        map.put("trackColorForTrue", A0M);
        map.put("trackTintColor", A0M);
        AnonymousClass000.A1K(map);
        map.put(ConfigStorageCache.PARAM_VALUE_JSON_KEY, Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("zIndex", "number");
    }
}
