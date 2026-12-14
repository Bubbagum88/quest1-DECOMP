package X;

import android.view.View;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.fabric.StateWrapperImpl;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import com.facebook.react.uimanager.RootViewManager;
import com.facebook.react.uimanager.ViewManager;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0IF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IF {
    public C0SI A00;
    public C0SI A01;
    public final C05w A03;
    public final C0CJ A05;
    public final ConcurrentHashMap A07 = new ConcurrentHashMap();
    public final CopyOnWriteArrayList A04 = new CopyOnWriteArrayList();
    public final C0OQ A02 = new C0OQ();
    public final RootViewManager A06 = new RootViewManager();

    public final long A00(C06650ft c06650ft, ReadableMap readableMap, ReadableMap readableMap2, ReadableMap readableMap3, EnumC08140jr enumC08140jr, EnumC08140jr enumC08140jr2, String str, float[] fArr, float f, float f2) {
        return this.A03.A01(str).measure(c06650ft, readableMap, readableMap2, readableMap3, f, enumC08140jr, f2, enumC08140jr2, fArr);
    }

    public final long A01(C06650ft c06650ft, C0QD c0qd, C0QD c0qd2, C0QD c0qd3, EnumC08140jr enumC08140jr, EnumC08140jr enumC08140jr2, String str, float[] fArr, float f, float f2) {
        return this.A03.A01(str).measure(c06650ft, c0qd, c0qd2, c0qd3, f, enumC08140jr, f2, enumC08140jr2, fArr);
    }

    public final C0SI A02(int i) {
        C0SI c0si = this.A00;
        if (c0si != null && c0si.A09 == i) {
            return c0si;
        }
        C0SI c0si2 = this.A01;
        if (c0si2 != null && c0si2.A09 == i) {
            return c0si2;
        }
        C0SI c0si3 = (C0SI) this.A07.get(Integer.valueOf(i));
        this.A00 = c0si3;
        return c0si3;
    }

    public final C0SI A03(int i) {
        Set set;
        ConcurrentHashMap concurrentHashMap;
        Set set2;
        ConcurrentHashMap concurrentHashMap2;
        C0SI c0si = this.A01;
        if (c0si != null && (((set2 = c0si.A06) != null && set2.contains(Integer.valueOf(i))) || ((concurrentHashMap2 = c0si.A07) != null && concurrentHashMap2.containsKey(Integer.valueOf(i))))) {
            return this.A01;
        }
        Iterator A0m = AnonymousClass000.A0m(this.A07);
        while (A0m.hasNext()) {
            C0SI c0si2 = (C0SI) AnonymousClass000.A0p(A0m).getValue();
            if (c0si2 != this.A01 && (((set = c0si2.A06) != null && set.contains(Integer.valueOf(i))) || ((concurrentHashMap = c0si2.A07) != null && concurrentHashMap.containsKey(Integer.valueOf(i))))) {
                if (this.A01 != null) {
                    return c0si2;
                }
                this.A01 = c0si2;
                return c0si2;
            }
        }
        return null;
    }

    public final void A05(int i) {
        CopyOnWriteArrayList copyOnWriteArrayList;
        ConcurrentHashMap concurrentHashMap = this.A07;
        Integer valueOf = Integer.valueOf(i);
        final C0SI c0si = (C0SI) concurrentHashMap.get(valueOf);
        if (c0si == null) {
            ReactSoftExceptionLogger.logSoftException("MountingManager", AnonymousClass000.A0G(C000200j.A07(i, "Cannot call stopSurface on non-existent surface: [", "]")));
            return;
        }
        while (true) {
            copyOnWriteArrayList = this.A04;
            if (copyOnWriteArrayList.size() < 15) {
                break;
            }
            Object obj = copyOnWriteArrayList.get(0);
            concurrentHashMap.remove(obj);
            copyOnWriteArrayList.remove(obj);
        }
        copyOnWriteArrayList.add(valueOf);
        if (!c0si.A0C) {
            c0si.A0C = true;
            Iterator A0n = AnonymousClass000.A0n(c0si.A07);
            while (A0n.hasNext()) {
                C0Q4 c0q4 = (C0Q4) A0n.next();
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
            }
            Runnable runnable = new Runnable() { // from class: X.0Lu
                public static final String __redex_internal_original_name = "SurfaceMountingManager$2";

                @Override // java.lang.Runnable
                public final void run() {
                    C0SI c0si2 = C0SI.this;
                    Iterator A0n2 = AnonymousClass000.A0n(c0si2.A07);
                    while (A0n2.hasNext()) {
                        C0SI.A04((C0Q4) A0n2.next());
                    }
                    c0si2.A06 = c0si2.A07.keySet();
                    c0si2.A07 = null;
                    c0si2.A02 = null;
                    c0si2.A03 = null;
                    c0si2.A00 = null;
                    c0si2.A08.clear();
                    if (ReactFeatureFlags.enableViewRecycling) {
                        final C05w c05w = c0si2.A05;
                        final int i2 = c0si2.A09;
                        Runnable runnable2 = new Runnable() { // from class: X.067
                            public static final String __redex_internal_original_name = "ViewManagerRegistry$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                Iterator A0o = AnonymousClass000.A0o(C05w.this.A01);
                                while (A0o.hasNext()) {
                                    ((ViewManager) AnonymousClass000.A0p(A0o).getValue()).onSurfaceStopped(i2);
                                }
                            }
                        };
                        if (C06760gI.A01()) {
                            runnable2.run();
                        } else {
                            C06760gI.A00(runnable2);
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
        if (c0si == this.A01) {
            this.A01 = null;
        }
    }

    public final void A06(View view, C0OD c0od, int i) {
        C0OQ c0oq = this.A02;
        C05w c05w = this.A03;
        C0SI c0si = new C0SI(this.A05, c0oq, this.A06, c0od, c05w, i);
        ConcurrentHashMap concurrentHashMap = this.A07;
        Integer valueOf = Integer.valueOf(i);
        concurrentHashMap.putIfAbsent(valueOf, c0si);
        if (concurrentHashMap.get(valueOf) != c0si) {
            ReactSoftExceptionLogger.logSoftException("MountingManager", AnonymousClass000.A0G(C000200j.A07(i, "Called startSurface more than once for the SurfaceId [", "]")));
        }
        this.A01 = (C0SI) concurrentHashMap.get(valueOf);
        if (view != null) {
            c0si.A06(c0od, view);
        }
    }

    public C0IF(C0CJ c0cj, C05w c05w) {
        this.A03 = c05w;
        this.A05 = c0cj;
    }

    public final C0SI A04(String str, int i) {
        C0SI A02 = A02(i);
        if (A02 != null) {
            return A02;
        }
        throw new C06740gD(C000200j.A09(i, "Unable to find SurfaceMountingManager for surfaceId: [", "]. Context: ", str));
    }
}
