package kotlin;

import com.facebook.tigon.iface.TigonRequest;

/* renamed from: X.0fI, reason: invalid class name */
/* loaded from: classes.dex */
public class C0fI {
    public Object A00;
    public String A01;
    public C04540ew A02;
    public C0f3 A03;
    public C0fK A04;

    /* JADX WARN: Removed duplicated region for block: B:10:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0045  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.String r10) {
        /*
            r9 = this;
            r3 = r10
            if (r10 == 0) goto L54
            r4 = 1
            r5 = 0
            r8 = 3
            java.lang.String r6 = "ws:"
            r7 = r5
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L35
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0b()
            java.lang.String r0 = "http:"
        L15:
            r1.append(r0)
            java.lang.String r0 = r10.substring(r8)
            java.lang.String r3 = kotlin.AnonymousClass000.A0U(r0, r1)
        L20:
            X.0f2 r2 = new X.0f2
            r2.<init>()
            r0 = 0
            java.lang.Integer r1 = r2.A03(r3, r0)
            java.lang.Integer r0 = kotlin.AnonymousClass004.A00
            if (r1 != r0) goto L45
            X.0f3 r0 = r2.A04()
            r9.A03 = r0
            return
        L35:
            r8 = 4
            java.lang.String r6 = "wss:"
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L20
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0b()
            java.lang.String r0 = "https:"
            goto L15
        L45:
            java.lang.String r0 = "unexpected url: "
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r0)
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r3, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L54:
            java.lang.String r0 = "url == null"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0K(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0fI.A01(java.lang.String):void");
    }

    public final C0fJ A00() {
        if (this.A03 != null) {
            return new C0fJ(this);
        }
        throw AnonymousClass000.A0J("url == null");
    }

    public final void A02(String str, String str2) {
        C04540ew c04540ew = this.A02;
        C04540ew.A00(str, str2);
        c04540ew.A02(str, str2);
    }

    public final void A03(String str, String str2) {
        C04540ew c04540ew = this.A02;
        C04540ew.A00(str, str2);
        c04540ew.A01(str);
        c04540ew.A02(str, str2);
    }

    public final void A04(String str, C0fK c0fK) {
        String str2;
        if (str == null) {
            throw AnonymousClass000.A0K("method == null");
        }
        if (str.length() == 0) {
            throw AnonymousClass000.A0H("method.length() == 0");
        }
        if (c0fK != null) {
            if (!C04780fh.A00(str)) {
                str2 = " must not have a request body.";
                throw AnonymousClass000.A0H(C003303x.A09("method ", str, str2));
            }
            this.A01 = str;
            this.A04 = c0fK;
        }
        if (C04780fh.A01(str)) {
            str2 = " must have a request body.";
            throw AnonymousClass000.A0H(C003303x.A09("method ", str, str2));
        }
        this.A01 = str;
        this.A04 = c0fK;
    }

    public C0fI(C0fJ c0fJ) {
        this.A03 = c0fJ.A03;
        this.A01 = c0fJ.A01;
        this.A04 = c0fJ.A04;
        this.A00 = c0fJ.A00;
        this.A02 = c0fJ.A02.A01();
    }

    public C0fI() {
        this.A01 = TigonRequest.GET;
        this.A02 = new C04540ew();
    }
}
