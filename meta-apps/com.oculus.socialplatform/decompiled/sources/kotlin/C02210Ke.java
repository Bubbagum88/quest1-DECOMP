package kotlin;

import android.annotation.TargetApi;
import android.app.Activity;
import android.app.Application;
import android.app.FragmentManager;
import android.content.Context;
import android.content.ContextWrapper;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.util.Log;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Ke, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02210Ke implements Handler.Callback {
    public static final InterfaceC02200Kd A08 = new InterfaceC02200Kd() { // from class: X.0ri
        @Override // kotlin.InterfaceC02200Kd
        @NonNull
        public final ComponentCallbacks2C06230ui A1V(@NonNull Context context, @NonNull ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, @NonNull InterfaceC02170Ka interfaceC02170Ka, @NonNull InterfaceC02220Kf interfaceC02220Kf) {
            return new ComponentCallbacks2C06230ui(componentCallbacks2C01670Ho, interfaceC02170Ka, interfaceC02220Kf, context);
        }
    };
    public final InterfaceC02200Kd A04;
    public final Handler A06;
    public volatile ComponentCallbacks2C06230ui A07;

    @VisibleForTesting
    public final Map<FragmentManager, FragmentC02190Kc> A00 = AnonymousClass001.A0p();

    @VisibleForTesting
    public final Map<C0vN, C08G> A01 = AnonymousClass001.A0p();
    public final C0wx<View, Fragment> A03 = new C0wx<>();
    public final C0wx<View, android.app.Fragment> A02 = new C0wx<>();
    public final Bundle A05 = AnonymousClass002.A00();

    @Nullable
    public static Activity A00(@NonNull Context context) {
        if (context instanceof Activity) {
            return (Activity) context;
        }
        if (context instanceof ContextWrapper) {
            return A00(((ContextWrapper) context).getBaseContext());
        }
        return null;
    }

    @NonNull
    public static FragmentC02190Kc A01(@NonNull android.app.Fragment fragment, @Nullable FragmentManager fragmentManager, C02210Ke c02210Ke, boolean z) {
        Map<FragmentManager, FragmentC02190Kc> map;
        FragmentC02190Kc fragmentC02190Kc = (FragmentC02190Kc) fragmentManager.findFragmentByTag("com.bumptech.glide.manager");
        if (fragmentC02190Kc == null && (fragmentC02190Kc = (map = c02210Ke.A00).get(fragmentManager)) == null) {
            fragmentC02190Kc = new FragmentC02190Kc();
            fragmentC02190Kc.A00 = fragment;
            if (fragment != null && fragment.getActivity() != null) {
                FragmentC02190Kc.A00(fragment.getActivity(), fragmentC02190Kc);
            }
            if (z) {
                fragmentC02190Kc.A03.A00();
            }
            map.put(fragmentManager, fragmentC02190Kc);
            fragmentManager.beginTransaction().add(fragmentC02190Kc, "com.bumptech.glide.manager").commitAllowingStateLoss();
            c02210Ke.A06.obtainMessage(1, fragmentManager).sendToTarget();
        }
        return fragmentC02190Kc;
    }

    @NonNull
    public static C08G A02(@NonNull Fragment fragment, @Nullable C0vN c0vN, C02210Ke c02210Ke, boolean z) {
        Map<C0vN, C08G> map;
        C0vZ<?> c0vZ;
        C08G c08g = (C08G) c0vN.A0H("com.bumptech.glide.manager");
        if (c08g == null && (c08g = (map = c02210Ke.A01).get(c0vN)) == null) {
            c08g = new C08G();
            c08g.A00 = fragment;
            if (fragment != null && (c0vZ = fragment.A0F) != null) {
                Context context = c0vZ.A01;
                while (fragment.A0D != null) {
                    fragment = fragment.A0D;
                }
                C0vN c0vN2 = fragment.A0H;
                if (c0vN2 != null) {
                    C08G.A00(context, c0vN2, c08g);
                }
            }
            if (z) {
                c08g.A03.A00();
            }
            map.put(c0vN, c08g);
            C0vj c0vj = new C0vj(c0vN);
            c0vj.A00(c08g, "com.bumptech.glide.manager", 0, 1);
            if (c0vj.A01) {
                throw AnonymousClass001.A0N("commit already called");
            }
            if (AnonymousClass001.A1O(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                PrintWriter printWriter = new PrintWriter(new C0E6());
                c0vj.A02(printWriter, "  ", true);
                printWriter.close();
            }
            c0vj.A01 = true;
            c0vj.A00 = c0vj.A0D ? c0vj.A02.A0Y.getAndIncrement() : -1;
            C0vN c0vN3 = c0vj.A02;
            ArrayList<C0DU> arrayList = c0vN3.A0U;
            synchronized (arrayList) {
                C0vZ<?> c0vZ2 = c0vN3.A07;
                if (c0vZ2 != null) {
                    arrayList.add(c0vj);
                    if (arrayList.size() == 1) {
                        Handler handler = c0vZ2.A02;
                        Runnable runnable = c0vN3.A09;
                        handler.removeCallbacks(runnable);
                        c0vN3.A07.A02.post(runnable);
                        C0vN.A07(c0vN3);
                    }
                }
            }
            c02210Ke.A06.obtainMessage(2, c0vN).sendToTarget();
        }
        return c08g;
    }

    @NonNull
    public final ComponentCallbacks2C06230ui A06(@NonNull Context context) {
        if (context == null) {
            throw AnonymousClass001.A0M("You cannot start a load on a null Context");
        }
        if (Looper.myLooper() == Looper.getMainLooper() && !(context instanceof Application)) {
            if (context instanceof FragmentActivity) {
                return A08((FragmentActivity) context);
            }
            if (context instanceof Activity) {
                return A04((Activity) context);
            }
            if (context instanceof ContextWrapper) {
                ContextWrapper contextWrapper = (ContextWrapper) context;
                if (contextWrapper.getBaseContext().getApplicationContext() != null) {
                    return A06(contextWrapper.getBaseContext());
                }
            }
        }
        if (this.A07 == null) {
            synchronized (this) {
                if (this.A07 == null) {
                    ComponentCallbacks2C01670Ho A01 = ComponentCallbacks2C01670Ho.A01(context.getApplicationContext());
                    this.A07 = this.A04.A1V(context.getApplicationContext(), A01, new InterfaceC02170Ka() { // from class: X.0rn
                        @Override // kotlin.InterfaceC02170Ka
                        public final void A7u(@NonNull InterfaceC02180Kb interfaceC02180Kb) {
                        }

                        @Override // kotlin.InterfaceC02170Ka
                        public final void A1C(@NonNull InterfaceC02180Kb interfaceC02180Kb) {
                            interfaceC02180Kb.onStart();
                        }
                    }, new InterfaceC02220Kf() { // from class: X.0rk
                        @Override // kotlin.InterfaceC02220Kf
                        @NonNull
                        public final Set<ComponentCallbacks2C06230ui> A3D() {
                            return Collections.emptySet();
                        }
                    });
                }
            }
        }
        return this.A07;
    }

    @NonNull
    public final ComponentCallbacks2C06230ui A07(@NonNull Fragment fragment) {
        C0vZ<?> c0vZ = fragment.A0F;
        C0LR.A02(c0vZ == null ? null : c0vZ.A01, "You cannot start a load on a fragment before it is attached or after it is destroyed");
        if (!AnonymousClass001.A1Z(Looper.myLooper(), Looper.getMainLooper())) {
            C0vZ<?> c0vZ2 = fragment.A0F;
            return A06((c0vZ2 == null ? null : c0vZ2.A01).getApplicationContext());
        }
        C0vN A05 = fragment.A05();
        C0vZ<?> c0vZ3 = fragment.A0F;
        Context context = c0vZ3 == null ? null : c0vZ3.A01;
        C08G A02 = A02(fragment, A05, this, false);
        ComponentCallbacks2C06230ui componentCallbacks2C06230ui = A02.A01;
        if (componentCallbacks2C06230ui != null) {
            return componentCallbacks2C06230ui;
        }
        ComponentCallbacks2C06230ui A1V = this.A04.A1V(context, ComponentCallbacks2C01670Ho.A01(context), A02.A03, A02.A04);
        A02.A01 = A1V;
        return A1V;
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        Object obj;
        Map map;
        int i = message.what;
        if (i == 1) {
            obj = message.obj;
            map = this.A00;
        } else {
            if (i != 2) {
                return false;
            }
            obj = message.obj;
            map = this.A01;
        }
        if (map.remove(obj) != null || !Log.isLoggable("RMRetriever", 5)) {
            return true;
        }
        Log.w("RMRetriever", AnonymousClass001.A0Y("Failed to remove expected request manager fragment, manager: ", obj));
        return true;
    }

    public C02210Ke(@Nullable InterfaceC02200Kd interfaceC02200Kd) {
        this.A04 = interfaceC02200Kd == null ? A08 : interfaceC02200Kd;
        this.A06 = new Handler(Looper.getMainLooper(), this);
    }

    @TargetApi(26)
    @java.lang.Deprecated
    public static void A03(@NonNull FragmentManager fragmentManager, @NonNull C0wx c0wx, C02210Ke c02210Ke) {
        for (android.app.Fragment fragment : fragmentManager.getFragments()) {
            if (fragment.getView() != null) {
                c0wx.put(fragment.getView(), fragment);
                A03(fragment.getChildFragmentManager(), c0wx, c02210Ke);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002f, code lost:
    
        if (r1 == false) goto L12;
     */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.ComponentCallbacks2C06230ui A04(@androidx.annotation.NonNull android.app.Activity r6) {
        /*
            r5 = this;
            android.os.Looper r1 = android.os.Looper.myLooper()
            android.os.Looper r0 = android.os.Looper.getMainLooper()
            boolean r0 = kotlin.AnonymousClass001.A1Z(r1, r0)
            r0 = r0 ^ 1
            if (r0 == 0) goto L19
            android.content.Context r0 = r6.getApplicationContext()
            X.0ui r0 = r5.A06(r0)
        L18:
            return r0
        L19:
            boolean r0 = r6.isDestroyed()
            if (r0 != 0) goto L4b
            android.app.FragmentManager r3 = r6.getFragmentManager()
            r2 = 0
            android.app.Activity r0 = A00(r6)
            if (r0 == 0) goto L31
            boolean r1 = r0.isFinishing()
            r0 = 0
            if (r1 != 0) goto L32
        L31:
            r0 = 1
        L32:
            X.0Kc r4 = A01(r2, r3, r5, r0)
            X.0ui r0 = r4.A01
            if (r0 != 0) goto L18
            X.0Ho r3 = kotlin.ComponentCallbacks2C01670Ho.A01(r6)
            X.0Kd r2 = r5.A04
            X.0ro r1 = r4.A03
            X.0Kf r0 = r4.A04
            X.0ui r0 = r2.A1V(r6, r3, r1, r0)
            r4.A01 = r0
            return r0
        L4b:
            java.lang.String r0 = "You cannot start a load for a destroyed activity"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C02210Ke.A04(android.app.Activity):X.0ui");
    }

    @NonNull
    @TargetApi(17)
    @java.lang.Deprecated
    public final ComponentCallbacks2C06230ui A05(@NonNull android.app.Fragment fragment) {
        if (fragment.getActivity() == null) {
            throw AnonymousClass001.A0M("You cannot start a load on a fragment before it is attached");
        }
        if (!AnonymousClass001.A1Z(Looper.myLooper(), Looper.getMainLooper())) {
            return A06(fragment.getActivity().getApplicationContext());
        }
        FragmentManager childFragmentManager = fragment.getChildFragmentManager();
        Activity activity = fragment.getActivity();
        FragmentC02190Kc A01 = A01(fragment, childFragmentManager, this, fragment.isVisible());
        ComponentCallbacks2C06230ui componentCallbacks2C06230ui = A01.A01;
        if (componentCallbacks2C06230ui != null) {
            return componentCallbacks2C06230ui;
        }
        ComponentCallbacks2C06230ui A1V = this.A04.A1V(activity, ComponentCallbacks2C01670Ho.A01(activity), A01.A03, A01.A04);
        A01.A01 = A1V;
        return A1V;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002f, code lost:
    
        if (r1 == false) goto L12;
     */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.ComponentCallbacks2C06230ui A08(@androidx.annotation.NonNull androidx.fragment.app.FragmentActivity r6) {
        /*
            r5 = this;
            android.os.Looper r1 = android.os.Looper.myLooper()
            android.os.Looper r0 = android.os.Looper.getMainLooper()
            boolean r0 = kotlin.AnonymousClass001.A1Z(r1, r0)
            r0 = r0 ^ 1
            if (r0 == 0) goto L19
            android.content.Context r0 = r6.getApplicationContext()
            X.0ui r0 = r5.A06(r0)
        L18:
            return r0
        L19:
            boolean r0 = r6.isDestroyed()
            if (r0 != 0) goto L4b
            X.0vN r3 = kotlin.C0DH.A00(r6)
            r2 = 0
            android.app.Activity r0 = A00(r6)
            if (r0 == 0) goto L31
            boolean r1 = r0.isFinishing()
            r0 = 0
            if (r1 != 0) goto L32
        L31:
            r0 = 1
        L32:
            X.08G r4 = A02(r2, r3, r5, r0)
            X.0ui r0 = r4.A01
            if (r0 != 0) goto L18
            X.0Ho r3 = kotlin.ComponentCallbacks2C01670Ho.A01(r6)
            X.0Kd r2 = r5.A04
            X.0ro r1 = r4.A03
            X.0Kf r0 = r4.A04
            X.0ui r0 = r2.A1V(r6, r3, r1, r0)
            r4.A01 = r0
            return r0
        L4b:
            java.lang.String r0 = "You cannot start a load for a destroyed activity"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C02210Ke.A08(androidx.fragment.app.FragmentActivity):X.0ui");
    }
}
