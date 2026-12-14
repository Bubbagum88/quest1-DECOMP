package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.os.Build;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import com.oculus.fitnesstracker.R;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.08V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08V {
    public static Field A00;
    public static boolean A01;
    public static WeakHashMap A02;
    public static final AtomicInteger A05 = new AtomicInteger(1);
    public static final AnonymousClass088 A03 = new AnonymousClass088() { // from class: X.0T4
        @Override // X.AnonymousClass088
        public final C07a A66(C07a c07a) {
            return c07a;
        }
    };
    public static final C08C A04 = new C08C();

    public static View.AccessibilityDelegate A00(View view) {
        if (Build.VERSION.SDK_INT >= 29) {
            return C08Q.A00(view);
        }
        if (A01) {
            return null;
        }
        if (A00 == null) {
            try {
                Field declaredField = View.class.getDeclaredField("mAccessibilityDelegate");
                A00 = declaredField;
                declaredField.setAccessible(true);
            } catch (Throwable unused) {
                A01 = true;
                return null;
            }
        }
        Object obj = A00.get(view);
        if (obj instanceof View.AccessibilityDelegate) {
            return (View.AccessibilityDelegate) obj;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C07a A02(View view, C07a c07a) {
        if (Log.isLoggable("ViewCompat", 3)) {
            view.getId();
        }
        if (Build.VERSION.SDK_INT >= 31) {
            return C08S.A00(view, c07a);
        }
        AnonymousClass087 anonymousClass087 = (AnonymousClass087) view.getTag(R.id.tag_on_receive_content_listener);
        if (anonymousClass087 == null || (c07a = anonymousClass087.A65(view, c07a)) != null) {
            return (view instanceof AnonymousClass088 ? (AnonymousClass088) view : A03).A66(c07a);
        }
        return null;
    }

    public static C006308l A03(View view) {
        WeakHashMap weakHashMap = A02;
        if (weakHashMap == null) {
            weakHashMap = new WeakHashMap();
            A02 = weakHashMap;
        }
        C006308l c006308l = (C006308l) weakHashMap.get(view);
        if (c006308l != null) {
            return c006308l;
        }
        C006308l c006308l2 = new C006308l(view);
        A02.put(view, c006308l2);
        return c006308l2;
    }

    public static void A05(Context context, TypedArray typedArray, AttributeSet attributeSet, View view, int[] iArr, int i) {
        if (Build.VERSION.SDK_INT >= 29) {
            C08Q.A01(context, typedArray, attributeSet, view, iArr, i);
        }
    }

    public static void A07(View view, C07S c07s) {
        View.AccessibilityDelegate accessibilityDelegate;
        if (c07s == null) {
            if (!(A00(view) instanceof C07R)) {
                accessibilityDelegate = null;
                view.setAccessibilityDelegate(accessibilityDelegate);
            }
            c07s = new C07S();
        }
        accessibilityDelegate = c07s.A00;
        view.setAccessibilityDelegate(accessibilityDelegate);
    }

    public static String[] A08(View view) {
        return Build.VERSION.SDK_INT >= 31 ? C08S.A01(view) : (String[]) view.getTag(R.id.tag_on_receive_content_mime_types);
    }

    public static C07S A01(View view) {
        View.AccessibilityDelegate A002 = A00(view);
        if (A002 == null) {
            return null;
        }
        return A002 instanceof C07R ? ((C07R) A002).A00 : new C07S(A002);
    }

    public static void A04(int i, View view) {
        ArrayList arrayList = (ArrayList) view.getTag(R.id.tag_accessibility_actions);
        if (arrayList == null) {
            arrayList = AnonymousClass000.A0i();
            view.setTag(R.id.tag_accessibility_actions, arrayList);
        }
        for (int i2 = 0; i2 < arrayList.size(); i2++) {
            if (((AccessibilityNodeInfo.AccessibilityAction) ((C09M) arrayList.get(i2)).A03).getId() == i) {
                arrayList.remove(i2);
                return;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0023, code lost:
    
        if (r5.getVisibility() != 0) goto L8;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A06(android.view.View r5, int r6) {
        /*
            android.content.Context r1 = r5.getContext()
            java.lang.String r0 = "accessibility"
            java.lang.Object r3 = r1.getSystemService(r0)
            android.view.accessibility.AccessibilityManager r3 = (android.view.accessibility.AccessibilityManager) r3
            boolean r0 = r3.isEnabled()
            if (r0 == 0) goto L58
            r4 = 1
            com.facebook.redex.IDxVPropertyShape0S0000000 r0 = new com.facebook.redex.IDxVPropertyShape0S0000000
            r0.<init>(r4)
            java.lang.Object r0 = r0.A02(r5)
            if (r0 == 0) goto L25
            int r0 = r5.getVisibility()
            r2 = 1
            if (r0 == 0) goto L26
        L25:
            r2 = 0
        L26:
            int r1 = r5.getAccessibilityLiveRegion()
            r0 = 32
            if (r1 != 0) goto L81
            if (r2 != 0) goto L81
            if (r6 != r0) goto L59
            android.view.accessibility.AccessibilityEvent r2 = android.view.accessibility.AccessibilityEvent.obtain()
            r5.onInitializeAccessibilityEvent(r2)
            r2.setEventType(r0)
            r2.setContentChangeTypes(r0)
            r2.setSource(r5)
            r5.onPopulateAccessibilityEvent(r2)
            java.util.List r1 = r2.getText()
            com.facebook.redex.IDxVPropertyShape0S0000000 r0 = new com.facebook.redex.IDxVPropertyShape0S0000000
            r0.<init>(r4)
            java.lang.Object r0 = r0.A02(r5)
            r1.add(r0)
            r3.sendAccessibilityEvent(r2)
        L58:
            return
        L59:
            android.view.ViewParent r0 = r5.getParent()
            if (r0 == 0) goto L58
            android.view.ViewParent r0 = r5.getParent()
            r0.notifySubtreeAccessibilityStateChanged(r5, r5, r6)     // Catch: java.lang.AbstractMethodError -> L67
            goto L80
        L67:
            r2 = move-exception
            android.view.ViewParent r0 = r5.getParent()
            java.lang.String r0 = X.AnonymousClass000.A0J(r0)
            java.lang.String r1 = " does not fully implement ViewParent"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r0)
            java.lang.String r1 = X.AnonymousClass000.A0P(r1, r0)
            java.lang.String r0 = "ViewCompat"
            android.util.Log.e(r0, r1, r2)
            return
        L80:
            return
        L81:
            android.view.accessibility.AccessibilityEvent r3 = android.view.accessibility.AccessibilityEvent.obtain()
            if (r2 != 0) goto L89
            r0 = 2048(0x800, float:2.87E-42)
        L89:
            r3.setEventType(r0)
            r3.setContentChangeTypes(r6)
            if (r2 == 0) goto Lc0
            java.util.List r1 = r3.getText()
            com.facebook.redex.IDxVPropertyShape0S0000000 r0 = new com.facebook.redex.IDxVPropertyShape0S0000000
            r0.<init>(r4)
            java.lang.Object r0 = r0.A02(r5)
            r1.add(r0)
            int r0 = r5.getImportantForAccessibility()
            if (r0 != 0) goto Laa
            r5.setImportantForAccessibility(r4)
        Laa:
            android.view.ViewParent r2 = r5.getParent()
        Lae:
            boolean r0 = r2 instanceof android.view.View
            if (r0 == 0) goto Lc0
            r0 = r2
            android.view.View r0 = (android.view.View) r0
            int r1 = r0.getImportantForAccessibility()
            r0 = 4
            if (r1 != r0) goto Lc4
            r0 = 2
            r5.setImportantForAccessibility(r0)
        Lc0:
            r5.sendAccessibilityEventUnchecked(r3)
            return
        Lc4:
            android.view.ViewParent r2 = r2.getParent()
            goto Lae
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08V.A06(android.view.View, int):void");
    }
}
