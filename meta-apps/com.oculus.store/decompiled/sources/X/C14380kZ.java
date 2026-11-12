package X;

import java.util.Calendar;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0kZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14380kZ extends AbstractC14480kl {
    public String A00;
    public boolean A01;
    public final long A02;
    public final AbstractC14310kR A03;
    public final String A04;
    public final String A05;
    public final Calendar A06;

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C14380kZ(X.AbstractC14310kR r4, java.lang.String r5, java.lang.String r6) {
        /*
            r3 = this;
            r2 = 1
            r3.<init>()
            r3.A04 = r5
            r3.A05 = r6
            r3.A03 = r4
            java.util.Calendar r0 = java.util.Calendar.getInstance()
            X.C12060fs.A0L(r0)
            r3.A06 = r0
            if (r5 == 0) goto L29
            java.lang.Class<X.0kF> r1 = X.C14190kF.class
            monitor-enter(r1)
            java.util.Map<java.lang.String, com.meta.react.modules.comet.CometPrefetcher> r0 = X.C14190kF.A00     // Catch: java.lang.Throwable -> L26
            java.lang.Object r0 = r0.get(r5)     // Catch: java.lang.Throwable -> L26
            com.meta.react.modules.comet.CometPrefetcher r0 = (com.meta.react.modules.comet.CometPrefetcher) r0     // Catch: java.lang.Throwable -> L26
            monitor-exit(r1)
            if (r0 == 0) goto L29
            long r0 = r0.expiry
            goto L33
        L26:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L26
            throw r0
        L29:
            X.0qm r0 = X.EnumC17420qm.A02
            long r0 = X.AbstractC17410qj.A01(r0, r2)
            long r0 = X.AbstractC17430qn.A00(r0)
        L33:
            r3.A02 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14380kZ.<init>(X.0kR, java.lang.String, java.lang.String):void");
    }

    public static long A00(C14380kZ c14380kZ) {
        return Calendar.getInstance().getTimeInMillis() - c14380kZ.A06.getTimeInMillis();
    }

    public final boolean A01() {
        return AnonymousClass002.A1L((Calendar.getInstance().getTimeInMillis() > (this.A06.getTimeInMillis() + this.A02) ? 1 : (Calendar.getInstance().getTimeInMillis() == (this.A06.getTimeInMillis() + this.A02) ? 0 : -1)));
    }

    public final String toString() throws JSONException {
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        jSONObjectA13.put("queryName", this.A04);
        jSONObjectA13.put("response", this.A05);
        jSONObjectA13.put("source", this.A03.toString());
        jSONObjectA13.put("createdTime", this.A06.getTimeInMillis());
        return C12060fs.A0E(jSONObjectA13);
    }
}
