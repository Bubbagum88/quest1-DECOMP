package com.facebook.react.panelapp.circularprogressbar;

import X.C0OD;
import X.C0OL;
import android.view.View;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.oculus.ocui.CircularProgressBar;
import com.oculus.systemdialog.DialogProgressIndicator;

/* loaded from: classes.dex */
public class CircularProgressBarViewManager extends SimpleViewManager {
    public final C0OL A00 = new C0OL(this) { // from class: X.0Cu
        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Code restructure failed: missing block: B:34:0x0032, code lost:
        
            if (r7.equals("radius") == false) goto L4;
         */
        /* JADX WARN: Removed duplicated region for block: B:18:0x0043  */
        /* JADX WARN: Removed duplicated region for block: B:23:0x0079  */
        /* JADX WARN: Removed duplicated region for block: B:28:0x0087  */
        @Override // X.C0OL
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void A00(android.view.View r5, java.lang.Object r6, java.lang.String r7) {
            /*
                r4 = this;
                int r0 = r7.hashCode()
                r3 = 0
                switch(r0) {
                    case -1762437773: goto Lc;
                    case -1001078227: goto L22;
                    case -938578798: goto L2c;
                    case -361025710: goto L35;
                    case -284066674: goto L51;
                    case -284066673: goto L65;
                    default: goto L8;
                }
            L8:
                super.A00(r5, r6, r7)
                return
            Lc:
                java.lang.String r0 = "barWidth"
                boolean r0 = r7.equals(r0)
                if (r0 == 0) goto L8
                com.facebook.react.uimanager.BaseViewManager r0 = r4.A00
                com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager r0 = (com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager) r0
                if (r6 == 0) goto L1e
                int r3 = X.AnonymousClass000.A06(r6)
            L1e:
                r0.setBarWidth(r5, r3)
                return
            L22:
                java.lang.String r0 = "progress"
                boolean r0 = r7.equals(r0)
                if (r0 == 0) goto L8
                r0 = 1
                goto L3e
            L2c:
                java.lang.String r0 = "radius"
                boolean r0 = r7.equals(r0)
                if (r0 != 0) goto L87
                goto L8
            L35:
                java.lang.String r0 = "barWidthPercent"
                boolean r0 = r7.equals(r0)
                if (r0 == 0) goto L8
                r0 = 3
            L3e:
                r1 = 0
                switch(r0) {
                    case 1: goto L79;
                    case 2: goto L87;
                    default: goto L43;
                }
            L43:
                com.facebook.react.uimanager.BaseViewManager r0 = r4.A00
                com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager r0 = (com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager) r0
                if (r6 == 0) goto L4d
                double r1 = X.AnonymousClass001.A00(r6)
            L4d:
                r0.setBarWidthPercent(r5, r1)
                return
            L51:
                java.lang.String r0 = "gradientColorA"
                boolean r0 = r7.equals(r0)
                if (r0 == 0) goto L8
                com.facebook.react.uimanager.BaseViewManager r1 = r4.A00
                com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager r1 = (com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager) r1
                java.lang.Integer r0 = X.C0f3.A03(r5, r6)
                r1.setGradientColorA(r5, r0)
                return
            L65:
                java.lang.String r0 = "gradientColorB"
                boolean r0 = r7.equals(r0)
                if (r0 == 0) goto L8
                com.facebook.react.uimanager.BaseViewManager r1 = r4.A00
                com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager r1 = (com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager) r1
                java.lang.Integer r0 = X.C0f3.A03(r5, r6)
                r1.setGradientColorB(r5, r0)
                return
            L79:
                com.facebook.react.uimanager.BaseViewManager r0 = r4.A00
                com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager r0 = (com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager) r0
                if (r6 == 0) goto L83
                double r1 = X.AnonymousClass001.A00(r6)
            L83:
                r0.setProgress(r5, r1)
                return
            L87:
                com.facebook.react.uimanager.BaseViewManager r0 = r4.A00
                com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager r0 = (com.facebook.react.panelapp.circularprogressbar.CircularProgressBarViewManager) r0
                if (r6 == 0) goto L91
                int r3 = X.AnonymousClass000.A06(r6)
            L91:
                r0.setRadius(r5, r3)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C0Cu.A00(android.view.View, java.lang.Object, java.lang.String):void");
        }
    };

    public static final CircularProgressBar A00(C0OD c0od) {
        return new CircularProgressBar(c0od, null);
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "CircularProgressBarView";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBackgroundColor(View view, int i) {
        A01((CircularProgressBar) view, i);
    }

    @ReactProp(customType = "Color", name = "gradientColorA")
    public void setGradientColorA(CircularProgressBar circularProgressBar, Integer num) {
        if (num != null) {
            circularProgressBar.setGradientColorA(num.intValue());
        }
    }

    @ReactProp(customType = "Color", name = "gradientColorB")
    public void setGradientColorB(CircularProgressBar circularProgressBar, Integer num) {
        if (num != null) {
            circularProgressBar.setGradientColorB(num.intValue());
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return A00(c0od);
    }

    public static final void A01(CircularProgressBar circularProgressBar, int i) {
        circularProgressBar.setBarColor(i);
    }

    @ReactProp(name = "barWidth")
    public void setBarWidth(CircularProgressBar circularProgressBar, int i) {
        circularProgressBar.setBarWidth(i);
    }

    @ReactProp(name = "barWidthPercent")
    public void setBarWidthPercent(CircularProgressBar circularProgressBar, double d) {
        circularProgressBar.setBarWidthPercent(d);
    }

    @ReactProp(name = DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY)
    public void setProgress(CircularProgressBar circularProgressBar, double d) {
        circularProgressBar.setProgress(d);
    }

    @ReactProp(name = "radius")
    public void setRadius(CircularProgressBar circularProgressBar, int i) {
        circularProgressBar.setRadius(i);
    }
}
