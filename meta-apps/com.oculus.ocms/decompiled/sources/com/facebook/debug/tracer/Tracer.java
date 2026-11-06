package com.facebook.debug.tracer;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.IgnoreAllocations;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01520Lf;
import kotlin.C0LP;

/* loaded from: classes.dex */
public final class Tracer {
    public static final ThreadLocal<C01520Lf> A00 = new ThreadLocal<C01520Lf>() { // from class: X.0Le
        /* JADX WARN: Type inference failed for: r0v0, types: [X.0Lf] */
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C01520Lf initialValue() {
            return new Object() { // from class: X.0Lf
                public final C0LW A00 = new Object() { // from class: X.0LW
                    public long[] A00 = new long[20];

                    public final String toString() {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("<LongStack vector:[");
                        int i = 0;
                        while (true) {
                            long[] jArr = this.A00;
                            if (i >= jArr.length) {
                                return AnonymousClass000.A0Q("]>", sbA0Y);
                            }
                            if (i != 0) {
                                sbA0Y.append(" ");
                            }
                            if (i == -1) {
                                sbA0Y.append(">>");
                            }
                            sbA0Y.append(jArr[i]);
                            if (i == -1) {
                                sbA0Y.append("<<");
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
    public static void A01(Object obj, @Nullable String str) {
        if (Systrace.A04(32L)) {
            try {
                str = StringFormatUtil.formatStrLocaleSafe(str, obj);
            } catch (IllegalFormatException e) {
                if (AnonymousClass000.A19()) {
                    C0LP.A01.A7D("Tracer", "Bad format string", e);
                }
            }
            Systrace.A01(32L, str);
        }
    }
}
