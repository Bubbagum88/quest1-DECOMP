package kotlin;

import android.view.View;
import android.view.ViewTreeObserver;
import androidx.annotation.RequiresApi;
import java.util.WeakHashMap;

/* renamed from: X.09u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class ViewOnAttachStateChangeListenerC010309u implements View.OnAttachStateChangeListener, ViewTreeObserver.OnGlobalLayoutListener {
    public final WeakHashMap<View, Boolean> A00 = new WeakHashMap<>();

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewDetachedFromWindow(View view) {
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x005c  */
    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
    @androidx.annotation.RequiresApi(19)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onGlobalLayout() {
        /*
            r9 = this;
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 28
            if (r1 >= r0) goto L108
            java.util.WeakHashMap<android.view.View, java.lang.Boolean> r5 = r9.A00
            java.util.Set r0 = r5.entrySet()
            java.util.Iterator r8 = r0.iterator()
        L10:
            boolean r0 = r8.hasNext()
            if (r0 == 0) goto L108
            java.util.Map$Entry r0 = kotlin.AnonymousClass000.A0p(r8)
            java.lang.Object r4 = r0.getKey()
            android.view.View r4 = (android.view.View) r4
            java.lang.Object r0 = r0.getValue()
            boolean r1 = kotlin.AnonymousClass000.A1X(r0)
            int r0 = r4.getVisibility()
            boolean r3 = kotlin.AnonymousClass000.A1N(r0)
            if (r1 == r3) goto L10
            r7 = 32
            if (r3 == 0) goto L38
            r7 = 16
        L38:
            android.content.Context r1 = r4.getContext()
            java.lang.String r0 = "accessibility"
            java.lang.Object r6 = r1.getSystemService(r0)
            android.view.accessibility.AccessibilityManager r6 = (android.view.accessibility.AccessibilityManager) r6
            boolean r0 = r6.isEnabled()
            if (r0 == 0) goto L8f
            X.0nc r0 = new X.0nc
            r0.<init>()
            java.lang.Object r0 = r0.A00(r4)
            if (r0 == 0) goto L5c
            int r0 = r4.getVisibility()
            r2 = 1
            if (r0 == 0) goto L5d
        L5c:
            r2 = 0
        L5d:
            int r1 = r4.getAccessibilityLiveRegion()
            r0 = 32
            if (r1 != 0) goto Lbf
            if (r2 != 0) goto Lbf
            if (r7 != r0) goto L98
            android.view.accessibility.AccessibilityEvent r2 = android.view.accessibility.AccessibilityEvent.obtain()
            r4.onInitializeAccessibilityEvent(r2)
            r2.setEventType(r0)
            r2.setContentChangeTypes(r0)
            r2.setSource(r4)
            r4.onPopulateAccessibilityEvent(r2)
            java.util.List r1 = r2.getText()
            X.0nc r0 = new X.0nc
            r0.<init>()
            java.lang.Object r0 = r0.A00(r4)
            r1.add(r0)
            r6.sendAccessibilityEvent(r2)
        L8f:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)
            r5.put(r4, r0)
            goto L10
        L98:
            android.view.ViewParent r0 = r4.getParent()
            if (r0 == 0) goto L8f
            android.view.ViewParent r0 = r4.getParent()
            r0.notifySubtreeAccessibilityStateChanged(r4, r4, r7)     // Catch: java.lang.AbstractMethodError -> La6
            goto L8f
        La6:
            r2 = move-exception
            android.view.ViewParent r0 = r4.getParent()
            java.lang.String r0 = kotlin.AnonymousClass000.A0P(r0)
            java.lang.String r1 = " does not fully implement ViewParent"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r1 = kotlin.AnonymousClass000.A0U(r1, r0)
            java.lang.String r0 = "ViewCompat"
            android.util.Log.e(r0, r1, r2)
            goto L8f
        Lbf:
            android.view.accessibility.AccessibilityEvent r6 = android.view.accessibility.AccessibilityEvent.obtain()
            if (r2 != 0) goto Lc7
            r0 = 2048(0x800, float:2.87E-42)
        Lc7:
            r6.setEventType(r0)
            r6.setContentChangeTypes(r7)
            if (r2 == 0) goto Lff
            java.util.List r1 = r6.getText()
            X.0nc r0 = new X.0nc
            r0.<init>()
            java.lang.Object r0 = r0.A00(r4)
            r1.add(r0)
            int r0 = r4.getImportantForAccessibility()
            if (r0 != 0) goto Le9
            r0 = 1
            r4.setImportantForAccessibility(r0)
        Le9:
            android.view.ViewParent r2 = r4.getParent()
        Led:
            boolean r0 = r2 instanceof android.view.View
            if (r0 == 0) goto Lff
            r0 = r2
            android.view.View r0 = (android.view.View) r0
            int r1 = r0.getImportantForAccessibility()
            r0 = 4
            if (r1 != r0) goto L103
            r0 = 2
            r4.setImportantForAccessibility(r0)
        Lff:
            r4.sendAccessibilityEventUnchecked(r6)
            goto L8f
        L103:
            android.view.ViewParent r2 = r2.getParent()
            goto Led
        L108:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ViewOnAttachStateChangeListenerC010309u.onGlobalLayout():void");
    }

    @Override // android.view.View.OnAttachStateChangeListener
    @RequiresApi(19)
    public final void onViewAttachedToWindow(View view) {
        view.getViewTreeObserver().addOnGlobalLayoutListener(this);
    }
}
