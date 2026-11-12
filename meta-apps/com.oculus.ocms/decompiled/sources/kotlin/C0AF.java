package kotlin;

import android.annotation.SuppressLint;
import android.os.Build;
import android.util.SparseArray;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewParent;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.UiThread;
import com.oculus.ocms.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicInteger;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* renamed from: X.0AF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AF {
    public static final AtomicInteger A01 = new AtomicInteger(1);
    public static final ViewOnAttachStateChangeListenerC004909r A00 = new ViewOnAttachStateChangeListenerC004909r();

    @NonNull
    public static C00540Ai A00(@NonNull View view, @NonNull C00540Ai c00540Ai) {
        C00540Ai c00540Ai2;
        C00520Ae c00520Ae = c00540Ai.A00;
        if (c00520Ae instanceof C0W0) {
            WindowInsets windowInsets = ((C0W0) c00520Ae).A04;
            WindowInsets windowInsetsOnApplyWindowInsets = view.onApplyWindowInsets(windowInsets);
            if (!windowInsetsOnApplyWindowInsets.equals(windowInsets)) {
                C00540Ai c00540Ai3 = new C00540Ai(windowInsetsOnApplyWindowInsets);
                if (view.isAttachedToWindow()) {
                    WindowInsets rootWindowInsets = view.getRootWindowInsets();
                    if (rootWindowInsets == null) {
                        c00540Ai2 = null;
                    } else {
                        c00540Ai2 = new C00540Ai(rootWindowInsets);
                        C00520Ae c00520Ae2 = c00540Ai2.A00;
                        c00520Ae2.A08(c00540Ai2);
                        c00520Ae2.A06(view.getRootView());
                    }
                    C00520Ae c00520Ae3 = c00540Ai3.A00;
                    c00520Ae3.A08(c00540Ai2);
                    c00520Ae3.A06(view.getRootView());
                }
                return c00540Ai3;
            }
        }
        return c00540Ai;
    }

    @NonNull
    public static void A01(@NonNull View view, @NonNull C00540Ai c00540Ai) {
        C00540Ai c00540Ai2;
        C00520Ae c00520Ae = c00540Ai.A00;
        if (c00520Ae instanceof C0W0) {
            WindowInsets windowInsets = ((C0W0) c00520Ae).A04;
            WindowInsets windowInsetsDispatchApplyWindowInsets = view.dispatchApplyWindowInsets(windowInsets);
            if (windowInsetsDispatchApplyWindowInsets.equals(windowInsets)) {
                return;
            }
            C00540Ai c00540Ai3 = new C00540Ai(windowInsetsDispatchApplyWindowInsets);
            if (view.isAttachedToWindow()) {
                WindowInsets rootWindowInsets = view.getRootWindowInsets();
                if (rootWindowInsets == null) {
                    c00540Ai2 = null;
                } else {
                    c00540Ai2 = new C00540Ai(rootWindowInsets);
                    C00520Ae c00520Ae2 = c00540Ai2.A00;
                    c00520Ae2.A08(c00540Ai2);
                    c00520Ae2.A06(view.getRootView());
                }
                C00520Ae c00520Ae3 = c00540Ai3.A00;
                c00520Ae3.A08(c00540Ai2);
                c00520Ae3.A06(view.getRootView());
            }
        }
    }

    @UiThread
    public static boolean A02(KeyEvent keyEvent, View view) {
        if (Build.VERSION.SDK_INT >= 28) {
            return false;
        }
        C0AE c0ae = (C0AE) view.getTag(R.id.tag_unhandled_key_event_manager);
        if (c0ae == null) {
            c0ae = new C0AE();
            view.setTag(R.id.tag_unhandled_key_event_manager, c0ae);
        }
        if (keyEvent.getAction() == 0) {
            WeakHashMap<View, Boolean> weakHashMap = c0ae.A02;
            if (weakHashMap != null) {
                weakHashMap.clear();
            }
            ArrayList<WeakReference<View>> arrayList = C0AE.A03;
            if (!arrayList.isEmpty()) {
                synchronized (arrayList) {
                    if (c0ae.A02 == null) {
                        c0ae.A02 = new WeakHashMap<>();
                    }
                    int size = arrayList.size();
                    while (true) {
                        size--;
                        if (size < 0) {
                            break;
                        }
                        View view2 = arrayList.get(size).get();
                        if (view2 == null) {
                            arrayList.remove(size);
                        } else {
                            WeakHashMap<View, Boolean> weakHashMap2 = c0ae.A02;
                            Boolean bool = Boolean.TRUE;
                            weakHashMap2.put(view2, bool);
                            for (ViewParent parent = view2.getParent(); parent instanceof View; parent = parent.getParent()) {
                                c0ae.A02.put((View) parent, bool);
                            }
                        }
                    }
                }
            }
        }
        View viewA00 = C0AE.A00(keyEvent, view, c0ae);
        if (keyEvent.getAction() != 0) {
            return viewA00 != null;
        }
        int keyCode = keyEvent.getKeyCode();
        if (viewA00 == null) {
            return false;
        }
        if (KeyEvent.isModifierKey(keyCode)) {
            return true;
        }
        SparseArray<WeakReference<View>> sparseArray = c0ae.A00;
        if (sparseArray == null) {
            sparseArray = new SparseArray<>();
            c0ae.A00 = sparseArray;
        }
        sparseArray.put(keyCode, new WeakReference<>(viewA00));
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0053  */
    @androidx.annotation.UiThread
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A03(android.view.KeyEvent r4, android.view.View r5) {
        /*
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 28
            if (r1 >= r0) goto L23
            r0 = 2131230781(0x7f08003d, float:1.8077624E38)
            java.lang.Object r1 = r5.getTag(r0)
            X.0AE r1 = (kotlin.C0AE) r1
            if (r1 != 0) goto L19
            X.0AE r1 = new X.0AE
            r1.<init>()
            r5.setTag(r0, r1)
        L19:
            java.lang.ref.WeakReference<android.view.KeyEvent> r0 = r1.A01
            if (r0 == 0) goto L25
            java.lang.Object r0 = r0.get()
            if (r0 != r4) goto L25
        L23:
            r0 = 0
            return r0
        L25:
            java.lang.ref.WeakReference r0 = new java.lang.ref.WeakReference
            r0.<init>(r4)
            r1.A01 = r0
            android.util.SparseArray<java.lang.ref.WeakReference<android.view.View>> r3 = r1.A00
            if (r3 != 0) goto L37
            android.util.SparseArray r3 = new android.util.SparseArray
            r3.<init>()
            r1.A00 = r3
        L37:
            int r0 = r4.getAction()
            r2 = 1
            if (r0 != r2) goto L53
            int r0 = r4.getKeyCode()
            int r1 = r3.indexOfKey(r0)
            if (r1 < 0) goto L53
            java.lang.Object r0 = r3.valueAt(r1)
            java.lang.ref.WeakReference r0 = (java.lang.ref.WeakReference) r0
            r3.removeAt(r1)
            if (r0 != 0) goto L5f
        L53:
            int r0 = r4.getKeyCode()
            java.lang.Object r0 = r3.get(r0)
            java.lang.ref.WeakReference r0 = (java.lang.ref.WeakReference) r0
            if (r0 == 0) goto L23
        L5f:
            java.lang.Object r1 = r0.get()
            android.view.View r1 = (android.view.View) r1
            if (r1 == 0) goto L89
            boolean r0 = r1.isAttachedToWindow()
            if (r0 == 0) goto L89
            r0 = 2131230782(0x7f08003e, float:1.8077626E38)
            java.lang.Object r1 = r1.getTag(r0)
            java.util.ArrayList r1 = (java.util.ArrayList) r1
            if (r1 == 0) goto L89
            int r0 = r1.size()
            int r0 = r0 - r2
            if (r0 < 0) goto L89
            r1.get(r0)
            java.lang.String r0 = "onUnhandledKeyEvent"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)
            throw r0
        L89:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0AF.A03(android.view.KeyEvent, android.view.View):boolean");
    }
}
