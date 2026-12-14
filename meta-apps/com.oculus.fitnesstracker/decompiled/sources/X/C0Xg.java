package X;

import android.content.Context;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.panelapp.DynamicSurfaceManager;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.R;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.ArrayList;

/* renamed from: X.0Xg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Xg extends ViewGroup {
    public AndroidPanelLayer.Shape A00;
    public AndroidPanelLayer.Stereo A01;
    public String A02;
    public boolean A03;
    public boolean A04;
    public final C0PI A05;
    public final DynamicSurfaceManager A06;
    public final float[] A07;

    @Override // android.view.ViewGroup, android.view.View
    public final void addChildrenForAccessibility(ArrayList arrayList) {
    }

    @Override // android.view.View
    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        return false;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    public void setTransform(ReadableArray readableArray) {
        int i = 0;
        if (readableArray == null) {
            do {
                this.A07[i] = 0.0f;
                i++;
            } while (i < 3);
        } else {
            double[] dArr = new double[16];
            C08E.A01(readableArray, dArr);
            do {
                this.A07[i] = (float) dArr[i + 12];
                i++;
            } while (i < 3);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0024  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0058  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            r15 = this;
            com.facebook.react.panelapp.DynamicSurfaceManager r2 = r15.A06
            X.0dm r1 = r2.A00
            java.lang.String r3 = r15.A02
            if (r3 != 0) goto L5b
            boolean r0 = r15.A04
            if (r0 != 0) goto L5b
            java.util.LinkedList r0 = r2.A01
            java.lang.Object r3 = r0.pollFirst()
            java.lang.String r3 = (java.lang.String) r3
            if (r3 == 0) goto L60
            r15.A02 = r3
        L18:
            X.0PI r0 = r15.A05
            int r4 = r0.A01
            int r5 = r0.A00
            com.oculus.vrshell.panels.AndroidPanelLayer$ResizeBehavior r6 = com.oculus.vrshell.panels.AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT
            boolean r0 = r15.A03
            if (r0 == 0) goto L58
            com.oculus.vrshell.panels.AndroidPanelLayer$HitTestingBehavior r7 = com.oculus.vrshell.panels.AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE
        L26:
            com.oculus.vrshell.panels.AndroidPanelLayer$Shape r8 = r15.A00
            com.oculus.vrshell.panels.AndroidPanelLayer$Stereo r9 = r15.A01
            r10 = 0
            r12 = 1065353216(0x3f800000, float:1.0)
            r13 = 0
            com.oculus.vrshell.panels.AndroidPanelLayer$Spec r2 = new com.oculus.vrshell.panels.AndroidPanelLayer$Spec
            r11 = r10
            r14 = r13
            r2.<init>(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14)
            X.0PJ r0 = new X.0PJ
            r0.<init>()
            r1.A82(r0, r2, r3)
            r15.requestLayout()
            android.util.DisplayMetrics r0 = X.C0C2.A01
            float r6 = r0.density
            java.lang.String r5 = r15.A02
            float[] r4 = r15.A07
            r0 = r4[r13]
            float r3 = -r0
            float r3 = r3 * r6
            r0 = 1
            r2 = r4[r0]
            float r2 = r2 * r6
            r0 = 2
            r0 = r4[r0]
            float r0 = -r0
            r1.A77(r5, r3, r2, r0)
            return
        L58:
            com.oculus.vrshell.panels.AndroidPanelLayer$HitTestingBehavior r7 = com.oculus.vrshell.panels.AndroidPanelLayer.HitTestingBehavior.NOT_HIT_TESTABLE
            goto L26
        L5b:
            if (r3 != 0) goto L18
            java.lang.String r0 = "Surface layer name can't be null"
            goto L62
        L60:
            java.lang.String r0 = "Ran out of dynamic surfaces to allocate"
        L62:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Xg.A00():void");
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i) {
        this.A05.addView(view, i);
    }

    @Override // android.view.ViewGroup
    public final View getChildAt(int i) {
        return this.A05.getChildAt(i);
    }

    @Override // android.view.ViewGroup
    public int getChildCount() {
        return this.A05.getChildCount();
    }

    public String getLayerName() {
        return this.A02;
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public final void removeView(View view) {
        this.A05.removeView(view);
    }

    @Override // android.view.ViewGroup
    public final void removeViewAt(int i) {
        C0PI c0pi = this.A05;
        c0pi.removeView(c0pi.getChildAt(i));
    }

    public void setBoundLayerName(String str) {
        if (this.A02 != null && !this.A04) {
            throw AnonymousClass000.A0G("Can't bind a surface that is already bound to a shared name");
        }
        if (str != null) {
            this.A02 = str;
            this.A04 = true;
        }
    }

    public void setShape(AndroidPanelLayer.Shape shape) {
        if (this.A02 != null && shape != this.A00) {
            throw AnonymousClass000.A0G("Can't change shape after surface is shown");
        }
        this.A00 = shape;
    }

    public void setStereo(AndroidPanelLayer.Stereo stereo) {
        if (this.A02 != null && stereo != this.A01) {
            throw AnonymousClass000.A0G("Can't change stereo mode after surface is shown");
        }
        this.A01 = stereo;
    }

    public void setSurfaceHeight(int i) {
        this.A05.A00 = Math.round(i * C0C2.A01.density);
    }

    public void setSurfaceWidth(int i) {
        this.A05.A01 = Math.round(i * C0C2.A01.density);
    }

    public C0Xg(Context context, DynamicSurfaceManager dynamicSurfaceManager) {
        super(context);
        this.A03 = false;
        this.A00 = AndroidPanelLayer.Shape.Flat;
        this.A01 = AndroidPanelLayer.Stereo.Mono;
        this.A07 = new float[]{BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER};
        this.A04 = false;
        C0PI c0pi = new C0PI(context);
        this.A05 = c0pi;
        this.A06 = dynamicSurfaceManager;
        setTag(R.id.automation_attached_view_key, c0pi);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        A00();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        String str;
        super.onDetachedFromWindow();
        if (isTemporarilyDetached() || (str = this.A02) == null) {
            return;
        }
        DynamicSurfaceManager dynamicSurfaceManager = this.A06;
        dynamicSurfaceManager.A00.A4N(str);
        if (!this.A04) {
            dynamicSurfaceManager.A01.addFirst(this.A02);
        }
        this.A02 = null;
    }

    @Override // android.view.View
    public void setId(int i) {
        super.setId(i);
        this.A05.setId(i);
    }

    public void setEnableInput(boolean z) {
        this.A03 = z;
    }
}
