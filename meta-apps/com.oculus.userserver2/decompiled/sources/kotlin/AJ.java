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
import com.oculus.userserver2.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.WeakHashMap;
import java.util.concurrent.atomic.AtomicInteger;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* loaded from: classes.dex */
public final class AJ {
    public static final AtomicInteger A01 = new AtomicInteger(1);
    public static final ViewOnAttachStateChangeListenerC00359t A00 = new ViewOnAttachStateChangeListenerC00359t();

    @NonNull
    public static An A00(@NonNull View view, @NonNull An an) {
        An an2;
        C0039Aj c0039Aj = an.A00;
        if (c0039Aj instanceof LQ) {
            WindowInsets windowInsets = ((LQ) c0039Aj).A04;
            WindowInsets onApplyWindowInsets = view.onApplyWindowInsets(windowInsets);
            if (!onApplyWindowInsets.equals(windowInsets)) {
                An an3 = new An(onApplyWindowInsets);
                if (view.isAttachedToWindow()) {
                    WindowInsets rootWindowInsets = view.getRootWindowInsets();
                    if (rootWindowInsets == null) {
                        an2 = null;
                    } else {
                        an2 = new An(rootWindowInsets);
                        C0039Aj c0039Aj2 = an2.A00;
                        c0039Aj2.A08(an2);
                        c0039Aj2.A06(view.getRootView());
                    }
                    C0039Aj c0039Aj3 = an3.A00;
                    c0039Aj3.A08(an2);
                    c0039Aj3.A06(view.getRootView());
                }
                return an3;
            }
        }
        return an;
    }

    @NonNull
    public static void A01(@NonNull View view, @NonNull An an) {
        An an2;
        C0039Aj c0039Aj = an.A00;
        if (c0039Aj instanceof LQ) {
            WindowInsets windowInsets = ((LQ) c0039Aj).A04;
            WindowInsets dispatchApplyWindowInsets = view.dispatchApplyWindowInsets(windowInsets);
            if (dispatchApplyWindowInsets.equals(windowInsets)) {
                return;
            }
            An an3 = new An(dispatchApplyWindowInsets);
            if (view.isAttachedToWindow()) {
                WindowInsets rootWindowInsets = view.getRootWindowInsets();
                if (rootWindowInsets == null) {
                    an2 = null;
                } else {
                    an2 = new An(rootWindowInsets);
                    C0039Aj c0039Aj2 = an2.A00;
                    c0039Aj2.A08(an2);
                    c0039Aj2.A06(view.getRootView());
                }
                C0039Aj c0039Aj3 = an3.A00;
                c0039Aj3.A08(an2);
                c0039Aj3.A06(view.getRootView());
            }
        }
    }

    @UiThread
    public static boolean A02(KeyEvent keyEvent, View view) {
        if (Build.VERSION.SDK_INT >= 28) {
            return false;
        }
        AI ai = (AI) view.getTag(R.id.tag_unhandled_key_event_manager);
        if (ai == null) {
            ai = new AI();
            view.setTag(R.id.tag_unhandled_key_event_manager, ai);
        }
        if (keyEvent.getAction() == 0) {
            WeakHashMap<View, Boolean> weakHashMap = ai.A02;
            if (weakHashMap != null) {
                weakHashMap.clear();
            }
            ArrayList<WeakReference<View>> arrayList = AI.A03;
            if (!arrayList.isEmpty()) {
                synchronized (arrayList) {
                    if (ai.A02 == null) {
                        ai.A02 = new WeakHashMap<>();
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
                            WeakHashMap<View, Boolean> weakHashMap2 = ai.A02;
                            Boolean bool = Boolean.TRUE;
                            weakHashMap2.put(view2, bool);
                            for (ViewParent parent = view2.getParent(); parent instanceof View; parent = parent.getParent()) {
                                ai.A02.put((View) parent, bool);
                            }
                        }
                    }
                }
            }
        }
        View A002 = AI.A00(keyEvent, view, ai);
        if (keyEvent.getAction() != 0) {
            return A002 != null;
        }
        int keyCode = keyEvent.getKeyCode();
        if (A002 == null) {
            return false;
        }
        if (KeyEvent.isModifierKey(keyCode)) {
            return true;
        }
        SparseArray<WeakReference<View>> sparseArray = ai.A00;
        if (sparseArray == null) {
            sparseArray = new SparseArray<>();
            ai.A00 = sparseArray;
        }
        sparseArray.put(keyCode, new WeakReference<>(A002));
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0051, code lost:
    
        if (r0 == null) goto L22;
     */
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
            r0 = 2131165241(0x7f070039, float:1.7944694E38)
            java.lang.Object r1 = r5.getTag(r0)
            X.AI r1 = (kotlin.AI) r1
            if (r1 != 0) goto L19
            X.AI r1 = new X.AI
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
            r0 = 2131165242(0x7f07003a, float:1.7944696E38)
            java.lang.Object r1 = r1.getTag(r0)
            java.util.ArrayList r1 = (java.util.ArrayList) r1
            if (r1 == 0) goto L89
            int r0 = r1.size()
            int r0 = r0 - r2
            if (r0 < 0) goto L89
            r1.get(r0)
            java.lang.String r0 = "onUnhandledKeyEvent"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
            throw r0
        L89:
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AJ.A03(android.view.KeyEvent, android.view.View):boolean");
    }
}
