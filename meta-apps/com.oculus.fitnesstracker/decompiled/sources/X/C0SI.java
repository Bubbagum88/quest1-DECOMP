package X;

import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.facebook.react.fabric.StateWrapperImpl;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import com.facebook.react.uimanager.RootViewManager;
import java.util.Set;
import java.util.Stack;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;

/* renamed from: X.0SI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SI {
    public C0CJ A00;
    public C01300Da A01;
    public C0OQ A02;
    public RootViewManager A03;
    public C0OD A04;
    public C05w A05;
    public Set A06;
    public final int A09;
    public volatile boolean A0C = false;
    public volatile boolean A0D = false;
    public ConcurrentHashMap A07 = new ConcurrentHashMap();
    public ConcurrentLinkedQueue A08 = new ConcurrentLinkedQueue();
    public final Stack A0B = new Stack();
    public final Set A0A = AnonymousClass001.A0R();

    public static C0Q4 A00(C0SI c0si, int i) {
        ConcurrentHashMap concurrentHashMap = c0si.A07;
        if (concurrentHashMap == null) {
            return null;
        }
        return (C0Q4) concurrentHashMap.get(Integer.valueOf(i));
    }

    public static C0Q4 A01(C0SI c0si, int i) {
        C0Q4 c0q4 = (C0Q4) c0si.A07.get(Integer.valueOf(i));
        if (c0q4 != null) {
            return c0q4;
        }
        StringBuilder A0h = AnonymousClass000.A0h("Unable to find viewState for tag ");
        A0h.append(i);
        A0h.append(". Surface stopped: ");
        A0h.append(c0si.A0C);
        throw new C06740gD(A0h.toString());
    }

    public static final void A03(EventEmitterWrapper eventEmitterWrapper, C0SI c0si, C08J c08j, Object obj, String str, int i, boolean z) {
        View view;
        Object c006008i = obj instanceof ReadableMap ? new C006008i((ReadableMap) obj) : obj;
        InterfaceC01130Be interfaceC01130Be = null;
        if (z) {
            interfaceC01130Be = obj instanceof ReadableMapBuffer ? C0N1.A00 : new C0N0(c0si.A05.A01(str));
            view = interfaceC01130Be.A1z(c0si.A02, c08j, c0si.A04, c006008i, i);
        } else {
            view = null;
        }
        C0Q4 c0q4 = new C0Q4(view, interfaceC01130Be, i, false);
        c0q4.A02 = c006008i;
        c0q4.A01 = c08j;
        c0q4.A00 = eventEmitterWrapper;
        c0si.A07.put(Integer.valueOf(i), c0q4);
    }

    public static void A04(C0Q4 c0q4) {
        C08J c08j = c0q4.A01;
        if (c08j != null) {
            StateWrapperImpl stateWrapperImpl = (StateWrapperImpl) c08j;
            if (!stateWrapperImpl.mDestroyed) {
                stateWrapperImpl.mDestroyed = true;
                stateWrapperImpl.mHybridData.resetNative();
            }
            c0q4.A01 = null;
        }
        EventEmitterWrapper eventEmitterWrapper = c0q4.A00;
        if (eventEmitterWrapper != null) {
            eventEmitterWrapper.destroy();
            c0q4.A00 = null;
        }
        InterfaceC01130Be interfaceC01130Be = c0q4.A06;
        if (c0q4.A07 || interfaceC01130Be == null) {
            return;
        }
        interfaceC01130Be.A5S(c0q4.A05);
    }

    public final void A05(int i, Object obj) {
        if (this.A0C) {
            return;
        }
        C0Q4 A01 = A01(this, i);
        if (obj instanceof ReadableMap) {
            obj = new C006008i((ReadableMap) obj);
        }
        A01.A02 = obj;
        View view = A01.A05;
        if (view == null) {
            throw AnonymousClass000.A0G(C000200j.A07(i, "Unable to find view for tag [", "]"));
        }
        InterfaceC01130Be interfaceC01130Be = A01.A06;
        C01860Id.A02(interfaceC01130Be);
        interfaceC01130Be.A8H(view, A01.A02);
    }

    public final void A06(C0OD c0od, final View view) {
        this.A04 = c0od;
        if (this.A0C) {
            return;
        }
        ConcurrentHashMap concurrentHashMap = this.A07;
        int i = this.A09;
        concurrentHashMap.put(Integer.valueOf(i), new C0Q4(view, new C0N0(this.A03), i, true));
        Runnable runnable = new Runnable() { // from class: X.0KG
            public static final String __redex_internal_original_name = "SurfaceMountingManager$1";

            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.lang.Runnable
            public final void run() {
                C0SI c0si = this;
                if (c0si.A0C) {
                    return;
                }
                View view2 = view;
                int id = view2.getId();
                int i2 = c0si.A09;
                if (id == i2) {
                    ReactSoftExceptionLogger.logSoftException("SurfaceMountingManager", C000200j.A03("Race condition in addRootView detected. Trying to set an id of [", "] on the RootView, but that id has already been set. ", i2));
                } else if (view2.getId() != -1) {
                    C0GF.A08("SurfaceMountingManager", "Trying to add RootTag to RootView that already has a tag: existing tag: [%d] new tag: [%d]", Integer.valueOf(view2.getId()), Integer.valueOf(i2));
                    throw new C0OJ("Trying to add a root view with an explicit id already set. React Native uses the id field to track react tags and will overwrite this field. If that is fine, explicitly overwrite the id field to View.NO_ID before calling addRootView.");
                }
                view2.setId(i2);
                if (view2 instanceof C09G) {
                    ((C0R7) ((C09G) view2)).A02 = i2;
                }
                c0si.A0D = true;
                C0CJ c0cj = c0si.A00;
                ConcurrentLinkedQueue concurrentLinkedQueue = c0si.A08;
                C0Bm c0Bm = ((C0Py) c0cj).A00.mMountItemDispatcher;
                while (!concurrentLinkedQueue.isEmpty()) {
                    MountItem mountItem = (MountItem) concurrentLinkedQueue.poll();
                    try {
                        mountItem.execute(c0Bm.A04);
                    } catch (C06740gD e) {
                        if (mountItem instanceof AbstractC03110Pp) {
                            AbstractC03110Pp abstractC03110Pp = (AbstractC03110Pp) mountItem;
                            if (abstractC03110Pp.A00 == 0) {
                                abstractC03110Pp.A00 = 1;
                                c0Bm.A07.add(abstractC03110Pp);
                            }
                        } else {
                            C0Bm.A02(mountItem, C000200j.A0N("dispatchExternalMountItems: mounting failed with ", e));
                        }
                    }
                }
            }
        };
        if (C06760gI.A01()) {
            runnable.run();
        } else {
            C06760gI.A00(runnable);
        }
    }

    public C0SI(C0CJ c0cj, C0OQ c0oq, RootViewManager rootViewManager, C0OD c0od, C05w c05w, int i) {
        this.A09 = i;
        this.A02 = c0oq;
        this.A05 = c05w;
        this.A03 = rootViewManager;
        this.A00 = c0cj;
        this.A04 = c0od;
    }

    public static void A02(ViewGroup viewGroup) {
        View view;
        int id = viewGroup.getId();
        StringBuilder A0h = AnonymousClass000.A0h("  <ViewGroup tag=");
        A0h.append(id);
        A0h.append(" class=");
        AnonymousClass000.A14(viewGroup.getClass(), A0h);
        C0GF.A05("SurfaceMountingManager", AnonymousClass000.A0P(">", A0h));
        for (int i = 0; i < viewGroup.getChildCount(); i++) {
            StringBuilder A0h2 = AnonymousClass000.A0h("     <View idx=");
            A0h2.append(i);
            A0h2.append(" tag=");
            AnonymousClass001.A0V(viewGroup.getChildAt(i), A0h2);
            A0h2.append(" class=");
            AnonymousClass000.A14(viewGroup.getChildAt(i).getClass(), A0h2);
            C0GF.A05("SurfaceMountingManager", AnonymousClass000.A0P(">", A0h2));
        }
        C0GF.A05("SurfaceMountingManager", C000200j.A07(id, "  </ViewGroup tag=", ">"));
        C0GF.A05("SurfaceMountingManager", "Displaying Ancestors:");
        for (ViewParent parent = viewGroup.getParent(); parent != null; parent = parent.getParent()) {
            int id2 = (!(parent instanceof ViewGroup) || (view = (View) parent) == null) ? -1 : view.getId();
            StringBuilder A0h3 = AnonymousClass000.A0h("<ViewParent tag=");
            A0h3.append(id2);
            A0h3.append(" class=");
            AnonymousClass000.A14(parent.getClass(), A0h3);
            C0GF.A05("SurfaceMountingManager", AnonymousClass000.A0P(">", A0h3));
        }
    }
}
