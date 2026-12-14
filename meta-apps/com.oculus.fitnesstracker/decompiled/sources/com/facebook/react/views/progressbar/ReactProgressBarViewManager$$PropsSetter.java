package com.facebook.react.views.progressbar;

import X.AnonymousClass000;
import X.AnonymousClass001;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.systemdialog.DialogProgressIndicator;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactProgressBarViewManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    /* JADX WARN: Removed duplicated region for block: B:16:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x019a  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x01a2  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x01a4  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x01ad  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x01b2  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x01ba  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x01bc  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x01c1  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x01c6  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x01ce  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x01d6  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x01da  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x01e2  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x01e6  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x01f2  */
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void setProperty(com.facebook.react.uimanager.ViewManager r5, android.view.View r6, java.lang.String r7, java.lang.Object r8) {
        /*
            Method dump skipped, instructions count: 712
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.progressbar.ReactProgressBarViewManager$$PropsSetter.setProperty(com.facebook.react.uimanager.ViewManager, android.view.View, java.lang.String, java.lang.Object):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        AnonymousClass000.A0a(map);
        String A0b = AnonymousClass000.A0b(map);
        map.put("animating", Constants.BOOLEAN_TYPE_JSON_VALUE);
        AnonymousClass001.A0M(map);
        String A0N = AnonymousClass000.A0N("color", map);
        map.put("indeterminate", Constants.BOOLEAN_TYPE_JSON_VALUE);
        AnonymousClass000.A1J(map);
        AnonymousClass000.A1C(map);
        map.put(DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, A0N);
        AnonymousClass000.A1L(map, "renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("styleAttr", A0b);
        map.put("testID", A0b);
        AnonymousClass000.A1K(map);
        map.put("typeAttr", A0b);
        map.put("zIndex", A0N);
    }
}
