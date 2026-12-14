package kotlin;

import com.facebook.tigon.iface.TigonRequest;

/* loaded from: classes2.dex */
public class Yh {
    public Object A00;
    public String A01;
    public C0128Yt A02;
    public aO A03;
    public ZB A04;

    /* JADX WARN: Removed duplicated region for block: B:12:0x0045  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.String r10) {
        /*
            r9 = this;
            r3 = r10
            if (r10 == 0) goto L4c
            r4 = 1
            r5 = 0
            r8 = 3
            java.lang.String r6 = "ws:"
            r7 = r5
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L35
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0K()
            java.lang.String r0 = "http:"
        L15:
            r1.append(r0)
            java.lang.String r0 = r10.substring(r8)
            java.lang.String r3 = kotlin.AnonymousClass00.A0G(r0, r1)
        L20:
            X.aN r2 = new X.aN
            r2.<init>()
            r0 = 0
            java.lang.Integer r1 = r2.A02(r3, r0)
            java.lang.Integer r0 = kotlin.AnonymousClass02.A00
            if (r1 != r0) goto L45
            X.aO r0 = r2.A03()
            r9.A03 = r0
            return
        L35:
            r8 = 4
            java.lang.String r6 = "wss:"
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L20
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0K()
            java.lang.String r0 = "https:"
            goto L15
        L45:
            java.lang.String r0 = "unexpected url: "
            java.lang.IllegalArgumentException r0 = kotlin.C0122Wf.A08(r0, r3)
            throw r0
        L4c:
            java.lang.String r0 = "url == null"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Yh.A01(java.lang.String):void");
    }

    public final C0131Yy A00() {
        if (this.A03 != null) {
            return new C0131Yy(this);
        }
        throw AnonymousClass00.A0A("url == null");
    }

    public final void A02(String str, String str2) {
        C0128Yt c0128Yt = this.A02;
        C0128Yt.A01(str, str2);
        c0128Yt.A02(str);
        c0128Yt.A03(str, str2);
    }

    public final void A03(String str, ZB zb) {
        String str2;
        if (str == null) {
            throw AnonymousClass00.A0B("method == null");
        }
        if (str.length() == 0) {
            throw AnonymousClass00.A08("method.length() == 0");
        }
        if (zb != null) {
            if (!X7.A00(str)) {
                str2 = " must not have a request body.";
                throw AnonymousClass00.A08(C0Z.A04("method ", str, str2));
            }
            this.A01 = str;
            this.A04 = zb;
        }
        if (X7.A01(str)) {
            str2 = " must have a request body.";
            throw AnonymousClass00.A08(C0Z.A04("method ", str, str2));
        }
        this.A01 = str;
        this.A04 = zb;
    }

    public Yh(C0131Yy c0131Yy) {
        this.A03 = c0131Yy.A03;
        this.A01 = c0131Yy.A01;
        this.A04 = c0131Yy.A04;
        this.A00 = c0131Yy.A00;
        this.A02 = C0128Yt.A00(c0131Yy.A02);
    }

    public Yh() {
        this.A01 = TigonRequest.GET;
        this.A02 = new C0128Yt();
    }
}
