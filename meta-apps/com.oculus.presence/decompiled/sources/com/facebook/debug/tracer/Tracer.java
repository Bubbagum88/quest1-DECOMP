package com.facebook.debug.tracer;

import X.C0Ki;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;

/* loaded from: classes.dex */
public final class Tracer {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.0Kv
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new Object() { // from class: X.0Kw
                public final C00230Ko A00 = new Object() { // from class: X.0Ko
                    public long[] A00 = new long[20];

                    public final String toString() {
                        StringBuilder A0o = AnonymousClass000.A0o("<LongStack vector:[");
                        int i = 0;
                        while (true) {
                            long[] jArr = this.A00;
                            if (i >= jArr.length) {
                                return AnonymousClass000.A0k("]>", A0o);
                            }
                            if (i != 0) {
                                A0o.append(" ");
                            }
                            if (i == -1) {
                                A0o.append(">>");
                            }
                            A0o.append(jArr[i]);
                            if (i == -1) {
                                A0o.append("<<");
                            }
                            i++;
                        }
                    }
                };
            };
        }
    };

    public static void A01(String str) {
        if (Systrace.A03(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe(str);
            } catch (IllegalFormatException e) {
                C0Ki.A08("Tracer", "Bad format string", e);
            }
            Systrace.A01(str);
        }
    }

    public static void A00() {
        Systrace.A00();
    }
}
