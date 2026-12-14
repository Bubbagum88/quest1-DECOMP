package X;

import android.content.Context;
import android.os.Bundle;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.ReactCxxErrorHandler;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.systrace.Systrace;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.0eD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05980eD {
    public C05970eC A00;
    public final Context A02;
    public final ComponentCallbacks2C05760dk A03;
    public final AbstractC06100eS A04;
    public final AbstractC06400fF A05;
    public final InterfaceC06510fX A06;
    public final C0Q3 A07;
    public final C0P9 A08;
    public final List A0B;
    public volatile C06650ft A0D;
    public volatile Integer A0F;
    public volatile Thread A0G;
    public final Set A0C = Collections.synchronizedSet(AnonymousClass001.A0R());
    public Collection A01 = null;
    public final Object A09 = AnonymousClass001.A0F();
    public final Collection A0A = Collections.synchronizedList(AnonymousClass000.A0i());
    public volatile boolean A0H = false;
    public volatile Boolean A0E = false;

    public static synchronized void A01(C05980eD c05980eD) {
        synchronized (c05980eD) {
            C06650ft A03 = c05980eD.A03();
            if (A03 != null) {
                if (c05980eD.A0F == AnonymousClass003.A0C) {
                    A03.A05();
                    c05980eD.A0F = AnonymousClass003.A01;
                }
                if (c05980eD.A0F == AnonymousClass003.A01) {
                    A03.A06 = AnonymousClass003.A00;
                    Iterator it = A03.A0A.iterator();
                    while (it.hasNext()) {
                        try {
                            ((InterfaceC06550fc) it.next()).onHostDestroy();
                        } catch (RuntimeException e) {
                            A03.A0A(e);
                        }
                    }
                    A03.A07 = null;
                }
            }
            c05980eD.A0F = AnonymousClass003.A00;
        }
    }

    public static void A00(C05970eC c05970eC, C05980eD c05980eD) {
        ReactMarker.logMarker(EnumC06690fz.REACT_BRIDGE_LOADING_START);
        Set set = c05980eD.A0C;
        synchronized (set) {
            synchronized (c05980eD.A09) {
                if (c05980eD.A0D != null) {
                    C06650ft c06650ft = c05980eD.A0D;
                    if (c05980eD.A0F == AnonymousClass003.A0C) {
                        c06650ft.A05();
                    }
                    Iterator it = set.iterator();
                    while (it.hasNext()) {
                        C0R7 c0r7 = (C0R7) ((C09G) it.next());
                        c0r7.A0I.compareAndSet(1, 0);
                        c0r7.removeAllViews();
                        c0r7.setId(-1);
                    }
                    ComponentCallbacks2C05760dk componentCallbacks2C05760dk = c05980eD.A03;
                    CatalystInstance catalystInstance = c06650ft.A00;
                    C01860Id.A02(catalystInstance);
                    componentCallbacks2C05760dk.A00.remove(catalystInstance);
                    c06650ft.A0D = true;
                    CatalystInstance catalystInstance2 = c06650ft.A00;
                    if (catalystInstance2 != null) {
                        catalystInstance2.destroy();
                    }
                    c05980eD.A0D = null;
                }
            }
        }
        c05980eD.A0G = new Thread(null, new RunnableC05940e7(c05970eC, c05980eD), "create_react_context");
        ReactMarker.logMarker(EnumC06690fz.REACT_CONTEXT_THREAD_START);
        c05980eD.A0G.start();
    }

    public static void A02(final C05980eD c05980eD, final C09G c09g) {
        final int addRootView;
        Systrace.A03(8192L, "attachRootViewToInstance");
        C0R7 c0r7 = (C0R7) c09g;
        C0QK A03 = UIManagerHelper.A03(c05980eD.A0D, c0r7.A03, true);
        if (A03 == null) {
            throw AnonymousClass000.A0G("Unable to attach a rootView to ReactInstance when UIManager is not properly initialized.");
        }
        Bundle bundle = c0r7.A05;
        if (c0r7.A03 == 2) {
            String str = c0r7.A09;
            C01860Id.A02(str);
            addRootView = A03.startSurface(c0r7, str, bundle == null ? AnonymousClass000.A0A() : Arguments.fromBundle(bundle), c0r7.A04, c0r7.A00);
            c0r7.A0B = true;
        } else {
            addRootView = A03.addRootView(c0r7, bundle == null ? AnonymousClass000.A0A() : Arguments.fromBundle(bundle), null);
            c0r7.A02 = addRootView;
            c09g.A7E();
        }
        Systrace.A05("pre_rootView.onAttachedToReactInstance", addRootView, 8192L);
        C06760gI.A00(new Runnable() { // from class: X.0eB
            public static final String __redex_internal_original_name = "ReactInstanceManager$9";

            @Override // java.lang.Runnable
            public final void run() {
                Systrace.A07("pre_rootView.onAttachedToReactInstance", addRootView, 8192L);
                C0R7 c0r72 = (C0R7) c09g;
                c0r72.A08 = new C0BJ(c0r72);
                if (ReactFeatureFlags.dispatchPointerEvents) {
                    c0r72.A07 = new C0BU(c0r72);
                }
            }
        });
        Systrace.A02(8192L);
    }

    public final C06650ft A03() {
        C06650ft c06650ft;
        synchronized (this.A09) {
            c06650ft = this.A0D;
        }
        return c06650ft;
    }

    public final void A04() {
        if (this.A0H) {
            return;
        }
        this.A0H = true;
        C05970eC c05970eC = new C05970eC(this, this.A05, this.A06);
        if (this.A0G == null) {
            A00(c05970eC, this);
        } else {
            this.A00 = c05970eC;
        }
    }

    public final void A05() {
        C0QP reactApplicationContextIfActiveOrWarn;
        C06650ft c06650ft = this.A0D;
        if (c06650ft == null) {
            C0GF.A06("ReactInstanceManager", "Instance detached from instance manager");
            return;
        }
        AbstractC01330Di abstractC01330Di = (AbstractC01330Di) c06650ft.A04(DeviceEventManagerModule.class);
        if (abstractC01330Di == null || (reactApplicationContextIfActiveOrWarn = abstractC01330Di.getReactApplicationContextIfActiveOrWarn()) == null) {
            return;
        }
        C06650ft.A00(reactApplicationContextIfActiveOrWarn).emit("hardwareBackPress", null);
    }

    public void handleCxxError(Exception exc) {
        this.A07.A4D(exc);
    }

    public C05980eD(Context context, AbstractC06100eS abstractC06100eS, AbstractC06400fF abstractC06400fF, InterfaceC06510fX interfaceC06510fX, C0P9 c0p9, Integer num, List list) {
        Method method;
        C05600dP.A00(context);
        if (C0C2.A00 == null) {
            C0C2.A06(context);
        }
        this.A02 = context;
        this.A06 = interfaceC06510fX;
        this.A05 = abstractC06400fF;
        ArrayList A0i = AnonymousClass000.A0i();
        this.A0B = A0i;
        Systrace.A03(8192L, "ReactInstanceManager.initDevSupportManager");
        this.A07 = new C0Q3() { // from class: X.0Dd
            public final C03180Qc A00 = new C03180Qc();

            @Override // X.InterfaceC06420fH
            public final void A4D(Exception exc) {
                this.A00.A4D(exc);
                throw null;
            }
        };
        Systrace.A02(8192L);
        this.A0F = num;
        this.A03 = new ComponentCallbacks2C05760dk(context);
        this.A04 = abstractC06100eS;
        synchronized (A0i) {
            A0i.add(new C0E3(this, new InterfaceC06480fT() { // from class: X.0RB
            }));
            A0i.addAll(list);
        }
        this.A08 = c0p9;
        if (C05840du.A06 == null) {
            C05840du.A06 = new C05840du();
        }
        try {
            method = C05980eD.class.getMethod("handleCxxError", Exception.class);
        } catch (NoSuchMethodException e) {
            C0GF.A07("ReactInstanceHolder", "Failed to set cxx error hanlder function", e);
            method = null;
        }
        ReactCxxErrorHandler.setHandleErrorFunc(this, method);
    }
}
