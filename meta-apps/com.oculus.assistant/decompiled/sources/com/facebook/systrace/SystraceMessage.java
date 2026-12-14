package com.facebook.systrace;

import X.C0Dg;
import X.C0MV;
import X.C0MX;
import X.C0MY;
import android.os.Process;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;

/* loaded from: classes.dex */
public final class SystraceMessage {
    public static final C0MX A02 = new C0MX() { // from class: X.0Dh
        @Override // X.C0MX
        public final C0MX A00(Object obj, String str) {
            return this;
        }

        @Override // X.C0MX
        public final C0MX A01(String str, int i) {
            return this;
        }

        @Override // X.C0MX
        public final void A02() {
        }
    };
    public static final ThreadLocal A03 = new ThreadLocal() { // from class: X.0MZ
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C0Dg();
        }
    };
    public static final C0MV A00 = new C0MV() { // from class: X.0Dj
        @Override // X.C0MV
        public final void A24(C0MY c0my, String str, long j) {
            if (Systrace.A07(j)) {
                String[] strArr = c0my.A01;
                int i = c0my.A00;
                Systrace.A01();
                if (Systrace.A07(j)) {
                    if (TraceDirect.checkNative()) {
                        TraceDirect.nativeBeginSectionWithArgs(str, strArr, i);
                        return;
                    }
                    C02180Ld c02180Ld = new C02180Ld('B');
                    int myPid = Process.myPid();
                    StringBuilder sb = c02180Ld.A00;
                    sb.append('|');
                    sb.append(myPid);
                    c02180Ld.A00(str);
                    c02180Ld.A01(strArr, i);
                    C0LY.A00(c02180Ld.toString());
                }
            }
        }
    };
    public static final C0MV A01 = new C0MV() { // from class: X.0Di
        @Override // X.C0MV
        public final void A24(C0MY c0my, String str, long j) {
            if (Systrace.A07(j)) {
                String[] strArr = c0my.A01;
                int i = c0my.A00;
                Systrace.A01();
                if (Systrace.A07(j)) {
                    if (TraceDirect.checkNative()) {
                        TraceDirect.nativeEndSectionWithArgs(strArr, i);
                        return;
                    }
                    C02180Ld c02180Ld = new C02180Ld('E');
                    StringBuilder sb = c02180Ld.A00;
                    sb.append('|');
                    sb.append('|');
                    c02180Ld.A01(strArr, i);
                    C0LY.A00(c02180Ld.toString());
                }
            }
        }
    };

    public static C0MX A00(C0MV c0mv, String str, long j) {
        if (!Systrace.A07(j)) {
            return A02;
        }
        C0Dg c0Dg = (C0Dg) A03.get();
        c0Dg.A00 = j;
        c0Dg.A02 = c0mv;
        c0Dg.A03 = str;
        C0MY c0my = c0Dg.A01;
        for (int i = 0; i < c0my.A00; i++) {
            c0my.A01[i] = null;
        }
        c0my.A00 = 0;
        return c0Dg;
    }
}
