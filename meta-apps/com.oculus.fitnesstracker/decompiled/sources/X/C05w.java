package X;

import android.content.ComponentCallbacks2;
import android.content.res.Configuration;
import com.facebook.react.uimanager.ViewManager;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.05w, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05w implements ComponentCallbacks2 {
    public final InterfaceC003204z A00;
    public final Map A01;

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
        onTrimMemory(0);
    }

    public static ViewManager A00(C05w c05w, String str) {
        C06580fg c06580fg;
        ViewManager viewManager;
        C05980eD c05980eD = ((C0RE) c05w.A00).A00.A00;
        synchronized (c05980eD.A09) {
            C0QP c0qp = (C0QP) c05980eD.A03();
            if (c0qp == null || !c0qp.A0C()) {
                return null;
            }
            List<C0R5> list = c05980eD.A0B;
            synchronized (list) {
                for (C0R5 c0r5 : list) {
                    if ((c0r5 instanceof C0DU) && (c06580fg = (C06580fg) C0DU.A04(c0qp, (C0DU) c0r5).get(str)) != null && (viewManager = (ViewManager) c06580fg.A00.get()) != null) {
                        c05w.A01.put(str, viewManager);
                        return viewManager;
                    }
                }
                return null;
            }
        }
    }

    public final ViewManager A01(String str) {
        ViewManager viewManager = (ViewManager) this.A01.get(str);
        if (viewManager == null) {
            InterfaceC003204z interfaceC003204z = this.A00;
            if (interfaceC003204z == null) {
                throw new C0OJ(AnonymousClass000.A0P(str, AnonymousClass000.A0g("No ViewManager found for class ")));
            }
            viewManager = A00(this, str);
            if (viewManager == null) {
                StringBuilder A0h = AnonymousClass000.A0h("ViewManagerResolver returned null for ");
                A0h.append(str);
                A0h.append(", existing names are: ");
                throw new C0OJ(AnonymousClass000.A0M(interfaceC003204z.A47(), A0h));
            }
        }
        return viewManager;
    }

    @Override // android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        Runnable runnable = new Runnable() { // from class: X.05x
            public static final String __redex_internal_original_name = "ViewManagerRegistry$2";

            @Override // java.lang.Runnable
            public final void run() {
                Iterator A0o = AnonymousClass000.A0o(C05w.this.A01);
                while (A0o.hasNext()) {
                    ((ViewManager) AnonymousClass000.A0p(A0o).getValue()).trimMemory();
                }
            }
        };
        if (C06760gI.A01()) {
            runnable.run();
        } else {
            C06760gI.A00(runnable);
        }
    }

    public C05w(List list) {
        HashMap A0j = AnonymousClass000.A0j();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ViewManager viewManager = (ViewManager) it.next();
            A0j.put(viewManager.getName(), viewManager);
        }
        this.A01 = A0j;
        this.A00 = null;
    }

    public C05w(InterfaceC003204z interfaceC003204z) {
        this.A01 = AnonymousClass000.A0j();
        this.A00 = interfaceC003204z;
    }
}
