package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.os.Build;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.WindowInsets;
import com.oculus.store.R;
import java.lang.reflect.Field;
import java.util.Arrays;
import java.util.WeakHashMap;

/* renamed from: X.2Fe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45422Fe {
    public static Field A00;
    public static boolean A01;
    public static WeakHashMap<View, C2JP> A02;
    public static final InterfaceC47632Qm A03 = new InterfaceC47632Qm() { // from class: X.2QJ
        @Override // X.InterfaceC47632Qm
        public final C37641qC AGU(C37641qC c37641qC) {
            return c37641qC;
        }
    };
    public static final C2K4 A04 = new C2K4();

    public static View.AccessibilityDelegate A00(View view) {
        if (Build.VERSION.SDK_INT >= 29) {
            return C2MG.A00(view);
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

    public static C45492Gc A01(View view) {
        View.AccessibilityDelegate accessibilityDelegateA00 = A00(view);
        if (accessibilityDelegateA00 == null) {
            return null;
        }
        return accessibilityDelegateA00 instanceof C2Gd ? ((C2Gd) accessibilityDelegateA00).A00 : new C45492Gc(accessibilityDelegateA00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C37641qC A02(View view, C37641qC c37641qC) {
        if (Log.isLoggable("ViewCompat", 3)) {
            view.getId();
        }
        if (Build.VERSION.SDK_INT >= 31) {
            return C2LJ.A00(view, c37641qC);
        }
        C2QG c2qg = (C2QG) view.getTag(R.id.tag_on_receive_content_listener);
        if (c2qg == null || (c37641qC = c2qg.AGT(view, c37641qC)) != null) {
            return (view instanceof InterfaceC47632Qm ? (InterfaceC47632Qm) view : A03).AGU(c37641qC);
        }
        return null;
    }

    @Deprecated
    public static C2JP A03(View view) {
        WeakHashMap<View, C2JP> weakHashMap = A02;
        if (weakHashMap == null) {
            weakHashMap = new WeakHashMap<>();
            A02 = weakHashMap;
        }
        C2JP c2jp = weakHashMap.get(view);
        if (c2jp != null) {
            return c2jp;
        }
        C2JP c2jp2 = new C2JP(view);
        A02.put(view, c2jp2);
        return c2jp2;
    }

    public static void A04(Context context, TypedArray typedArray, AttributeSet attributeSet, View view, int[] iArr, int i) {
        if (Build.VERSION.SDK_INT >= 29) {
            C2MG.A01(context, typedArray, attributeSet, view, iArr, i);
        }
    }

    public static void A05(View view, C45492Gc c45492Gc) {
        if (view.getImportantForAccessibility() == 0) {
            view.setImportantForAccessibility(1);
        }
        view.setAccessibilityDelegate(c45492Gc.A00);
    }

    public static void A06(View view, C2QG c2qg, String[] strArr) {
        if (Build.VERSION.SDK_INT >= 31) {
            C2LJ.A01(view, c2qg, strArr);
            return;
        }
        if (strArr == null || strArr.length == 0) {
            strArr = null;
        }
        boolean z = false;
        if (c2qg != null && !AnonymousClass000.A1V(strArr)) {
            throw AnonymousClass002.A0f("When the listener is set, MIME types must also be set");
        }
        if (strArr != null) {
            int length = strArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                if (strArr[i].startsWith("*")) {
                    z = true;
                    break;
                }
                i++;
            }
            boolean z2 = !z;
            String strA0G = AbstractC10410d4.A0G("A MIME type set here must not start with *: ", Arrays.toString(strArr));
            if (!z2) {
                throw AnonymousClass002.A0f(strA0G);
            }
        }
        view.setTag(R.id.tag_on_receive_content_mime_types, strArr);
        view.setTag(R.id.tag_on_receive_content_listener, c2qg);
    }

    public static void A07(View view, C431324y c431324y) {
        WindowInsets windowInsetsDispatchApplyWindowInsets;
        WindowInsets windowInsetsA01 = c431324y.A01();
        if (windowInsetsA01 != null) {
            if (Build.VERSION.SDK_INT >= 30) {
                windowInsetsDispatchApplyWindowInsets = AbstractC46722Mg.A00(view, windowInsetsA01);
            } else {
                WindowInsets windowInsets = C25I.A00;
                windowInsetsDispatchApplyWindowInsets = view.dispatchApplyWindowInsets(windowInsetsA01);
            }
            if (windowInsetsDispatchApplyWindowInsets.equals(windowInsetsA01)) {
                return;
            }
            C431324y.A00(view, windowInsetsDispatchApplyWindowInsets);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A08(android.view.View r4, java.lang.CharSequence r5) {
        /*
            r1 = 1
            X.2fJ r0 = new X.2fJ
            r0.<init>(r1)
            r0.A01(r4, r5)
            X.2K4 r3 = X.AbstractC45422Fe.A04
            if (r5 == 0) goto L31
            java.util.WeakHashMap<android.view.View, java.lang.Boolean> r2 = r3.A00
            boolean r0 = r4.isShown()
            if (r0 == 0) goto L1c
            int r1 = r4.getWindowVisibility()
            r0 = 1
            if (r1 == 0) goto L1d
        L1c:
            r0 = 0
        L1d:
            X.AnonymousClass001.A1F(r4, r2, r0)
            r4.addOnAttachStateChangeListener(r3)
            boolean r0 = r4.isAttachedToWindow()
            if (r0 == 0) goto L30
            android.view.ViewTreeObserver r0 = r4.getViewTreeObserver()
            r0.addOnGlobalLayoutListener(r3)
        L30:
            return
        L31:
            java.util.WeakHashMap<android.view.View, java.lang.Boolean> r0 = r3.A00
            r0.remove(r4)
            r4.removeOnAttachStateChangeListener(r3)
            android.view.ViewTreeObserver r0 = r4.getViewTreeObserver()
            r0.removeOnGlobalLayoutListener(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45422Fe.A08(android.view.View, java.lang.CharSequence):void");
    }

    public static String[] A09(View view) {
        return Build.VERSION.SDK_INT >= 31 ? C2LJ.A02(view) : (String[]) view.getTag(R.id.tag_on_receive_content_mime_types);
    }
}
