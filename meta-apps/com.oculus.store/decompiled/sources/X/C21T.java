package X;

import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.ViewStructure;
import android.view.accessibility.AccessibilityEvent;
import com.facebook.react.bridge.ReadableNativeMap;
import java.lang.ref.WeakReference;
import java.util.ArrayList;

/* renamed from: X.21T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21T extends ViewGroup implements InterfaceC25191Hl, AnonymousClass238, InterfaceC427623i {
    public static int A05;
    public boolean A00;
    public boolean A01;
    public WeakReference<ViewGroup> A02;
    public final C21S A03;
    public final AnonymousClass235 A04;

    public C21T(C1H9 c1h9) {
        super(c1h9);
        C21S c21s = new C21S(c1h9);
        c21s.setVisibility(4);
        this.A03 = c21s;
        this.A01 = true;
        c1h9.A0C(this);
        this.A02 = new WeakReference<>(null);
        this.A04 = AnonymousClass235.A05;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x0060, code lost:
    
        if (r6 != null) goto L36;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00() {
        /*
            r9 = this;
            X.21S r7 = r9.A03
            android.view.ViewParent r0 = r7.getParent()
            if (r0 != 0) goto Lc0
            boolean r0 = r9.isAttachedToWindow()
            if (r0 == 0) goto Lc0
            X.22P r0 = r7.A02
            if (r0 == 0) goto Lc0
            java.lang.ref.WeakReference<android.view.ViewGroup> r0 = r9.A02
            java.lang.Object r6 = r0.get()
            r2 = 0
            if (r6 != 0) goto L62
            android.view.ViewParent r1 = r9.getParent()
        L1f:
            boolean r0 = r1 instanceof android.view.ViewGroup
            if (r0 == 0) goto Lbb
            android.view.View r1 = (android.view.View) r1
            if (r1 == 0) goto Lbb
            boolean r0 = r1 instanceof X.C27V
            if (r0 == 0) goto L53
            android.view.ViewParent r6 = r1.getParent()
            boolean r0 = r6 instanceof android.view.ViewGroup
            if (r0 == 0) goto L58
            android.view.ViewGroup r6 = (android.view.ViewGroup) r6
            if (r6 == 0) goto L59
        L37:
            android.view.ViewParent r1 = r6.getParent()
            boolean r0 = r1 instanceof android.view.ViewGroup
            if (r0 == 0) goto L59
            android.view.ViewGroup r1 = (android.view.ViewGroup) r1
            if (r1 == 0) goto L59
            boolean r0 = r1.equals(r6)
            if (r0 != 0) goto L59
            boolean r0 = r6 instanceof androidx.appcompat.widget.ContentFrameLayout
            if (r0 != 0) goto L51
            boolean r0 = r6 instanceof androidx.appcompat.widget.FitWindowsLinearLayout
            if (r0 == 0) goto L59
        L51:
            r6 = r1
            goto L37
        L53:
            android.view.ViewParent r1 = r1.getParent()
            goto L1f
        L58:
            r6 = r2
        L59:
            java.lang.ref.WeakReference r0 = new java.lang.ref.WeakReference
            r0.<init>(r6)
            r9.A02 = r0
            if (r6 == 0) goto Lbb
        L62:
            r0 = -1
            android.view.ViewGroup$LayoutParams r8 = new android.view.ViewGroup$LayoutParams
            r8.<init>(r0, r0)
            int r0 = r7.getRenderOrder()
            if (r0 >= 0) goto L7d
            int r0 = X.C21T.A05
            int r0 = r0 + 1
            X.C21T.A05 = r0
            r7.setRenderOrder(r0)
        L77:
            android.view.ViewGroup r6 = (android.view.ViewGroup) r6
            r6.addView(r7, r8)
            return
        L7d:
            r5 = r6
            android.view.ViewGroup r5 = (android.view.ViewGroup) r5
            r3 = 0
            r4 = 0
        L82:
            r1 = r3
            int r0 = r5.getChildCount()
            if (r3 >= r0) goto L77
            int r3 = r3 + 1
            android.view.View r1 = r5.getChildAt(r1)
            if (r1 == 0) goto Lb5
            int r2 = r4 + 1
            if (r4 >= 0) goto L9d
            X.AbstractC11560ex.A0W()
            X.03u r0 = X.C008403u.createAndThrow()
            throw r0
        L9d:
            boolean r0 = r1 instanceof X.C21S
            if (r0 == 0) goto Lb3
            X.21S r1 = (X.C21S) r1
            if (r1 == 0) goto Lb3
            int r1 = r1.getRenderOrder()
            int r0 = r7.getRenderOrder()
            if (r1 <= r0) goto Lb3
            r5.addView(r7, r4, r8)
            return
        Lb3:
            r4 = r2
            goto L82
        Lb5:
            java.lang.IndexOutOfBoundsException r0 = new java.lang.IndexOutOfBoundsException
            r0.<init>()
            throw r0
        Lbb:
            java.lang.IllegalStateException r0 = X.AnonymousClass001.A0W()
            throw r0
        Lc0:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21T.A00():void");
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void addChildrenForAccessibility(ArrayList<View> arrayList) {
    }

    @Override // android.view.View
    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        return false;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void dispatchProvideStructure(ViewStructure viewStructure) {
        C12060fs.A0P(viewStructure, 0);
        this.A03.dispatchProvideStructure(viewStructure);
    }

    public final C21S getContentView$fbandroid_java_com_meta_react_components_cometrouteroverlay_CometRouterOverlay() {
        return this.A03;
    }

    public final boolean getPassTouchesThrough() {
        return this.A03.A03;
    }

    @Override // X.AnonymousClass238
    public AnonymousClass235 getPointerEvents() {
        return this.A04;
    }

    public final C22P getStateWrapper() {
        return this.A03.A02;
    }

    public final WeakReference<ViewGroup> getTargetViewGroup() {
        return this.A02;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        A00();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        ViewGroup viewGroup;
        C21S c21s = this.A03;
        if (c21s.getParent() != null) {
            ViewParent parent = c21s.getParent();
            if ((parent instanceof ViewGroup) && (viewGroup = (ViewGroup) parent) != null) {
                viewGroup.removeView(c21s);
            }
        }
        this.A02.clear();
        C12060fs.A08(this).A0D(this);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        A00();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public void setId(int i) {
        super.setId(i);
        this.A03.setId(i);
    }

    public final void setPassTouchesThrough(boolean z) {
        this.A03.A03 = z;
    }

    public final void setStateWrapper(C22P c22p) {
        ReadableNativeMap stateData;
        boolean z;
        C21S c21s = this.A03;
        c21s.A02 = c22p;
        if (c22p == null || (stateData = c22p.getStateData()) == null) {
            return;
        }
        if (stateData.getDouble("screenHeight") <= 0.0d || stateData.getDouble("screenWidth") <= 0.0d) {
            z = false;
        } else {
            z = true;
            if (!this.A00 && this.A01) {
                c21s.setVisibility(0);
            }
        }
        this.A00 = z;
        A00();
    }

    public final void setTargetViewGroup(WeakReference<ViewGroup> weakReference) {
        C12060fs.A0P(weakReference, 0);
        this.A02 = weakReference;
    }

    @Override // android.view.View
    public void setVisibility(int i) {
        super.setVisibility(i);
        this.A03.setVisibility(i);
    }
}
