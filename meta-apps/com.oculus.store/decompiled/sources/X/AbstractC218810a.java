package X;

import com.facebook.common.stringformat.StringFormatUtil;

/* renamed from: X.10a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC218810a {
    @Deprecated
    public final void A00(C218910b c218910b) {
        final C10Y c10y = (C10Y) this;
        final String str = c218910b.A01;
        final String str2 = c218910b.A02;
        final Throwable th = c218910b.A00.get();
        final Throwable th2 = new Throwable();
        new Thread(new Runnable() { // from class: X.02r
            public static final String __redex_internal_original_name = "StubFbErrorReporter$2";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    StringBuilder sbA0l = AnonymousClass000.A0l();
                    sbA0l.append(StringFormatUtil.formatStrLocaleSafe("Category: %s\nMessage: %s", str, str2));
                    Object obj = th;
                    if (obj != null) {
                        sbA0l.append("\nCaused By: ");
                        sbA0l.append(obj);
                    }
                    C18D.A0D("SOFT_ERROR", sbA0l.toString(), th2);
                } catch (Throwable unused) {
                }
            }
        }, "StubFbErrorReporter").start();
    }
}
