package X;

import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeProvider;

/* renamed from: X.07R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07R extends View.AccessibilityDelegate {
    public final C07S A00;

    @Override // android.view.View.AccessibilityDelegate
    public final boolean dispatchPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        return this.A00.A09(view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final AccessibilityNodeProvider getAccessibilityNodeProvider(View view) {
        C09T A0E = this.A00.A0E(view);
        if (A0E != null) {
            return (AccessibilityNodeProvider) A0E.A00;
        }
        return null;
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void onInitializeAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A0B(view, accessibilityEvent);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0018, code lost:
    
        if (r1 == false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0033, code lost:
    
        if (r1 == false) goto L11;
     */
    @Override // android.view.View.AccessibilityDelegate
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onInitializeAccessibilityNodeInfo(android.view.View r5, android.view.accessibility.AccessibilityNodeInfo r6) {
        /*
            r4 = this;
            X.09R r3 = new X.09R
            r3.<init>(r6)
            r1 = 0
            com.facebook.redex.IDxVPropertyShape0S0000000 r0 = new com.facebook.redex.IDxVPropertyShape0S0000000
            r0.<init>(r1)
            java.lang.Object r0 = r0.A02(r5)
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
            com.facebook.redex.IDxVPropertyShape0S0000000 r0 = new com.facebook.redex.IDxVPropertyShape0S0000000
            r0.<init>(r1)
            java.lang.Object r0 = r0.A02(r5)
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
            com.facebook.redex.IDxVPropertyShape0S0000000 r0 = new com.facebook.redex.IDxVPropertyShape0S0000000
            r0.<init>(r1)
            java.lang.Object r0 = r0.A02(r5)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
            r2.setPaneTitle(r0)
            r1 = 2
            com.facebook.redex.IDxVPropertyShape0S0000000 r0 = new com.facebook.redex.IDxVPropertyShape0S0000000
            r0.<init>(r1)
            java.lang.Object r0 = r0.A02(r5)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
            r3.A05(r0)
            X.07S r0 = r4.A00
            r0.A0C(r5, r3)
            r6.getText()
            r0 = 2131296621(0x7f09016d, float:1.8211164E38)
            java.lang.Object r2 = r5.getTag(r0)
            java.util.List r2 = (java.util.List) r2
            if (r2 != 0) goto L6e
            java.util.List r2 = java.util.Collections.emptyList()
        L6e:
            r1 = 0
        L6f:
            int r0 = r2.size()
            if (r1 >= r0) goto L81
            java.lang.Object r0 = r2.get(r1)
            X.09M r0 = (X.C09M) r0
            r3.A04(r0)
            int r1 = r1 + 1
            goto L6f
        L81:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07R.onInitializeAccessibilityNodeInfo(android.view.View, android.view.accessibility.AccessibilityNodeInfo):void");
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void onPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A07(view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final boolean onRequestSendAccessibilityEvent(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
        return this.A00.A0A(viewGroup, view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final boolean performAccessibilityAction(View view, int i, Bundle bundle) {
        return this.A00.A0D(view, i, bundle);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void sendAccessibilityEvent(View view, int i) {
        this.A00.A06(view, i);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void sendAccessibilityEventUnchecked(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A08(view, accessibilityEvent);
    }

    public C07R(C07S c07s) {
        this.A00 = c07s;
    }
}
