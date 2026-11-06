package X;

import java.util.Arrays;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0xv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21000xv implements C1OR {
    public static final List<String> A02 = Arrays.asList("meta.com", "facebook.com", "oculus.com", "instagram.com");
    public InterfaceC231616g A00;
    public final AtomicBoolean A01 = new AtomicBoolean(false);

    /* JADX WARN: Removed duplicated region for block: B:18:0x0050  */
    @Override // X.C1OR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1MK ABC(X.C26111Mi r6) {
        /*
            r5 = this;
            r0 = 0
            X.C12060fs.A0P(r6, r0)
            X.16g r0 = r5.A00
            if (r0 != 0) goto L27
            java.util.concurrent.atomic.AtomicBoolean r1 = r5.A01
            r0 = 1
            boolean r0 = r1.getAndSet(r0)
            if (r0 != 0) goto L27
            X.1gH r0 = X.AbstractC32351gh.A00
            X.1gG r0 = X.ExecutorC32081gG.A01
            X.0fh r3 = X.AbstractC11960fg.A01(r0)
            r1 = 0
            r0 = 6
            X.130 r2 = new X.130
            r2.<init>(r5, r1, r0)
            X.1fj r1 = X.C31781fj.A00
            java.lang.Integer r0 = X.C1VU.A00
            X.AbstractC30911e2.A01(r0, r1, r2, r3)
        L27:
            X.16g r0 = r5.A00
            if (r0 == 0) goto L50
            X.15f r0 = (X.C229715f) r0
            java.util.concurrent.atomic.AtomicReference<java.lang.String> r4 = r0.A08
            java.lang.Object r3 = r4.get()
            java.lang.String r3 = (java.lang.String) r3
            if (r3 != 0) goto L4e
            X.14w r0 = r0.A09
            X.15i r0 = r0.A04
            r2 = 0
            if (r0 == 0) goto L99
            com.facebook.crudolib.prefs.LightSharedPreferencesImpl r1 = r0.A00
            java.lang.String r0 = "zca_last_zca_token"
            java.lang.String r3 = r1.A09(r0, r2)
            if (r3 == 0) goto L99
            boolean r0 = X.C04G.A00(r2, r3, r4)
            if (r0 == 0) goto L99
        L4e:
            if (r3 != 0) goto L52
        L50:
            java.lang.String r3 = "empty_token"
        L52:
            X.1K2 r4 = r6.A04
            X.C12060fs.A0O(r4)
            X.1Kw r2 = r4.A03
            X.C12060fs.A0L(r2)
            java.lang.String r1 = r2.A02
            java.util.regex.Pattern r0 = X.AbstractC25731Ku.A03
            java.util.regex.Matcher r0 = r0.matcher(r1)
            boolean r0 = r0.matches()
            if (r0 == 0) goto L92
            r1 = 0
        L6b:
            java.util.List<java.lang.String> r0 = X.C21000xv.A02
            boolean r0 = X.AbstractC11420ej.A0O(r0, r1)
            if (r0 == 0) goto L8d
            java.lang.String r1 = r2.A03
            java.lang.String r0 = "https"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L8d
            X.1K0 r2 = new X.1K0
            r2.<init>(r4)
            java.lang.String r1 = "X-Meta-ZCA"
            X.1K4 r0 = r2.A02
            r0.A03(r1, r3)
            X.1K2 r4 = r2.A01()
        L8d:
            X.1MK r0 = r6.A00(r4)
            return r0
        L92:
            okhttp3.internal.publicsuffix.PublicSuffixDatabase r0 = okhttp3.internal.publicsuffix.PublicSuffixDatabase.instance
            java.lang.String r1 = r0.getEffectiveTldPlusOne(r1)
            goto L6b
        L99:
            java.lang.Object r3 = r4.get()
            java.lang.String r3 = (java.lang.String) r3
            if (r3 != 0) goto L4e
            java.lang.String r3 = "empty_token"
            goto L4e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21000xv.ABC(X.1Mi):X.1MK");
    }
}
