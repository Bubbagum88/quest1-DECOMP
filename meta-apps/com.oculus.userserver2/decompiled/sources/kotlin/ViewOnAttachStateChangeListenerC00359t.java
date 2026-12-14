package kotlin;

import android.view.View;
import android.view.ViewTreeObserver;
import androidx.annotation.RequiresApi;
import java.util.WeakHashMap;

/* renamed from: X.9t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class ViewOnAttachStateChangeListenerC00359t implements View.OnAttachStateChangeListener, ViewTreeObserver.OnGlobalLayoutListener {
    public final WeakHashMap<View, Boolean> A00 = new WeakHashMap<>();

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewDetachedFromWindow(View view) {
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x005c, code lost:
    
        if (r4.getVisibility() != 0) goto L18;
     */
    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
    @androidx.annotation.RequiresApi(kotlin.C0228fR.A0H)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onGlobalLayout() {
        /*
            r9 = this;
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 28
            if (r1 >= r0) goto L10a
            java.util.WeakHashMap<android.view.View, java.lang.Boolean> r5 = r9.A00
            java.util.Set r0 = r5.entrySet()
            java.util.Iterator r8 = r0.iterator()
        L10:
            boolean r0 = r8.hasNext()
            if (r0 == 0) goto L10a
            java.util.Map$Entry r0 = kotlin.AnonymousClass00.A0T(r8)
            java.lang.Object r4 = r0.getKey()
            android.view.View r4 = (android.view.View) r4
            java.lang.Object r0 = r0.getValue()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r1 = r0.booleanValue()
            int r0 = r4.getVisibility()
            boolean r3 = kotlin.AnonymousClass00.A0b(r0)
            if (r1 == r3) goto L10
            r7 = 32
            if (r3 == 0) goto L3a
            r7 = 16
        L3a:
            android.content.Context r1 = r4.getContext()
            java.lang.String r0 = "accessibility"
            java.lang.Object r6 = r1.getSystemService(r0)
            android.view.accessibility.AccessibilityManager r6 = (android.view.accessibility.AccessibilityManager) r6
            boolean r0 = r6.isEnabled()
            if (r0 == 0) goto L91
            X.LT r0 = new X.LT
            r0.<init>()
            java.lang.Object r0 = r0.A00(r4)
            if (r0 == 0) goto L5e
            int r0 = r4.getVisibility()
            r2 = 1
            if (r0 == 0) goto L5f
        L5e:
            r2 = 0
        L5f:
            int r1 = r4.getAccessibilityLiveRegion()
            r0 = 32
            if (r1 != 0) goto Lc1
            if (r2 != 0) goto Lc1
            if (r7 != r0) goto L9a
            android.view.accessibility.AccessibilityEvent r2 = android.view.accessibility.AccessibilityEvent.obtain()
            r4.onInitializeAccessibilityEvent(r2)
            r2.setEventType(r0)
            r2.setContentChangeTypes(r0)
            r2.setSource(r4)
            r4.onPopulateAccessibilityEvent(r2)
            java.util.List r1 = r2.getText()
            X.LT r0 = new X.LT
            r0.<init>()
            java.lang.Object r0 = r0.A00(r4)
            r1.add(r0)
            r6.sendAccessibilityEvent(r2)
        L91:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r3)
            r5.put(r4, r0)
            goto L10
        L9a:
            android.view.ViewParent r0 = r4.getParent()
            if (r0 == 0) goto L91
            android.view.ViewParent r0 = r4.getParent()
            r0.notifySubtreeAccessibilityStateChanged(r4, r4, r7)     // Catch: java.lang.AbstractMethodError -> La8
            goto L91
        La8:
            r2 = move-exception
            android.view.ViewParent r0 = r4.getParent()
            java.lang.String r0 = kotlin.AnonymousClass00.A0D(r0)
            java.lang.String r1 = " does not fully implement ViewParent"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass00.A0M(r0)
            java.lang.String r1 = kotlin.AnonymousClass00.A0G(r1, r0)
            java.lang.String r0 = "ViewCompat"
            android.util.Log.e(r0, r1, r2)
            goto L91
        Lc1:
            android.view.accessibility.AccessibilityEvent r6 = android.view.accessibility.AccessibilityEvent.obtain()
            if (r2 != 0) goto Lc9
            r0 = 2048(0x800, float:2.87E-42)
        Lc9:
            r6.setEventType(r0)
            r6.setContentChangeTypes(r7)
            if (r2 == 0) goto L101
            java.util.List r1 = r6.getText()
            X.LT r0 = new X.LT
            r0.<init>()
            java.lang.Object r0 = r0.A00(r4)
            r1.add(r0)
            int r0 = r4.getImportantForAccessibility()
            if (r0 != 0) goto Leb
            r0 = 1
            r4.setImportantForAccessibility(r0)
        Leb:
            android.view.ViewParent r2 = r4.getParent()
        Lef:
            boolean r0 = r2 instanceof android.view.View
            if (r0 == 0) goto L101
            r0 = r2
            android.view.View r0 = (android.view.View) r0
            int r1 = r0.getImportantForAccessibility()
            r0 = 4
            if (r1 != r0) goto L105
            r0 = 2
            r4.setImportantForAccessibility(r0)
        L101:
            r4.sendAccessibilityEventUnchecked(r6)
            goto L91
        L105:
            android.view.ViewParent r2 = r2.getParent()
            goto Lef
        L10a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ViewOnAttachStateChangeListenerC00359t.onGlobalLayout():void");
    }

    @Override // android.view.View.OnAttachStateChangeListener
    @RequiresApi(C0228fR.A0H)
    public final void onViewAttachedToWindow(View view) {
        view.getViewTreeObserver().addOnGlobalLayoutListener(this);
    }
}
