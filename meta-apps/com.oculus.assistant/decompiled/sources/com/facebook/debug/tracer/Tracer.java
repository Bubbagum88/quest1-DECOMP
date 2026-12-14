package com.facebook.debug.tracer;

import X.C0LX;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;

/* loaded from: classes.dex */
public final class Tracer {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.0Lj
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new Object() { // from class: X.0Lk
                public final C02170Lc A00 = new Object() { // from class: X.0Lc
                    public long[] A00 = new long[20];

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("<LongStack vector:[");
                        int i = 0;
                        while (true) {
                            long[] jArr = this.A00;
                            if (i >= jArr.length) {
                                return AnonymousClass000.A0G("]>", A0O);
                            }
                            if (i != 0) {
                                A0O.append(" ");
                            }
                            if (i == -1) {
                                A0O.append(">>");
                            }
                            A0O.append(jArr[i]);
                            if (i == -1) {
                                A0O.append("<<");
                            }
                            i++;
                        }
                    }
                };
            };
        }
    };

    public static void A00() {
        Systrace.A02(32L);
    }

    public static void A01(Object obj, String str) {
        if (Systrace.A07(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe(str, obj);
            } catch (IllegalFormatException e) {
                C0LX.A0Q("Tracer", "Bad format string", e);
            }
            Systrace.A03(32L, str);
        }
    }

    public static void A02(String str) {
        if (Systrace.A07(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe(str);
            } catch (IllegalFormatException e) {
                C0LX.A0Q("Tracer", "Bad format string", e);
            }
            Systrace.A03(32L, str);
        }
    }
}
