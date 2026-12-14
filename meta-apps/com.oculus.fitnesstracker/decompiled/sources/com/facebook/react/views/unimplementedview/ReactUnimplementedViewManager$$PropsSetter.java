package com.facebook.react.views.unimplementedview;

import X.AnonymousClass000;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.systemdialog.DialogHeroSpace;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactUnimplementedViewManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    /* JADX WARN: Removed duplicated region for block: B:16:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0156  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x015e  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0166  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0168  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0176  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0186  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x019a  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x01a2  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x01aa  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void setProperty(com.facebook.react.uimanager.ViewManager r5, android.view.View r6, java.lang.String r7, java.lang.Object r8) {
        /*
            Method dump skipped, instructions count: 620
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.unimplementedview.ReactUnimplementedViewManager$$PropsSetter.setProperty(com.facebook.react.uimanager.ViewManager, android.view.View, java.lang.String, java.lang.Object):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        AnonymousClass000.A0a(map);
        String A0b = AnonymousClass000.A0b(map);
        AnonymousClass000.A0N(DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY, map);
        map.put("name", A0b);
        map.put("nativeID", A0b);
        map.put("onMoveShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        AnonymousClass000.A1C(map);
        map.put("renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        AnonymousClass000.A19(map);
    }
}
