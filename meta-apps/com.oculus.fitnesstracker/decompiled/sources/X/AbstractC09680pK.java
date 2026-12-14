package X;

import android.R;
import android.app.Activity;
import android.content.Context;
import android.content.pm.PackageManager;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import java.lang.ref.WeakReference;
import java.util.Iterator;

/* renamed from: X.0pK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09680pK {
    public static final C001301t A00 = new C001301t();
    public static final Object A01 = AnonymousClass001.A0F();

    public abstract Context A0E(Context context);

    public final void A0F() {
        C0p3 c0p3 = (C0p3) this;
        C0p3.A08(c0p3);
        c0p3.A00 = (1 << 0) | c0p3.A00;
        if (c0p3.A0U) {
            return;
        }
        c0p3.A08.getDecorView().postOnAnimation(c0p3.A0j);
        c0p3.A0U = true;
    }

    public final void A0G() {
        C0p3 c0p3 = (C0p3) this;
        c0p3.A0Q = true;
        C0p3.A0B(c0p3, false);
        C0p3.A07(c0p3);
        Object obj = c0p3.A0i;
        if (obj instanceof Activity) {
            String str = null;
            try {
                Activity activity = (Activity) obj;
                try {
                    str = AnonymousClass030.A00(activity.getComponentName(), activity);
                } catch (PackageManager.NameNotFoundException e) {
                    throw new IllegalArgumentException(e);
                }
            } catch (IllegalArgumentException unused) {
            }
            if (str != null) {
                AbstractC10420qY abstractC10420qY = c0p3.A0B;
                if (abstractC10420qY == null) {
                    c0p3.A0S = true;
                } else {
                    C09580p5 c09580p5 = (C09580p5) abstractC10420qY;
                    if (!c09580p5.A0E) {
                        InterfaceC10510qh interfaceC10510qh = c09580p5.A0B;
                        int i = ((C09500ov) interfaceC10510qh).A01;
                        c09580p5.A0E = true;
                        interfaceC10510qh.A7V((i & (-5)) | 4);
                    }
                }
            }
            synchronized (A01) {
                A0D(c0p3);
                A00.add(new WeakReference(c0p3));
            }
        }
        c0p3.A0R = true;
    }

    public final void A0H() {
        C0p3 c0p3 = (C0p3) this;
        Object obj = c0p3.A0i;
        boolean z = obj instanceof Activity;
        if (z) {
            synchronized (A01) {
                A0D(c0p3);
            }
        }
        if (c0p3.A0U) {
            c0p3.A08.getDecorView().removeCallbacks(c0p3.A0j);
        }
        c0p3.A0a = false;
        c0p3.A0V = true;
        int i = c0p3.A01;
        if (i != -100 && z && ((Activity) obj).isChangingConfigurations()) {
            C0p3.A0k.put(AnonymousClass000.A0K(obj), Integer.valueOf(i));
        } else {
            C0p3.A0k.remove(AnonymousClass000.A0K(obj));
        }
        AbstractC10830rP abstractC10830rP = c0p3.A0E;
        if (abstractC10830rP != null) {
            abstractC10830rP.A02();
        }
        AbstractC10830rP abstractC10830rP2 = c0p3.A0D;
        if (abstractC10830rP2 != null) {
            abstractC10830rP2.A02();
        }
    }

    public final void A0I(int i) {
        C0p3 c0p3 = (C0p3) this;
        C0p3.A06(c0p3);
        ViewGroup viewGroup = (ViewGroup) c0p3.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        LayoutInflater.from(c0p3.A0g).inflate(i, viewGroup);
        ((AbstractWindowCallbackC09660pF) c0p3.A0C).A00.onContentChanged();
    }

    public static void A0D(AbstractC09680pK abstractC09680pK) {
        synchronized (A01) {
            Iterator it = A00.iterator();
            while (it.hasNext()) {
                AbstractC09680pK abstractC09680pK2 = (AbstractC09680pK) ((WeakReference) it.next()).get();
                if (abstractC09680pK2 == abstractC09680pK || abstractC09680pK2 == null) {
                    it.remove();
                }
            }
        }
    }
}
