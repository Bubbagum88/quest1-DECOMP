package com.facebook.react.panelapp.ocimmersivemediaplayer;

import X.AnonymousClass000;
import android.view.View;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.video.ImmersiveMediaView;
import java.util.Map;

/* loaded from: classes.dex */
public class OCImmersiveMediaPlayerViewManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    public final /* bridge */ /* synthetic */ void setProperty(ViewManager viewManager, View view, String str, Object obj) {
        A00((OCImmersiveMediaPlayerViewManager) viewManager, (ImmersiveMediaView) view, obj, str);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x009b  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00a2  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x017a  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x018a  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x019a  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x01a4  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x01ac  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x01b4  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x01bc  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x01be  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x01c7  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x01cc  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x01d4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(com.facebook.react.panelapp.ocimmersivemediaplayer.OCImmersiveMediaPlayerViewManager r4, com.oculus.video.ImmersiveMediaView r5, java.lang.Object r6, java.lang.String r7) {
        /*
            Method dump skipped, instructions count: 676
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.ocimmersivemediaplayer.OCImmersiveMediaPlayerViewManager$$PropsSetter.A00(com.facebook.react.panelapp.ocimmersivemediaplayer.OCImmersiveMediaPlayerViewManager, com.oculus.video.ImmersiveMediaView, java.lang.Object, java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        AnonymousClass000.A0a(map);
        String A0b = AnonymousClass000.A0b(map);
        AnonymousClass000.A0N(DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY, map);
        map.put("muted", Constants.BOOLEAN_TYPE_JSON_VALUE);
        AnonymousClass000.A1J(map);
        AnonymousClass000.A1C(map);
        map.put("projection", "Map");
        AnonymousClass000.A1L(map, "renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("skip", "Map");
        map.put("source", "Map");
        AnonymousClass000.A1M(map, "testID", A0b);
    }
}
