package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.TypedArray;
import android.os.Build;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.socialplatform.R;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicInteger;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* renamed from: X.0Ai, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00890Ai {
    public static Field A00;
    public static boolean A01;
    public static WeakHashMap<View, C00950Ao> A02;
    public static final AtomicInteger A05 = new AtomicInteger(1);
    public static final C0AC A03 = new C0AC() { // from class: X.0wE
        @Override // kotlin.C0AC
        public final C09e A6p(C09e c09e) {
            return c09e;
        }
    };
    public static final C0AH A04 = new C0AH();

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0023, code lost:
    
        if (r5.getVisibility() != 0) goto L8;
     */
    @androidx.annotation.RequiresApi(19)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(android.view.View r5) {
        /*
            r4 = 0
            android.content.Context r1 = r5.getContext()
            java.lang.String r0 = "accessibility"
            java.lang.Object r0 = r1.getSystemService(r0)
            android.view.accessibility.AccessibilityManager r0 = (android.view.accessibility.AccessibilityManager) r0
            boolean r0 = r0.isEnabled()
            if (r0 == 0) goto La1
            X.0wC r0 = new X.0wC
            r0.<init>()
            java.lang.Object r0 = r0.A00(r5)
            if (r0 == 0) goto L25
            int r0 = r5.getVisibility()
            r2 = 1
            if (r0 == 0) goto L26
        L25:
            r2 = 0
        L26:
            int r1 = r5.getAccessibilityLiveRegion()
            r0 = 32
            if (r1 != 0) goto L58
            if (r2 != 0) goto L58
            android.view.ViewParent r0 = r5.getParent()
            if (r0 == 0) goto La1
            android.view.ViewParent r0 = r5.getParent()
            r0.notifySubtreeAccessibilityStateChanged(r5, r5, r4)     // Catch: java.lang.AbstractMethodError -> L3e
            goto L57
        L3e:
            r2 = move-exception
            android.view.ViewParent r0 = r5.getParent()
            java.lang.String r0 = kotlin.AnonymousClass001.A0T(r0)
            java.lang.String r1 = " does not fully implement ViewParent"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
            java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r1, r0)
            java.lang.String r0 = "ViewCompat"
            android.util.Log.e(r0, r1, r2)
            return
        L57:
            return
        L58:
            android.view.accessibility.AccessibilityEvent r3 = android.view.accessibility.AccessibilityEvent.obtain()
            if (r2 != 0) goto L60
            r0 = 2048(0x800, float:2.87E-42)
        L60:
            r3.setEventType(r0)
            r3.setContentChangeTypes(r4)
            if (r2 == 0) goto L98
            java.util.List r1 = r3.getText()
            X.0wC r0 = new X.0wC
            r0.<init>()
            java.lang.Object r0 = r0.A00(r5)
            r1.add(r0)
            int r0 = r5.getImportantForAccessibility()
            if (r0 != 0) goto L82
            r0 = 1
            r5.setImportantForAccessibility(r0)
        L82:
            android.view.ViewParent r2 = r5.getParent()
        L86:
            boolean r0 = r2 instanceof android.view.View
            if (r0 == 0) goto L98
            r0 = r2
            android.view.View r0 = (android.view.View) r0
            int r1 = r0.getImportantForAccessibility()
            r0 = 4
            if (r1 != r0) goto L9c
            r0 = 2
            r5.setImportantForAccessibility(r0)
        L98:
            r5.sendAccessibilityEventUnchecked(r3)
            return
        L9c:
            android.view.ViewParent r2 = r2.getParent()
            goto L86
        La1:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00890Ai.A05(android.view.View):void");
    }

    @Nullable
    public static View.AccessibilityDelegate A00(@NonNull View view) {
        if (Build.VERSION.SDK_INT >= 29) {
            return C0AW.A00(view);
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
    @Nullable
    public static C09e A01(@NonNull View view, @NonNull C09e c09e) {
        if (Log.isLoggable("ViewCompat", 3)) {
            view.getId();
        }
        if (Build.VERSION.SDK_INT >= 31) {
            return C0AY.A00(view, c09e);
        }
        C0AB c0ab = (C0AB) view.getTag(R.id.tag_on_receive_content_listener);
        if (c0ab == null || (c09e = c0ab.A6o(view, c09e)) != null) {
            return (view instanceof C0AC ? (C0AC) view : A03).A6p(c09e);
        }
        return null;
    }

    @NonNull
    public static C00950Ao A02(@NonNull View view) {
        WeakHashMap<View, C00950Ao> weakHashMap = A02;
        if (weakHashMap == null) {
            weakHashMap = new WeakHashMap<>();
            A02 = weakHashMap;
        }
        C00950Ao c00950Ao = weakHashMap.get(view);
        if (c00950Ao != null) {
            return c00950Ao;
        }
        C00950Ao c00950Ao2 = new C00950Ao(view);
        A02.put(view, c00950Ao2);
        return c00950Ao2;
    }

    public static void A04(@NonNull Context context, @NonNull @SuppressLint({"ContextFirst"}) TypedArray typedArray, @NonNull AttributeSet attributeSet, @Nullable View view, @NonNull int[] iArr, int i) {
        if (Build.VERSION.SDK_INT >= 29) {
            C0AW.A01(context, typedArray, attributeSet, view, iArr, i);
        }
    }

    public static void A06(@NonNull View view, @Nullable C09U c09u) {
        View.AccessibilityDelegate accessibilityDelegate;
        if (c09u == null) {
            if (!(A00(view) instanceof C09T)) {
                accessibilityDelegate = null;
                view.setAccessibilityDelegate(accessibilityDelegate);
            }
            c09u = new C09U();
        }
        accessibilityDelegate = c09u.A00;
        view.setAccessibilityDelegate(accessibilityDelegate);
    }

    @Nullable
    public static String[] A07(@NonNull View view) {
        return Build.VERSION.SDK_INT >= 31 ? C0AY.A01(view) : (String[]) view.getTag(R.id.tag_on_receive_content_mime_types);
    }

    public static void A03(int i, View view) {
        ArrayList arrayList = (ArrayList) view.getTag(R.id.tag_accessibility_actions);
        if (arrayList == null) {
            arrayList = AnonymousClass001.A0m();
            view.setTag(R.id.tag_accessibility_actions, arrayList);
        }
        for (int i2 = 0; i2 < arrayList.size(); i2++) {
            if (((AccessibilityNodeInfo.AccessibilityAction) ((C0BS) arrayList.get(i2)).A03).getId() == i) {
                arrayList.remove(i2);
                return;
            }
        }
    }
}
