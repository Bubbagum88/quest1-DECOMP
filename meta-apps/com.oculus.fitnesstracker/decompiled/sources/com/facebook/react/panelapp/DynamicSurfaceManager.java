package com.facebook.react.panelapp;

import X.C000200j;
import X.C0OD;
import X.C0OL;
import X.C0Xg;
import X.InterfaceC05770dm;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.DynamicSurfaceManager;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.LinkedList;
import java.util.List;

/* loaded from: classes.dex */
public class DynamicSurfaceManager extends ViewGroupManager {
    public final InterfaceC05770dm A00;
    public final LinkedList A01;
    public final C0OL A02 = new C0OL(this) { // from class: X.0Ct
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
        java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
         */
        @Override // X.C0OL
        public final void A00(View view, Object obj, String str) {
            switch (str.hashCode()) {
                case -1449313273:
                    if (str.equals("enableInput")) {
                        ((C0Xg) view).A03 = AnonymousClass000.A1Y(obj, false);
                        return;
                    }
                    break;
                case -537184999:
                    if (str.equals("surfaceWidth")) {
                        ((C0Xg) view).setSurfaceWidth(obj != null ? AnonymousClass000.A06(obj) : 0);
                        return;
                    }
                    break;
                case 94139444:
                    if (str.equals("surfaceHeight")) {
                        ((C0Xg) view).setSurfaceHeight(obj != null ? AnonymousClass000.A06(obj) : 0);
                        return;
                    }
                    break;
                case 109399969:
                    if (str.equals("shape")) {
                        ((DynamicSurfaceManager) this.A00).setShape(view, (ReadableMap) obj);
                        return;
                    }
                    break;
                case 399569018:
                    if (str.equals("boundSurfaceName")) {
                        ((DynamicSurfaceManager) this.A00).setBoundSurfaceName(view, obj == null ? null : (String) obj);
                        return;
                    }
                    break;
            }
            super.A00(view, obj, str);
        }
    };

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DynamicSurface";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C0Xg(c0od, this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A02;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onAfterUpdateTransaction(View view) {
        C0Xg c0Xg = (C0Xg) view;
        super.onAfterUpdateTransaction(c0Xg);
        if (c0Xg.isShown()) {
            c0Xg.A00();
        }
    }

    @ReactProp(name = "boundSurfaceName")
    public void setBoundSurfaceName(C0Xg c0Xg, String str) {
        if (str != null && str.startsWith("dynamicsurface")) {
            throw C000200j.A05("boundSurfaceName should not refer to a dynamic surface, got ", str);
        }
        c0Xg.setBoundLayerName(str);
    }

    @ReactProp(name = "enableInput")
    public /* bridge */ /* synthetic */ void setEnableInput(View view, boolean z) {
        ((C0Xg) view).A03 = z;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:12:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:26:? A[RETURN, SYNTHETIC] */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "shape")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setShape(X.C0Xg r3, com.facebook.react.bridge.ReadableMap r4) {
        /*
            r2 = this;
            java.lang.String r0 = "type"
            java.lang.String r1 = r4.getString(r0)
            int r0 = r1.hashCode()
            switch(r0) {
                case -349378602: goto L14;
                case 3481927: goto L1f;
                case 835715653: goto L2a;
                case 835717513: goto L35;
                default: goto Ld;
            }
        Ld:
            java.lang.String r0 = "Unsupported shape type "
        Lf:
            java.lang.IllegalArgumentException r0 = X.C000200j.A05(r0, r1)
            throw r0
        L14:
            java.lang.String r0 = "cylinder"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ld
            com.oculus.vrshell.panels.AndroidPanelLayer$Shape r0 = com.oculus.vrshell.panels.AndroidPanelLayer.Shape.LandscapeCylinder
            goto L3f
        L1f:
            java.lang.String r0 = "quad"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ld
            com.oculus.vrshell.panels.AndroidPanelLayer$Shape r0 = com.oculus.vrshell.panels.AndroidPanelLayer.Shape.Flat
            goto L3f
        L2a:
            java.lang.String r0 = "equirect180"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ld
            com.oculus.vrshell.panels.AndroidPanelLayer$Shape r0 = com.oculus.vrshell.panels.AndroidPanelLayer.Shape.Equirect180
            goto L3f
        L35:
            java.lang.String r0 = "equirect360"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ld
            com.oculus.vrshell.panels.AndroidPanelLayer$Shape r0 = com.oculus.vrshell.panels.AndroidPanelLayer.Shape.Equirect360
        L3f:
            r3.setShape(r0)
            java.lang.String r0 = "stereoMode"
            java.lang.String r1 = r4.getString(r0)
            if (r1 == 0) goto L77
            int r0 = r1.hashCode()
            switch(r0) {
                case -716098592: goto L54;
                case 3357411: goto L5f;
                case 1729633877: goto L6a;
                default: goto L51;
            }
        L51:
            java.lang.String r0 = "Unsupported stereo mode "
            goto Lf
        L54:
            java.lang.String r0 = "topBottom"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L51
            com.oculus.vrshell.panels.AndroidPanelLayer$Stereo r0 = com.oculus.vrshell.panels.AndroidPanelLayer.Stereo.TopBottom
            goto L74
        L5f:
            java.lang.String r0 = "mono"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L51
            com.oculus.vrshell.panels.AndroidPanelLayer$Stereo r0 = com.oculus.vrshell.panels.AndroidPanelLayer.Stereo.Mono
            goto L74
        L6a:
            java.lang.String r0 = "leftRight"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L51
            com.oculus.vrshell.panels.AndroidPanelLayer$Stereo r0 = com.oculus.vrshell.panels.AndroidPanelLayer.Stereo.LeftRight
        L74:
            r3.setStereo(r0)
        L77:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.DynamicSurfaceManager.setShape(X.0Xg, com.facebook.react.bridge.ReadableMap):void");
    }

    @ReactProp(name = "surfaceHeight")
    public /* bridge */ /* synthetic */ void setSurfaceHeight(View view, int i) {
        ((C0Xg) view).setSurfaceHeight(i);
    }

    @ReactProp(name = "surfaceWidth")
    public /* bridge */ /* synthetic */ void setSurfaceWidth(View view, int i) {
        ((C0Xg) view).setSurfaceWidth(i);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setTransform(View view, ReadableArray readableArray) {
        ((C0Xg) view).setTransform(readableArray);
    }

    public DynamicSurfaceManager(InterfaceC05770dm interfaceC05770dm, List list) {
        this.A00 = interfaceC05770dm;
        this.A01 = new LinkedList(list);
    }

    @ReactProp(name = "enableInput")
    public void setEnableInput(C0Xg c0Xg, boolean z) {
        c0Xg.A03 = z;
    }

    @ReactProp(name = "surfaceHeight")
    public void setSurfaceHeight(C0Xg c0Xg, int i) {
        c0Xg.setSurfaceHeight(i);
    }

    @ReactProp(name = "surfaceWidth")
    public void setSurfaceWidth(C0Xg c0Xg, int i) {
        c0Xg.setSurfaceWidth(i);
    }
}
