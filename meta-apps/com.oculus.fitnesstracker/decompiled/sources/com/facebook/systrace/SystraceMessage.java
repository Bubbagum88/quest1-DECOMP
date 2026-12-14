package com.facebook.systrace;

import X.C05430d4;
import X.C0MT;
import X.C0d2;
import X.C0d3;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;

/* loaded from: classes.dex */
public final class SystraceMessage {
    public static final C0d3 A02 = new C0d3() { // from class: X.0MU
        @Override // X.C0d3
        public final C0d3 A00(Object obj, String str) {
            return this;
        }

        @Override // X.C0d3
        public final C0d3 A01(String str, int i) {
            return this;
        }

        @Override // X.C0d3
        public final void A02() {
        }
    };
    public static final ThreadLocal A03 = new ThreadLocal() { // from class: X.0d5
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C0MT();
        }
    };
    public static final C0d2 A00 = new C0d2() { // from class: X.0MW
        @Override // X.C0d2
        public final void A2W(C05430d4 c05430d4, String str, long j) {
            if (Systrace.A0A(j)) {
                String[] strArr = c05430d4.A01;
                int i = c05430d4.A00;
                Systrace.A01();
                if (Systrace.A0A(j)) {
                    if (TraceDirect.checkNative()) {
                        TraceDirect.nativeBeginSectionWithArgs(str, strArr, i);
                        return;
                    }
                    C05350cr A002 = Systrace.A00(str, 'B');
                    A002.A01(strArr, i);
                    C05340cq.A00(A002.toString());
                }
            }
        }
    };
    public static final C0d2 A01 = new C0d2() { // from class: X.0MV
        @Override // X.C0d2
        public final void A2W(C05430d4 c05430d4, String str, long j) {
            if (Systrace.A0A(j)) {
                String[] strArr = c05430d4.A01;
                int i = c05430d4.A00;
                Systrace.A01();
                if (Systrace.A0A(j)) {
                    if (TraceDirect.checkNative()) {
                        TraceDirect.nativeEndSectionWithArgs(strArr, i);
                        return;
                    }
                    C05350cr c05350cr = new C05350cr('E');
                    StringBuilder sb = c05350cr.A00;
                    sb.append('|');
                    sb.append('|');
                    c05350cr.A01(strArr, i);
                    C05340cq.A00(c05350cr.toString());
                }
            }
        }
    };

    public static void A01() {
        A00(A01, "", 8192L).A02();
    }

    public static C0d3 A00(C0d2 c0d2, String str, long j) {
        if (!Systrace.A0A(j)) {
            return A02;
        }
        C0MT c0mt = (C0MT) A03.get();
        c0mt.A00 = j;
        c0mt.A02 = c0d2;
        c0mt.A03 = str;
        C05430d4 c05430d4 = c0mt.A01;
        for (int i = 0; i < c05430d4.A00; i++) {
            c05430d4.A01[i] = null;
        }
        c05430d4.A00 = 0;
        return c0mt;
    }
}
