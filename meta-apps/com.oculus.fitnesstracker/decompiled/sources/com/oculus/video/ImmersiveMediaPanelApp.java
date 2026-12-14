package com.oculus.video;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C0U5;
import X.C0w0;
import X.C0w7;
import X.C0w9;
import X.C12490xT;
import X.C12870yD;
import X.C13480zO;
import X.InterfaceC01580Fh;
import X.InterfaceC12520xX;
import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import android.view.View;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.video.MediaApp;
import com.oculus.video.util.ProjectionDetection;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class ImmersiveMediaPanelApp extends LifecycleAwarePanelApp implements MediaApp, C0w0 {
    public final C0w7 job;
    public final MediaApp.Bridge mediaBridge;

    @Override // com.oculus.video.MediaApp
    public AndroidPanelLayer findLayer(String str) {
        C0U5.A04(str, 0);
        return getPanelLayer(str);
    }

    public abstract InterfaceC01580Fh getDefaultLayerSpec();

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) {
        C0U5.A04(androidPanelLayer, 0);
        super.setLayerSize(androidPanelLayer, i, i2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        getMediaBridge().currentInput.set(f, f2, j, j2, f3, f4);
        super.frame(str, f, f2, j, j2, f3, f4, f5);
    }

    @Override // X.C0w0
    public InterfaceC12520xX getCoroutineContext() {
        return C12490xT.A00(C12870yD.A00, this.job).A6e(new C0w9() { // from class: X.0w5
            public static final C0w6 A00 = new C0UB() { // from class: X.0w6
            };

            public final boolean equals(Object obj) {
                return this == obj || ((obj instanceof C0w5) && C0U5.A09("ImmersiveMediaPanelAppContext", "ImmersiveMediaPanelAppContext"));
            }

            public final int hashCode() {
                return 116044841;
            }

            {
                C0w6 c0w6 = A00;
            }

            public final String toString() {
                StringBuilder A0h = AnonymousClass000.A0h("CoroutineName(");
                A0h.append("ImmersiveMediaPanelAppContext");
                return C06910gm.A0o(A0h, ')');
            }
        });
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaPanelApp(Application application, Context context, Surface surface, Map map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        C06910gm.A1F(application, context, surface, map);
        this.mediaBridge = new MediaApp.Bridge(this);
        this.job = new C13480zO();
        ProjectionDetection.INSTANCE.init(application);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        super.destroy();
        this.job.A1b(null);
    }

    @Override // com.oculus.video.MediaApp
    public AndroidPanelLayer ensureLayer(final String str, final InterfaceC01580Fh interfaceC01580Fh, AndroidPanelLayer.Spec spec) {
        C06910gm.A1D(str, interfaceC01580Fh);
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer == null) {
            if (spec == null) {
                throw AnonymousClass000.A0I("getDefaultLayerSpec");
            }
            panelLayer = ensurePanelLayer(str, spec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.video.ImmersiveMediaPanelApp$ensureLayer$viewCreator$1
                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                public View createView(Context context) {
                    C0U5.A04(context, 0);
                    return (View) InterfaceC01580Fh.this.invoke(context);
                }

                /* JADX WARN: Code restructure failed: missing block: B:24:0x0086, code lost:
                
                    if (r3 != null) goto L29;
                 */
                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public java.lang.String name() {
                    /*
                        r6 = this;
                        com.oculus.video.ImmersiveMediaPanelApp r0 = r2
                        java.lang.Class r0 = r0.getClass()
                        X.1AN r0 = X.C0U1.A01(r0)
                        X.0wW r0 = (X.C0wW) r0
                        java.lang.Class r5 = r0.A00
                        r4 = 0
                        boolean r1 = r5.isAnonymousClass()
                        java.lang.String r0 = "Array"
                        r3 = 0
                        if (r1 != 0) goto Lb1
                        boolean r1 = r5.isLocalClass()
                        if (r1 == 0) goto L64
                        java.lang.String r3 = r5.getSimpleName()
                        java.lang.reflect.Method r0 = r5.getEnclosingMethod()
                        r2 = 36
                        if (r0 == 0) goto L47
                        X.C0U5.A01(r3)
                        java.lang.StringBuilder r1 = X.AnonymousClass000.A0e()
                        java.lang.String r0 = r0.getName()
                        r1.append(r0)
                        java.lang.String r0 = X.C06910gm.A0o(r1, r2)
                        java.lang.String r0 = X.C0vf.A02(r3, r0)
                    L40:
                        java.lang.String r1 = r3
                        java.lang.String r0 = X.C000200j.A0E(r0, r1)
                        return r0
                    L47:
                        java.lang.reflect.Constructor r0 = r5.getEnclosingConstructor()
                        if (r0 == 0) goto L9c
                        X.C0U5.A01(r3)
                        java.lang.StringBuilder r1 = X.AnonymousClass000.A0e()
                        java.lang.String r0 = r0.getName()
                        r1.append(r0)
                        java.lang.String r0 = X.C06910gm.A0o(r1, r2)
                        java.lang.String r0 = X.C0vf.A02(r3, r0)
                        goto L40
                    L64:
                        boolean r1 = r5.isArray()
                        if (r1 == 0) goto L89
                        java.lang.Class r3 = r5.getComponentType()
                        boolean r1 = r3.isPrimitive()
                        if (r1 == 0) goto L40
                        java.util.Map r2 = X.C0wW.A01
                        java.lang.String r1 = r3.getName()
                        java.lang.Object r1 = r2.get(r1)
                        java.lang.String r1 = (java.lang.String) r1
                        if (r1 == 0) goto L40
                        java.lang.String r3 = X.C000200j.A0E(r1, r0)
                        if (r3 != 0) goto Lb1
                        goto L40
                    L89:
                        java.util.Map r1 = X.C0wW.A01
                        java.lang.String r0 = r5.getName()
                        java.lang.Object r0 = r1.get(r0)
                        java.lang.String r0 = (java.lang.String) r0
                        if (r0 != 0) goto L40
                        java.lang.String r0 = r5.getSimpleName()
                        goto L40
                    L9c:
                        X.C0U5.A01(r3)
                        r0 = 6
                        int r1 = X.C0vf.A00(r3, r2, r4, r0)
                        r0 = -1
                        if (r1 == r0) goto Lb1
                        int r1 = r1 + 1
                        int r0 = r3.length()
                        java.lang.String r3 = X.C06920gn.A0V(r3, r1, r0)
                    Lb1:
                        r0 = r3
                        goto L40
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.ImmersiveMediaPanelApp$ensureLayer$viewCreator$1.name():java.lang.String");
                }
            });
            if (panelLayer == null) {
                throw AnonymousClass000.A0G(C000200j.A0H("Can't create new PanelLayer [", str, "], AndroidPanelApp is already destroyed."));
            }
        }
        return panelLayer;
    }

    @Override // com.oculus.video.MediaApp
    public MediaApp.Bridge getMediaBridge() {
        return this.mediaBridge;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public boolean handleGenericMessage(String str) {
        if (getMediaBridge().handleGenericMessage(str)) {
            return true;
        }
        return super.handleGenericMessage(str);
    }

    @Override // com.oculus.video.MediaApp
    public void handleVideoStatusMessage(String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, String str2) {
        getMediaBridge().handleVideoStatusMessage(str, i, i2, z, f, z2, z3, i3, i4, str2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onActionButton() {
        getMediaBridge().onActionButton(null);
        return true;
    }
}
