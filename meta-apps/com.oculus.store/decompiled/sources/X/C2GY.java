package X;

import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.ScrollView;
import androidx.core.widget.NestedScrollView;

/* renamed from: X.2GY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GY extends C45492Gc {
    @Override // X.C45492Gc
    public final void A0D(View view, AccessibilityEvent accessibilityEvent) {
        super.A0D(view, accessibilityEvent);
        NestedScrollView nestedScrollView = (NestedScrollView) view;
        accessibilityEvent.setClassName(ScrollView.class.getName());
        accessibilityEvent.setScrollable(AnonymousClass002.A1L(nestedScrollView.getScrollRange()));
        accessibilityEvent.setScrollX(nestedScrollView.getScrollX());
        accessibilityEvent.setScrollY(nestedScrollView.getScrollY());
        accessibilityEvent.setMaxScrollX(nestedScrollView.getScrollX());
        accessibilityEvent.setMaxScrollY(nestedScrollView.getScrollRange());
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x003c, code lost:
    
        if (r7 != 16908346) goto L19;
     */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0070  */
    @Override // X.C45492Gc
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0E(android.view.View r6, int r7, android.os.Bundle r8) {
        /*
            r5 = this;
            boolean r0 = super.A0E(r6, r7, r8)
            r3 = 1
            if (r0 != 0) goto L7d
            androidx.core.widget.NestedScrollView r6 = (androidx.core.widget.NestedScrollView) r6
            boolean r0 = r6.isEnabled()
            r4 = 0
            if (r0 == 0) goto L3e
            int r2 = r6.getHeight()
            android.graphics.Rect r1 = X.AnonymousClass000.A0G()
            android.graphics.Matrix r0 = r6.getMatrix()
            boolean r0 = r0.isIdentity()
            if (r0 == 0) goto L2c
            boolean r0 = r6.getGlobalVisibleRect(r1)
            if (r0 == 0) goto L2c
            int r2 = r1.height()
        L2c:
            r0 = 4096(0x1000, float:5.74E-42)
            if (r7 == r0) goto L53
            r0 = 8192(0x2000, float:1.148E-41)
            if (r7 == r0) goto L3f
            r0 = 16908344(0x1020038, float:2.3877386E-38)
            if (r7 == r0) goto L3f
            r0 = 16908346(0x102003a, float:2.3877392E-38)
            if (r7 == r0) goto L53
        L3e:
            return r4
        L3f:
            int r0 = r6.getPaddingBottom()
            int r2 = r2 - r0
            int r0 = r6.getPaddingTop()
            int r2 = r2 - r0
            int r0 = r6.getScrollY()
            int r0 = r0 - r2
            int r2 = java.lang.Math.max(r0, r4)
            goto L6a
        L53:
            int r0 = r6.getPaddingBottom()
            int r2 = r2 - r0
            int r0 = r6.getPaddingTop()
            int r2 = r2 - r0
            int r1 = r6.getScrollY()
            int r1 = r1 + r2
            int r0 = r6.getScrollRange()
            int r2 = java.lang.Math.min(r1, r0)
        L6a:
            int r0 = r6.getScrollY()
            if (r2 == r0) goto L3e
            int r0 = r6.getScrollX()
            int r1 = -r0
            int r0 = r6.getScrollY()
            int r2 = r2 - r0
            androidx.core.widget.NestedScrollView.A05(r6, r1, r2, r3)
        L7d:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2GY.A0E(android.view.View, int, android.os.Bundle):boolean");
    }

    @Override // X.C45492Gc
    public final void A0F(View view, C45372Et c45372Et) {
        int scrollRange;
        super.A0F(view, c45372Et);
        NestedScrollView nestedScrollView = (NestedScrollView) view;
        String name = ScrollView.class.getName();
        AccessibilityNodeInfo accessibilityNodeInfo = c45372Et.A01;
        accessibilityNodeInfo.setClassName(name);
        if (!nestedScrollView.isEnabled() || (scrollRange = nestedScrollView.getScrollRange()) <= 0) {
            return;
        }
        accessibilityNodeInfo.setScrollable(true);
        if (nestedScrollView.getScrollY() > 0) {
            c45372Et.A04(C2HP.A0V);
            c45372Et.A04(C2HP.A0c);
        }
        if (nestedScrollView.getScrollY() < scrollRange) {
            c45372Et.A04(C2HP.A0X);
            c45372Et.A04(C2HP.A0W);
        }
    }
}
