package com.facebook.debug.tracer;

import X.C12060fs;
import X.C14150kB;
import X.C18D;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.systrace.Systrace;
import java.util.IllegalFormatException;

/* loaded from: classes.dex */
public abstract class Tracer {
    public static final ThreadLocal<C14150kB> A00 = new ThreadLocal<C14150kB>() { // from class: X.0kA
        /* JADX WARN: Type inference failed for: r0v0, types: [X.0kB] */
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C14150kB initialValue() {
            return new Object() { // from class: X.0kB
                public final C14160kC A00;

                {
                    C14160kC c14160kC = new C14160kC();
                    c14160kC.A01 = new long[20];
                    c14160kC.A00 = -1;
                    this.A00 = c14160kC;
                }
            };
        }
    };

    public static final void A00() {
        Systrace.A01(32L);
    }

    public static final void A01(String str) {
        if (Systrace.A09(32L)) {
            try {
                String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str);
                C12060fs.A0O(strLocaleSafe);
                str = strLocaleSafe;
            } catch (IllegalFormatException e) {
                C18D.A07("Tracer", "Bad format string", e);
            }
            Systrace.A02(32L, str);
        }
    }
}
