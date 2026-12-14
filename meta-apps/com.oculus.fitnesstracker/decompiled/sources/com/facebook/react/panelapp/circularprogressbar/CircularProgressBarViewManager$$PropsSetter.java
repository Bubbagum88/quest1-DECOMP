package com.facebook.react.panelapp.circularprogressbar;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.view.View;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import com.oculus.ocui.CircularProgressBar;
import com.oculus.systemdialog.DialogProgressIndicator;
import java.util.Map;

/* loaded from: classes.dex */
public class CircularProgressBarViewManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    public final /* bridge */ /* synthetic */ void setProperty(ViewManager viewManager, View view, String str, Object obj) {
        A00((CircularProgressBarViewManager) viewManager, (CircularProgressBar) view, obj, str);
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0196  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x01a0  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x01a9  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x01ae  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x01b6  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x01c0  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x01c2  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x01ca  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x01d2  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x01da  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x01de  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x01e6  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x01f0  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01fa  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0204  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x0208  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x020c  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0214  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager r7, com.oculus.ocui.CircularProgressBar r8, java.lang.Object r9, java.lang.String r10) {
        /*
            Method dump skipped, instructions count: 756
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager$$PropsSetter.A00(com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager, com.oculus.ocui.CircularProgressBar, java.lang.Object, java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void getProperties(Map map) {
        AnonymousClass000.A0a(map);
        AnonymousClass000.A0b(map);
        String A0M = AnonymousClass001.A0M(map);
        map.put("barWidth", "number");
        map.put("barWidthPercent", "number");
        map.put("elevation", "number");
        map.put("gradientColorA", A0M);
        String A0L = AnonymousClass000.A0L("gradientColorB", A0M, map);
        AnonymousClass000.A1C(map);
        map.put(DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, "number");
        map.put("radius", "number");
        map.put("renderToHardwareTextureAndroid", A0L);
        AnonymousClass000.A19(map);
    }
}
