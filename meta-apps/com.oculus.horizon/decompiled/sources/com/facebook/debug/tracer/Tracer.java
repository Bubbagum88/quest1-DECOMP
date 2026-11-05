package com.facebook.debug.tracer;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.IgnoreAllocations;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import kotlin.C0Qr;
import kotlin.C0R7;

/* loaded from: classes.dex */
public final class Tracer {
    public static final ThreadLocal<C0R7> A00 = new ThreadLocal<C0R7>() { // from class: X.0R6
        /* JADX WARN: Type inference failed for: r0v0, types: [X.0R7] */
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C0R7 initialValue() {
            return new Object() { // from class: X.0R7
                public final C02560Qy A00 = new Object() { // from class: X.0Qy
                    public long[] A00 = new long[20];

                    public final String toString() {
                        StringBuilder sbA0f = AnonymousClass000.A0f("<LongStack vector:[");
                        int i = 0;
                        while (true) {
                            long[] jArr = this.A00;
                            if (i >= jArr.length) {
                                return AnonymousClass000.A0U("]>", sbA0f);
                            }
                            if (i != 0) {
                                sbA0f.append(" ");
                            }
                            if (i == -1) {
                                sbA0f.append(">>");
                            }
                            sbA0f.append(jArr[i]);
                            if (i == -1) {
                                sbA0f.append("<<");
                            }
                            i++;
                        }
                    }
                };
            };
        }
    };

    public static void A00() {
        Systrace.A00(32L);
    }

    @IgnoreAllocations
    public static void A01(Object obj) {
        String strLocaleSafe = "%s";
        if (Systrace.A04(32L)) {
            try {
                strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s", obj);
            } catch (IllegalFormatException e) {
                C0Qr.A0L("Tracer", "Bad format string", e);
            }
            Systrace.A01(32L, strLocaleSafe);
        }
    }
}
