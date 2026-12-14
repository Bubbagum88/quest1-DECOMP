package com.facebook.react.panelapp;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.view.View;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.ocui.OCButton;
import java.util.Map;

/* loaded from: classes.dex */
public class NativeOCButtonManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    public final /* bridge */ /* synthetic */ void setProperty(ViewManager viewManager, View view, String str, Object obj) {
        A00((NativeOCButtonManager) viewManager, (OCButton) view, obj, str);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0094  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x009b  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0179  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0181  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0185  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0189  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0191  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0195  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x019d  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x01a5  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x01ad  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x01af  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x01b8  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x01bd  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x01c5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(com.facebook.react.panelapp.NativeOCButtonManager r4, com.oculus.ocui.OCButton r5, java.lang.Object r6, java.lang.String r7) {
        /*
            Method dump skipped, instructions count: 656
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.NativeOCButtonManager$$PropsSetter.A00(com.facebook.react.panelapp.NativeOCButtonManager, com.oculus.ocui.OCButton, java.lang.Object, java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        AnonymousClass000.A0a(map);
        String A0b = AnonymousClass000.A0b(map);
        AnonymousClass001.A0M(map);
        map.put("elevation", "number");
        map.put("glow", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("importantForAccessibility", A0b);
        map.put("mode", A0b);
        AnonymousClass000.A1J(map);
        AnonymousClass000.A1C(map);
        AnonymousClass000.A1L(map, "renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("testID", A0b);
        AnonymousClass000.A1M(map, "text", A0b);
    }
}
