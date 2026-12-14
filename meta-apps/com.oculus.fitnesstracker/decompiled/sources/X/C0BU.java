package X;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.UIManagerHelper;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0BU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BU {
    public Map A03;
    public Map A04;
    public final ViewGroup A06;
    public int A00 = -1;
    public int A02 = -1;
    public int A01 = 0;
    public int A05 = 0;

    public static List A01(EnumC001702i enumC001702i, EnumC001702i enumC001702i2, List list, boolean z) {
        ArrayList arrayList = new ArrayList(list);
        if (!z) {
            boolean z2 = false;
            for (int size = list.size() - 1; size >= 0; size--) {
                View view = ((C08H) list.get(size)).A01;
                if (!z2) {
                    if (!C001602h.A01(view, enumC001702i2) && !C001602h.A01(view, enumC001702i)) {
                        arrayList.remove(size);
                    } else if (C001602h.A01(view, enumC001702i2)) {
                        z2 = true;
                    }
                }
            }
        }
        return arrayList;
    }

    public static void A02(MotionEvent motionEvent, C0BU c0bu, C03s c03s, C02n c02n) {
        C01860Id.A05(AnonymousClass000.A1S(c0bu.A00, -1), "Expected to not have already sent a cancel for this gesture");
        List list = (List) c02n.A05.get(Integer.valueOf(c02n.A00));
        if (list.isEmpty()) {
            return;
        }
        if (A04(EnumC001702i.CANCEL, EnumC001702i.CANCEL_CAPTURE, list)) {
            int i = ((C08H) list.get(0)).A00;
            C01860Id.A02(c03s);
            c03s.A2A(C02700Nh.A02(motionEvent, c02n, "topPointerCancel", i));
        }
        A03(motionEvent, c03s, c02n, "topPointerLeave", A01(EnumC001702i.LEAVE, EnumC001702i.LEAVE_CAPTURE, list, false));
        c0bu.A01 = (c0bu.A01 + 1) % Integer.MAX_VALUE;
        c0bu.A02 = -1;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0221  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(android.view.MotionEvent r13, X.C03s r14) {
        /*
            Method dump skipped, instructions count: 644
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0BU.A05(android.view.MotionEvent, X.03s):void");
    }

    public C0BU(ViewGroup viewGroup) {
        this.A06 = viewGroup;
    }

    public static C02n A00(MotionEvent motionEvent, C0BU c0bu) {
        int actionIndex = motionEvent.getActionIndex();
        HashMap A0j = AnonymousClass000.A0j();
        HashMap A0j2 = AnonymousClass000.A0j();
        HashMap A0j3 = AnonymousClass000.A0j();
        for (int i = 0; i < motionEvent.getPointerCount(); i++) {
            float[] fArr = new float[2];
            float y = motionEvent.getY(i);
            float[] fArr2 = {motionEvent.getX(i), y};
            List A03 = C08G.A03(c0bu.A06, fArr, fArr2[0], y);
            Integer valueOf = Integer.valueOf(motionEvent.getPointerId(i));
            A0j.put(valueOf, fArr);
            A0j2.put(valueOf, A03);
            A0j3.put(valueOf, fArr2);
        }
        return new C02n(A0j, A0j2, A0j3, c0bu.A02, motionEvent.getPointerId(actionIndex), c0bu.A05, UIManagerHelper.A01(c0bu.A06));
    }

    public static void A03(MotionEvent motionEvent, C03s c03s, C02n c02n, String str, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            c03s.A2A(C02700Nh.A02(motionEvent, c02n, str, ((C08H) it.next()).A00));
        }
    }

    public static boolean A04(EnumC001702i enumC001702i, EnumC001702i enumC001702i2, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            View view = ((C08H) it.next()).A01;
            if (C001602h.A01(view, enumC001702i) || C001602h.A01(view, enumC001702i2)) {
                return true;
            }
        }
        return false;
    }
}
