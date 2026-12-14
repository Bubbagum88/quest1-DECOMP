package com.facebook.react.bridge;

import X.AnonymousClass000;
import X.C01100Ax;
import X.C09P;
import X.C0Q2;
import X.EnumC06690fz;
import X.InterfaceC06670fw;
import X.InterfaceC06680fx;
import android.os.SystemClock;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;

/* loaded from: classes.dex */
public class ReactMarker {
    public static final List sListeners = new CopyOnWriteArrayList();
    public static final List sFabricMarkerListeners = new CopyOnWriteArrayList();

    public static void logMarker(EnumC06690fz enumC06690fz, int i) {
        logMarker(enumC06690fz, (String) null, i);
    }

    public static void addFabricListener(InterfaceC06670fw interfaceC06670fw) {
        List list = sFabricMarkerListeners;
        if (list.contains(interfaceC06670fw)) {
            return;
        }
        list.add(interfaceC06670fw);
    }

    public static void addListener(InterfaceC06680fx interfaceC06680fx) {
        List list = sListeners;
        if (list.contains(interfaceC06680fx)) {
            return;
        }
        list.add(interfaceC06680fx);
    }

    public static void clearFabricMarkerListeners() {
        sFabricMarkerListeners.clear();
    }

    public static void clearMarkerListeners() {
        sListeners.clear();
    }

    public static void logFabricMarker(EnumC06690fz enumC06690fz, String str, int i, long j) {
        Iterator it = sFabricMarkerListeners.iterator();
        while (it.hasNext()) {
            C0Q2 c0q2 = (C0Q2) ((InterfaceC06670fw) it.next());
            if (enumC06690fz == EnumC06690fz.FABRIC_COMMIT_START || enumC06690fz == EnumC06690fz.FABRIC_COMMIT_END || enumC06690fz == EnumC06690fz.FABRIC_FINISH_TRANSACTION_START || enumC06690fz == EnumC06690fz.FABRIC_FINISH_TRANSACTION_END || enumC06690fz == EnumC06690fz.FABRIC_DIFF_START || enumC06690fz == EnumC06690fz.FABRIC_DIFF_END || enumC06690fz == EnumC06690fz.FABRIC_LAYOUT_START || enumC06690fz == EnumC06690fz.FABRIC_LAYOUT_END || enumC06690fz == EnumC06690fz.FABRIC_BATCH_EXECUTION_START || enumC06690fz == EnumC06690fz.FABRIC_BATCH_EXECUTION_END || enumC06690fz == EnumC06690fz.FABRIC_UPDATE_UI_MAIN_THREAD_START || enumC06690fz == EnumC06690fz.FABRIC_UPDATE_UI_MAIN_THREAD_END) {
                Map map = c0q2.A01;
                Integer valueOf = Integer.valueOf(i);
                C09P c09p = (C09P) map.get(valueOf);
                if (c09p == null) {
                    c09p = new C09P();
                    map.put(valueOf, c09p);
                }
                c09p.A00.put(enumC06690fz, Long.valueOf(j));
                EnumC06690fz enumC06690fz2 = EnumC06690fz.FABRIC_BATCH_EXECUTION_END;
                if (enumC06690fz == enumC06690fz2) {
                    Iterator it2 = c0q2.A00.iterator();
                    while (it2.hasNext()) {
                        it2.next();
                        long A00 = C09P.A00(EnumC06690fz.FABRIC_COMMIT_END, c09p) - C09P.A00(EnumC06690fz.FABRIC_COMMIT_START, c09p);
                        long A002 = C09P.A00(EnumC06690fz.FABRIC_LAYOUT_END, c09p) - C09P.A00(EnumC06690fz.FABRIC_LAYOUT_START, c09p);
                        long A003 = C09P.A00(EnumC06690fz.FABRIC_DIFF_END, c09p) - C09P.A00(EnumC06690fz.FABRIC_DIFF_START, c09p);
                        long A004 = C09P.A00(EnumC06690fz.FABRIC_FINISH_TRANSACTION_END, c09p) - C09P.A00(EnumC06690fz.FABRIC_FINISH_TRANSACTION_START, c09p);
                        long A005 = C09P.A00(enumC06690fz2, c09p) - C09P.A00(EnumC06690fz.FABRIC_BATCH_EXECUTION_START, c09p);
                        C01100Ax c01100Ax = C0Q2.A03;
                        c01100Ax.A01(A00);
                        C01100Ax c01100Ax2 = C0Q2.A05;
                        c01100Ax2.A01(A002);
                        C01100Ax c01100Ax3 = C0Q2.A04;
                        c01100Ax3.A01(A003);
                        C01100Ax c01100Ax4 = C0Q2.A06;
                        c01100Ax4.A01(A004);
                        C01100Ax c01100Ax5 = C0Q2.A02;
                        c01100Ax5.A01(A005);
                        c01100Ax.A00();
                        c01100Ax2.A00();
                        c01100Ax3.A00();
                        c01100Ax4.A00();
                        c01100Ax5.A00();
                    }
                    map.remove(valueOf);
                }
            }
        }
    }

    public static void removeFabricListener(InterfaceC06670fw interfaceC06670fw) {
        sFabricMarkerListeners.remove(interfaceC06670fw);
    }

    public static void removeListener(InterfaceC06680fx interfaceC06680fx) {
        sListeners.remove(interfaceC06680fx);
    }

    public static void logFabricMarker(EnumC06690fz enumC06690fz, String str, int i) {
        logFabricMarker(enumC06690fz, str, i, SystemClock.uptimeMillis());
    }

    public static void logMarker(EnumC06690fz enumC06690fz, String str, int i) {
        logFabricMarker(enumC06690fz, str, i);
        Iterator it = sListeners.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I("logMarker");
        }
    }

    public static void logMarker(String str, String str2) {
        logMarker(str, str2, 0);
    }

    public static void logMarker(EnumC06690fz enumC06690fz, String str) {
        logMarker(enumC06690fz, str, 0);
    }

    public static void logMarker(String str, String str2, int i) {
        logMarker(EnumC06690fz.valueOf(str), str2, i);
    }

    public static void logMarker(String str, int i) {
        logMarker(str, (String) null, i);
    }

    public static void logMarker(String str) {
        logMarker(str, (String) null, 0);
    }

    public static void logMarker(EnumC06690fz enumC06690fz) {
        logMarker(enumC06690fz, (String) null, 0);
    }
}
