package kotlin;

import android.os.Bundle;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeProvider;
import androidx.annotation.RequiresApi;

/* renamed from: X.09T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09T extends View.AccessibilityDelegate {
    public final C09U A00;

    @Override // android.view.View.AccessibilityDelegate
    public final boolean dispatchPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        return this.A00.A08(view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    @RequiresApi(16)
    public final AccessibilityNodeProvider getAccessibilityNodeProvider(View view) {
        C0BZ A01 = this.A00.A01(view);
        if (A01 != null) {
            return (AccessibilityNodeProvider) A01.A00;
        }
        return null;
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void onInitializeAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A03(view, accessibilityEvent);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (r1 == false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0031, code lost:
    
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
            androidx.core.view.accessibility.AccessibilityNodeInfoCompat r2 = new androidx.core.view.accessibility.AccessibilityNodeInfoCompat
            r2.<init>(r6)
            X.0wD r0 = new X.0wD
            r0.<init>()
            java.lang.Object r0 = r0.A00(r5)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            if (r0 == 0) goto L19
            boolean r1 = r0.booleanValue()
            r0 = 1
            if (r1 != 0) goto L1a
        L19:
            r0 = 0
        L1a:
            android.view.accessibility.AccessibilityNodeInfo r3 = r2.A00
            r3.setScreenReaderFocusable(r0)
            X.0wA r0 = new X.0wA
            r0.<init>()
            java.lang.Object r0 = r0.A00(r5)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            if (r0 == 0) goto L33
            boolean r1 = r0.booleanValue()
            r0 = 1
            if (r1 != 0) goto L34
        L33:
            r0 = 0
        L34:
            r3.setHeading(r0)
            X.0wC r0 = new X.0wC
            r0.<init>()
            java.lang.Object r0 = r0.A00(r5)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
            r3.setPaneTitle(r0)
            X.0wB r0 = new X.0wB
            r0.<init>()
            java.lang.Object r0 = r0.A00(r5)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
            r2.A01(r0)
            X.09U r0 = r4.A00
            r0.A06(r5, r2)
            r6.getText()
            r0 = 2131297567(0x7f09051f, float:1.8213083E38)
            java.lang.Object r2 = r5.getTag(r0)
            java.util.List r2 = (java.util.List) r2
            if (r2 != 0) goto L6a
            java.util.List r2 = java.util.Collections.emptyList()
        L6a:
            r1 = 0
        L6b:
            int r0 = r2.size()
            if (r1 >= r0) goto L81
            java.lang.Object r0 = r2.get(r1)
            X.0BS r0 = (kotlin.C0BS) r0
            java.lang.Object r0 = r0.A03
            android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction r0 = (android.view.accessibility.AccessibilityNodeInfo.AccessibilityAction) r0
            r3.addAction(r0)
            int r1 = r1 + 1
            goto L6b
        L81:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09T.onInitializeAccessibilityNodeInfo(android.view.View, android.view.accessibility.AccessibilityNodeInfo):void");
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void onPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A04(view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final boolean onRequestSendAccessibilityEvent(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
        return this.A00.A09(viewGroup, view, accessibilityEvent);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final boolean performAccessibilityAction(View view, int i, Bundle bundle) {
        return this.A00.A07(view, i, bundle);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void sendAccessibilityEvent(View view, int i) {
        this.A00.A02(view, i);
    }

    @Override // android.view.View.AccessibilityDelegate
    public final void sendAccessibilityEventUnchecked(View view, AccessibilityEvent accessibilityEvent) {
        this.A00.A05(view, accessibilityEvent);
    }

    public C09T(C09U c09u) {
        this.A00 = c09u;
    }
}
