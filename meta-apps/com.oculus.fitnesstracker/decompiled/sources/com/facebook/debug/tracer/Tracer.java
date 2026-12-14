package com.facebook.debug.tracer;

import X.C0H2;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;

/* loaded from: classes.dex */
public final class Tracer {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.0HN
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new Object() { // from class: X.0HO
                public final C0HG A00 = new Object() { // from class: X.0HG
                    public long[] A00 = new long[20];

                    public final String toString() {
                        StringBuilder A0h = AnonymousClass000.A0h("<LongStack vector:[");
                        int i = 0;
                        while (true) {
                            long[] jArr = this.A00;
                            if (i >= jArr.length) {
                                return AnonymousClass000.A0P("]>", A0h);
                            }
                            if (i != 0) {
                                A0h.append(" ");
                            }
                            if (i == -1) {
                                A0h.append(">>");
                            }
                            A0h.append(jArr[i]);
                            if (i == -1) {
                                A0h.append("<<");
                            }
                            i++;
                        }
                    }
                };
            };
        }
    };

    public static void A00() {
        String str = "FbInjectorImpl.init";
        if (Systrace.A0A(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe("FbInjectorImpl.init");
            } catch (IllegalFormatException e) {
                C0H2.A06("Tracer", "Bad format string", e);
            }
            Systrace.A03(32L, str);
        }
    }

    public static void A01() {
        Systrace.A02(32L);
    }
}
