package X;

import android.content.Context;
import horizonos.os.controllers.ControllersManager;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

/* renamed from: X.0kP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14290kP {
    public static final C14290kP A00 = new C14290kP();
    public static final List<Integer> A01 = Arrays.asList(0, 1);
    public static final Set<String> A02 = new LinkedHashSet();

    public static final void A00(String str, String str2, Throwable th) {
        boolean zAdd;
        Set<String> set = A02;
        synchronized (set) {
            zAdd = set.add(str);
        }
        if (zAdd) {
            AbstractC25841Lg.A09("ControllerStatusReader", str2, th, AnonymousClass000.A1b());
        }
    }

    public static final boolean A01(Context context) {
        return context.getSystemService(ControllersManager.class) != null;
    }

    public static final boolean A02(Context context, C2O1<? super ControllersManager.ControllerInfo, Boolean> c2o1) {
        try {
            ControllersManager controllersManager = (ControllersManager) context.getSystemService(ControllersManager.class);
            if (controllersManager != null) {
                List<Integer> list = A01;
                if (!(list instanceof Collection) || !list.isEmpty()) {
                    Iterator<Integer> it = list.iterator();
                    while (it.hasNext()) {
                        int iA0K = AnonymousClass002.A0K(it);
                        try {
                        } catch (Exception e) {
                            A00(AbstractC10410d4.A0C("read:", iA0K), AbstractC10410d4.A0C("Could not read controller status for slot ", iA0K), e);
                        }
                        if (C2O1.A00(controllersManager.getPairedDeviceInfo(iA0K), c2o1)) {
                            return true;
                        }
                    }
                }
            }
            return false;
        } catch (Exception e2) {
            A00("service", "ControllersManager unavailable", e2);
            return false;
        }
    }

    public static final boolean A03(ControllersManager.ControllerInfo controllerInfo) {
        return controllerInfo != null && controllerInfo.getStatus() == 0;
    }

    public final Set<Integer> A04(Context context) {
        ControllersManager controllersManager;
        try {
            controllersManager = (ControllersManager) context.getSystemService(ControllersManager.class);
        } catch (Exception e) {
            A00("service", "ControllersManager unavailable", e);
            controllersManager = null;
        }
        if (controllersManager == null) {
            return null;
        }
        LinkedHashSet linkedHashSetA0z = AnonymousClass000.A0z();
        Iterator<Integer> it = A01.iterator();
        while (it.hasNext()) {
            int iA0K = AnonymousClass002.A0K(it);
            try {
                if (AnonymousClass000.A1V(controllersManager.getPairedDeviceInfo(iA0K))) {
                    AnonymousClass000.A1R(linkedHashSetA0z, iA0K);
                }
            } catch (Exception e2) {
                A00(AbstractC10410d4.A0C("read:", iA0K), AbstractC10410d4.A0C("Could not read controller status for slot ", iA0K), e2);
                return null;
            }
        }
        return linkedHashSetA0z;
    }
}
