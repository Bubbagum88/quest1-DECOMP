package X;

import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeProvider;

/* renamed from: X.2Gd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Gd extends View.AccessibilityDelegate {
    public final C45492Gc A00;

    public C2Gd(C45492Gc c45492Gc) {
        this.A00 = c45492Gc;
    }

    @Override // android.view.View.AccessibilityDelegate
    public final boolean dispatchPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        return this.A00.A01.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final AccessibilityNodeProvider getAccessibilityNodeProvider(View view) {
        C46522Lh c46522LhA0G = this.A00.A0G(view);
        if (c46522LhA0G != null) {
            return (AccessibilityNodeProvider) c46522LhA0G.A00;
        }
        return null;
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void onInitializeAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A0D(view, accessibilityEvent);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x001a  */
    @Override // android.view.View.AccessibilityDelegate
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onInitializeAccessibilityNodeInfo(android.view.View r5, android.view.accessibility.AccessibilityNodeInfo r6) {
        /*
            r4 = this;
            X.2Et r3 = new X.2Et
            r3.<init>(r6)
            r1 = 0
            X.2fJ r0 = new X.2fJ
            r0.<init>(r1)
            java.lang.Object r0 = r0.A00(r5)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            if (r0 == 0) goto L1a
            boolean r1 = r0.booleanValue()
            r0 = 1
            if (r1 != 0) goto L1b
        L1a:
            r0 = 0
        L1b:
            android.view.accessibility.AccessibilityNodeInfo r2 = r3.A01
            r2.setScreenReaderFocusable(r0)
            r1 = 3
            X.2fJ r0 = new X.2fJ
            r0.<init>(r1)
            java.lang.Object r0 = r0.A00(r5)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            if (r0 == 0) goto L35
            boolean r1 = r0.booleanValue()
            r0 = 1
            if (r1 != 0) goto L36
        L35:
            r0 = 0
        L36:
            r2.setHeading(r0)
            r1 = 1
            X.2fJ r0 = new X.2fJ
            r0.<init>(r1)
            java.lang.Object r0 = r0.A00(r5)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
            r2.setPaneTitle(r0)
            r1 = 2
            X.2fJ r0 = new X.2fJ
            r0.<init>(r1)
            java.lang.Object r0 = r0.A00(r5)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
            r3.A05(r0)
            X.2Gc r0 = r4.A00
            r0.A0F(r5, r3)
            r6.getText()
            r0 = 2131362123(0x7f0a014b, float:1.8344018E38)
            java.lang.Object r2 = r5.getTag(r0)
            java.util.List r2 = (java.util.List) r2
            if (r2 != 0) goto L6c
            java.util.List r2 = java.util.Collections.EMPTY_LIST
        L6c:
            r1 = 0
        L6d:
            int r0 = r2.size()
            if (r1 >= r0) goto L7f
            java.lang.Object r0 = r2.get(r1)
            X.2HP r0 = (X.C2HP) r0
            r3.A04(r0)
            int r1 = r1 + 1
            goto L6d
        L7f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2Gd.onInitializeAccessibilityNodeInfo(android.view.View, android.view.accessibility.AccessibilityNodeInfo):void");
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void onPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A01.onPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final boolean onRequestSendAccessibilityEvent(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
        return this.A00.A01.onRequestSendAccessibilityEvent(viewGroup, view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final boolean performAccessibilityAction(View view, int i, Bundle bundle) {
        return this.A00.A0E(view, i, bundle);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void sendAccessibilityEvent(View view, int i) {
        this.A00.A01.sendAccessibilityEvent(view, i);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void sendAccessibilityEventUnchecked(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A01.sendAccessibilityEventUnchecked(view, accessibilityEvent);
    }
}
