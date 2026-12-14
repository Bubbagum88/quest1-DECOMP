package com.facebook.debug.tracer;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.IgnoreAllocations;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import kotlin.C0P1;
import kotlin.C1xN;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public final class Tracer {
    public static final ThreadLocal<C1xN> A00 = new ThreadLocal<C1xN>() { // from class: X.1xO
        /* JADX WARN: Type inference failed for: r0v0, types: [X.1xN] */
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C1xN initialValue() {
            return new Object() { // from class: X.1xN
                public final C1xM A00 = new Object() { // from class: X.1xM
                    public long[] A00 = new long[20];

                    public final String toString() {
                        StringBuilder A0j = AnonymousClass001.A0j("<LongStack vector:[");
                        int i = 0;
                        while (true) {
                            long[] jArr = this.A00;
                            if (i >= jArr.length) {
                                return AnonymousClass001.A0Z("]>", A0j);
                            }
                            if (i != 0) {
                                A0j.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
                            }
                            if (i == -1) {
                                A0j.append(">>");
                            }
                            A0j.append(jArr[i]);
                            if (i == -1) {
                                A0j.append("<<");
                            }
                            i++;
                        }
                    }
                };
            };
        }
    };

    @IgnoreAllocations
    public static void A00(String str) {
        if (Systrace.A04(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe(str);
            } catch (IllegalFormatException e) {
                C0P1.A08("Tracer", "Bad format string", e);
            }
            Systrace.A01(32L, str);
        }
    }
}
