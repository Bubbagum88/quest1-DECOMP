package X;

import com.facebook.tigon.iface.TigonRequest;

/* renamed from: X.13r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C133213r {
    public Object A00;
    public String A01;
    public C11650vb A02;
    public C132713m A03;
    public AnonymousClass145 A04;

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
            if (r10 == 0) goto L50
            r4 = 1
            r5 = 0
            r8 = 3
            java.lang.String r6 = "ws:"
            r7 = r5
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L35
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0L()
            java.lang.String r0 = "http:"
        L15:
            r1.append(r0)
            java.lang.String r0 = r10.substring(r8)
            java.lang.String r3 = X.AnonymousClass000.A0G(r0, r1)
        L20:
            X.13n r2 = new X.13n
            r2.<init>()
            r0 = 0
            java.lang.Integer r1 = r2.A03(r3, r0)
            java.lang.Integer r0 = X.AnonymousClass001.A00
            if (r1 != r0) goto L45
            X.13m r0 = r2.A04()
            r9.A03 = r0
            return
        L35:
            r8 = 4
            java.lang.String r6 = "wss:"
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L20
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0L()
            java.lang.String r0 = "https:"
            goto L15
        L45:
            java.lang.String r0 = "unexpected url: "
            java.lang.String r0 = X.AnonymousClass002.A02(r0, r3)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)
            throw r0
        L50:
            java.lang.String r0 = "url == null"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0B(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C133213r.A01(java.lang.String):void");
    }

    public final C133313s A00() {
        if (this.A03 != null) {
            return new C133313s(this);
        }
        throw AnonymousClass000.A0A("url == null");
    }

    public final void A02(String str, String str2) {
        C11650vb c11650vb = this.A02;
        C11650vb.A01(str, str2);
        c11650vb.A02(str);
        c11650vb.A03(str, str2);
    }

    public final void A03(String str, AnonymousClass145 anonymousClass145) {
        String str2;
        if (str == null) {
            throw AnonymousClass000.A0B("method == null");
        }
        if (str.length() == 0) {
            throw AnonymousClass000.A09("method.length() == 0");
        }
        if (anonymousClass145 != null) {
            if (!AnonymousClass147.A00(str)) {
                str2 = " must not have a request body.";
                throw AnonymousClass000.A09(AnonymousClass002.A07("method ", str, str2));
            }
            this.A01 = str;
            this.A04 = anonymousClass145;
        }
        if (AnonymousClass147.A01(str)) {
            str2 = " must have a request body.";
            throw AnonymousClass000.A09(AnonymousClass002.A07("method ", str, str2));
        }
        this.A01 = str;
        this.A04 = anonymousClass145;
    }

    public C133213r() {
        this.A01 = TigonRequest.GET;
        this.A02 = new C11650vb();
    }

    public C133213r(C133313s c133313s) {
        this.A03 = c133313s.A03;
        this.A01 = c133313s.A01;
        this.A04 = c133313s.A04;
        this.A00 = c133313s.A00;
        this.A02 = C11650vb.A00(c133313s.A02);
    }
}
