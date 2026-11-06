package X;

import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import java.util.Set;

/* renamed from: X.2Kc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46272Kc {
    public static C219410h A00 = C219410h.A02;

    public static final void A00(final C2KR c2kr, final String str) {
        AbstractC47142Od abstractC47142Od = new AbstractC47142Od(c2kr, str) { // from class: X.2Lo
            public final String previousFragmentId;

            {
                super(c2kr, AnonymousClass002.A0m(" with previous ID ", str, AnonymousClass000.A0n(c2kr, "Attempting to reuse fragment ")));
                this.previousFragmentId = str;
            }
        };
        for (C2KR c2kr2 = c2kr; c2kr2 != null; c2kr2 = c2kr2.A0C) {
            if (c2kr2.A0E != null && c2kr2.A0S) {
                c2kr2.A05();
            }
        }
        C219410h c219410h = A00;
        if (c219410h.A01.contains(EnumC46362Kp.DETECT_FRAGMENT_REUSE) && A02(c219410h, c2kr.getClass(), abstractC47142Od.getClass())) {
            A01(c219410h, abstractC47142Od);
        }
    }

    public static final void A01(C219410h c219410h, final AbstractC47142Od abstractC47142Od) {
        C2KR c2kr = abstractC47142Od.fragment;
        final String strA0k = AnonymousClass002.A0k(c2kr);
        Set<EnumC46362Kp> set = c219410h.A01;
        set.contains(EnumC46362Kp.PENALTY_LOG);
        if (set.contains(EnumC46362Kp.PENALTY_DEATH)) {
            Runnable runnable = new Runnable() { // from class: X.2LI
                public static final String __redex_internal_original_name = "FragmentStrictMode$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    String str = strA0k;
                    AbstractC47142Od abstractC47142Od2 = abstractC47142Od;
                    C219410h c219410h2 = AbstractC46272Kc.A00;
                    Log.e("FragmentStrictMode", AbstractC10410d4.A0G("Policy violation with PENALTY_DEATH in ", str), abstractC47142Od2);
                    throw abstractC47142Od2;
                }
            };
            if (c2kr.A0E != null && c2kr.A0S) {
                Handler handler = c2kr.A05().A05.A02;
                if (!C12060fs.areEqual(handler.getLooper(), Looper.myLooper())) {
                    handler.post(runnable);
                    return;
                }
            }
            runnable.run();
            throw null;
        }
    }

    public static final boolean A02(C219410h c219410h, Class<? extends C2KR> cls, Class<? extends AbstractC47142Od> cls2) {
        Set<Class<? extends AbstractC47142Od>> set = c219410h.A00.get(cls.getName());
        if (set == null) {
            return true;
        }
        if (AbstractC47142Od.class.equals(cls2.getSuperclass()) || !AbstractC11420ej.A0O(set, cls2.getSuperclass())) {
            return !set.contains(cls2);
        }
        return false;
    }
}
