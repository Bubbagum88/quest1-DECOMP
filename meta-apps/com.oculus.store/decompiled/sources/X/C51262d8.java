package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;

/* renamed from: X.2d8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51262d8 {
    public static int A05;
    public int A00;
    public int A01;
    public int A02;
    public ArrayList<C51572dd> A03;
    public ArrayList<C51202d2> A04;

    public final int A00(C51312dD c51312dD, int i) {
        int iA00;
        C51342dG c51342dG;
        ArrayList<C51202d2> arrayList = this.A04;
        if (arrayList.size() == 0) {
            return 0;
        }
        C51192d1 c51192d1 = (C51192d1) arrayList.get(0).A0h;
        c51312dD.A0B();
        c51192d1.A0N(c51312dD, false);
        for (int i2 = 0; i2 < arrayList.size(); i2++) {
            arrayList.get(i2).A0N(c51312dD, false);
        }
        if (i == 0) {
            if (c51192d1.A00 > 0) {
                AbstractC51282dA.A00(c51312dD, c51192d1, arrayList, 0);
            }
        } else if (c51192d1.A05 > 0) {
            AbstractC51282dA.A00(c51312dD, c51192d1, arrayList, 1);
        }
        try {
            c51312dD.A0A();
        } catch (Exception e) {
            System.err.println(AbstractC10410d4.A0O(e.toString(), "\n", Arrays.toString(e.getStackTrace()).replace("[", "   at ").replace(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "\n   at").replace("]", "")));
        }
        this.A03 = AnonymousClass000.A0t();
        for (int i3 = 0; i3 < arrayList.size(); i3++) {
            C51202d2 c51202d2 = arrayList.get(i3);
            C51572dd c51572dd = new C51572dd();
            c51572dd.A00 = new WeakReference<>(c51202d2);
            this.A03.add(c51572dd);
        }
        if (i == 0) {
            iA00 = C51312dD.A00(c51192d1.A0e);
            c51342dG = c51192d1.A0f;
        } else {
            iA00 = C51312dD.A00(c51192d1.A0g);
            c51342dG = c51192d1.A0a;
        }
        int iA002 = C51312dD.A00(c51342dG);
        c51312dD.A0B();
        return iA002 - iA00;
    }

    public final void A01(C51262d8 c51262d8, int i) {
        Iterator<C51202d2> it = this.A04.iterator();
        while (it.hasNext()) {
            C51202d2 next = it.next();
            ArrayList<C51202d2> arrayList = c51262d8.A04;
            if (!arrayList.contains(next)) {
                arrayList.add(next);
            }
            int i2 = c51262d8.A00;
            if (i == 0) {
                next.A07 = i2;
            } else {
                next.A0X = i2;
            }
        }
        this.A01 = c51262d8.A00;
    }

    public final void A02(ArrayList<C51262d8> arrayList) {
        int size = this.A04.size();
        if (this.A01 == -1 || size <= 0) {
            if (size == 0) {
                arrayList.remove(this);
            }
        } else {
            for (int i = 0; i < arrayList.size(); i++) {
                C51262d8 c51262d8 = arrayList.get(i);
                if (this.A01 == c51262d8.A00) {
                    A01(c51262d8, this.A02);
                }
            }
        }
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        int i = this.A02;
        sbA0l.append(i == 0 ? "Horizontal" : i == 1 ? "Vertical" : "Both");
        sbA0l.append(" [");
        sbA0l.append(this.A00);
        String strA0i = AnonymousClass000.A0i("] <", sbA0l);
        Iterator<C51202d2> it = this.A04.iterator();
        while (it.hasNext()) {
            strA0i = AbstractC10410d4.A0O(strA0i, " ", it.next().A0n);
        }
        return AbstractC10410d4.A0G(strA0i, " >");
    }
}
