package X;

import android.view.View;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.uimanager.RootViewManager;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.21M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21M {
    public C21K A00;
    public C21K A01;
    public final C425022d A02;
    public final ComponentCallbacks2C15310mQ A03;
    public final CopyOnWriteArrayList<Integer> A04;
    public final InterfaceC427423f A05;
    public final RootViewManager A06;
    public final ConcurrentHashMap<Integer, C21K> A07;

    public C21M(InterfaceC427423f interfaceC427423f, ComponentCallbacks2C15310mQ componentCallbacks2C15310mQ) {
        C12060fs.A0P(componentCallbacks2C15310mQ, 0);
        this.A03 = componentCallbacks2C15310mQ;
        this.A05 = interfaceC427423f;
        this.A07 = new ConcurrentHashMap<>();
        this.A04 = new CopyOnWriteArrayList<>();
        this.A02 = new C425022d();
        this.A06 = new RootViewManager(null);
    }

    public final C21K A00(int i) {
        C21K c21k = this.A00;
        if (c21k != null && c21k.A05 == i) {
            return c21k;
        }
        C21K c21k2 = this.A01;
        if (c21k2 != null && c21k2.A05 == i) {
            return c21k2;
        }
        C21K c21k3 = this.A07.get(Integer.valueOf(i));
        this.A00 = c21k3;
        return c21k3;
    }

    public final C21K A01(int i) {
        C21K c21k = this.A01;
        if (c21k != null && c21k.A08(i)) {
            return this.A01;
        }
        Iterator<Map.Entry<Integer, C21K>> it = this.A07.entrySet().iterator();
        while (it.hasNext()) {
            C21K value = it.next().getValue();
            if (value != this.A01 && value.A08(i)) {
                if (this.A01 != null) {
                    return value;
                }
                this.A01 = value;
                return value;
            }
        }
        return null;
    }

    public final C21K A02(String str, int i) {
        C21K c21kA00 = A00(i);
        if (c21kA00 != null) {
            return c21kA00;
        }
        throw new C23S(AbstractC10410d4.A0Q("Unable to find SurfaceMountingManager for surfaceId: [", "]. Context: ", str, i));
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x00b3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(int r18) {
        /*
            Method dump skipped, instructions count: 232
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21M.A03(int):void");
    }

    public final void A04(View view, C1H9 c1h9, int i) {
        C425022d c425022d = this.A02;
        ComponentCallbacks2C15310mQ componentCallbacks2C15310mQ = this.A03;
        C21K c21k = new C21K(this.A05, c425022d, this.A06, c1h9, componentCallbacks2C15310mQ, i);
        ConcurrentHashMap<Integer, C21K> concurrentHashMap = this.A07;
        Integer numValueOf = Integer.valueOf(i);
        concurrentHashMap.putIfAbsent(numValueOf, c21k);
        if (concurrentHashMap.get(numValueOf) != c21k) {
            ReactSoftExceptionLogger.A00("MountingManager", new IllegalStateException(AbstractC10410d4.A0K("Called startSurface more than once for the SurfaceId [", "]", i)));
        }
        this.A01 = concurrentHashMap.get(numValueOf);
        if (view != null) {
            c21k.A07(view, c1h9);
        }
    }
}
