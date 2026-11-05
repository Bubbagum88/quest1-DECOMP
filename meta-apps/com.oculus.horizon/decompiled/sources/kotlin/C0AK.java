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
import com.oculus.horizon.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicInteger;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* renamed from: X.0AK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AK {
    public static final AtomicInteger A01 = new AtomicInteger(1);
    public static final ViewOnAttachStateChangeListenerC010309u A00 = new ViewOnAttachStateChangeListenerC010309u();

    @NonNull
    public static C01080Aq A00(@NonNull View view, @NonNull C01080Aq c01080Aq) {
        C0Am c0Am = c01080Aq.A00;
        if (c0Am instanceof C07110nh) {
            WindowInsets windowInsets = ((C07110nh) c0Am).A04;
            WindowInsets windowInsetsDispatchApplyWindowInsets = view.dispatchApplyWindowInsets(windowInsets);
            if (!windowInsetsDispatchApplyWindowInsets.equals(windowInsets)) {
                return C01080Aq.A00(view, windowInsetsDispatchApplyWindowInsets);
            }
        }
        return c01080Aq;
    }

    @NonNull
    public static C01080Aq A01(@NonNull View view, @NonNull C01080Aq c01080Aq) {
        C0Am c0Am = c01080Aq.A00;
        if (c0Am instanceof C07110nh) {
            WindowInsets windowInsets = ((C07110nh) c0Am).A04;
            WindowInsets windowInsetsOnApplyWindowInsets = view.onApplyWindowInsets(windowInsets);
            if (!windowInsetsOnApplyWindowInsets.equals(windowInsets)) {
                return C01080Aq.A00(view, windowInsetsOnApplyWindowInsets);
            }
        }
        return c01080Aq;
    }

    @UiThread
    public static boolean A02(KeyEvent keyEvent, View view) {
        if (Build.VERSION.SDK_INT >= 28) {
            return false;
        }
        C0AJ c0aj = (C0AJ) view.getTag(R.id.tag_unhandled_key_event_manager);
        if (c0aj == null) {
            c0aj = new C0AJ();
            view.setTag(R.id.tag_unhandled_key_event_manager, c0aj);
        }
        if (keyEvent.getAction() == 0) {
            WeakHashMap<View, Boolean> weakHashMap = c0aj.A02;
            if (weakHashMap != null) {
                weakHashMap.clear();
            }
            ArrayList<WeakReference<View>> arrayList = C0AJ.A03;
            if (!arrayList.isEmpty()) {
                synchronized (arrayList) {
                    if (c0aj.A02 == null) {
                        c0aj.A02 = new WeakHashMap<>();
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
                            WeakHashMap<View, Boolean> weakHashMap2 = c0aj.A02;
                            Boolean bool = Boolean.TRUE;
                            weakHashMap2.put(view2, bool);
                            for (ViewParent parent = view2.getParent(); parent instanceof View; parent = parent.getParent()) {
                                c0aj.A02.put((View) parent, bool);
                            }
                        }
                    }
                }
            }
        }
        View viewA00 = C0AJ.A00(keyEvent, view, c0aj);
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
        SparseArray<WeakReference<View>> sparseArray = c0aj.A00;
        if (sparseArray == null) {
            sparseArray = new SparseArray<>();
            c0aj.A00 = sparseArray;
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
            r0 = 2131296345(0x7f090059, float:1.8210604E38)
            java.lang.Object r1 = r5.getTag(r0)
            X.0AJ r1 = (kotlin.C0AJ) r1
            if (r1 != 0) goto L19
            X.0AJ r1 = new X.0AJ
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
            r0 = 2131296346(0x7f09005a, float:1.8210606E38)
            java.lang.Object r1 = r1.getTag(r0)
            java.util.ArrayList r1 = (java.util.ArrayList) r1
            if (r1 == 0) goto L89
            int r0 = r1.size()
            int r0 = r0 - r2
            if (r0 < 0) goto L89
            r1.get(r0)
            java.lang.String r0 = "onUnhandledKeyEvent"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0K(r0)
            throw r0
        L89:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0AK.A03(android.view.KeyEvent, android.view.View):boolean");
    }
}
