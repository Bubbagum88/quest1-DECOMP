package X;

import android.R;
import android.app.Activity;
import android.content.pm.PackageManager;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import java.lang.ref.WeakReference;
import java.util.Iterator;

/* renamed from: X.1Hx, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Hx {
    public static final C002001m A00 = new C002001m();
    public static final Object A01 = new Object();

    public abstract void A0H();

    public static void A0D(C1Hx c1Hx) {
        synchronized (A01) {
            Iterator it = A00.iterator();
            while (it.hasNext()) {
                C1Hx c1Hx2 = (C1Hx) ((WeakReference) it.next()).get();
                if (c1Hx2 == c1Hx || c1Hx2 == null) {
                    it.remove();
                }
            }
        }
    }

    public final void A0E() {
        C1HP c1hp = (C1HP) this;
        LayoutInflater from = LayoutInflater.from(c1hp.A0g);
        if (from.getFactory() == null) {
            from.setFactory2(c1hp);
        } else {
            if (from.getFactory2() instanceof C1HP) {
                return;
            }
            Log.i("AppCompatDelegate", "The Activity's LayoutInflater already has a Factory installed so we can not install AppCompat's");
        }
    }

    public final void A0F() {
        C1HP c1hp = (C1HP) this;
        C1HP.A08(c1hp);
        c1hp.A00 = (1 << 0) | c1hp.A00;
        if (c1hp.A0U) {
            return;
        }
        c1hp.A08.getDecorView().postOnAnimation(c1hp.A0j);
        c1hp.A0U = true;
    }

    public final void A0G() {
        C1HP c1hp = (C1HP) this;
        c1hp.A0Q = true;
        C1HP.A0B(c1hp, false);
        C1HP.A07(c1hp);
        Object obj = c1hp.A0i;
        if (obj instanceof Activity) {
            String str = null;
            try {
                Activity activity = (Activity) obj;
                try {
                    str = C002902a.A00(activity.getComponentName(), activity);
                } catch (PackageManager.NameNotFoundException e) {
                    throw new IllegalArgumentException(e);
                }
            } catch (IllegalArgumentException unused) {
            }
            if (str != null) {
                AbstractC15191Iy abstractC15191Iy = c1hp.A0B;
                if (abstractC15191Iy == null) {
                    c1hp.A0S = true;
                } else {
                    C1HZ c1hz = (C1HZ) abstractC15191Iy;
                    if (!c1hz.A0E) {
                        C1J7 c1j7 = c1hz.A0B;
                        int i = ((C14791Hb) c1j7).A01;
                        c1hz.A0E = true;
                        c1j7.A63((i & (-5)) | 4);
                    }
                }
            }
            synchronized (A01) {
                A0D(c1hp);
                A00.add(new WeakReference(c1hp));
            }
        }
        c1hp.A0R = true;
    }

    public final void A0I(int i) {
        C1HP c1hp = (C1HP) this;
        C1HP.A06(c1hp);
        ViewGroup viewGroup = (ViewGroup) c1hp.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        LayoutInflater.from(c1hp.A0g).inflate(i, viewGroup);
        ((AbstractWindowCallbackC14911Hp) c1hp.A0C).A00.onContentChanged();
    }
}
