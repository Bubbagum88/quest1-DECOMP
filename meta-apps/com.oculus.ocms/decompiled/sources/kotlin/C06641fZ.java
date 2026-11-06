package kotlin;

import com.facebook.tigon.iface.TigonRequest;

/* renamed from: X.1fZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06641fZ {
    public Object A00;
    public String A01;
    public C1FM A02;
    public C06611fV A03;
    public C1h0 A04;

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
            if (r10 == 0) goto L4c
            r4 = 1
            r5 = 0
            r8 = 3
            java.lang.String r6 = "ws:"
            r7 = r5
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L35
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0U()
            java.lang.String r0 = "http:"
        L15:
            r1.append(r0)
            java.lang.String r0 = r10.substring(r8)
            java.lang.String r3 = kotlin.AnonymousClass000.A0Q(r0, r1)
        L20:
            X.1fU r2 = new X.1fU
            r2.<init>()
            r0 = 0
            java.lang.Integer r1 = r2.A02(r3, r0)
            java.lang.Integer r0 = kotlin.AnonymousClass003.A00
            if (r1 != r0) goto L45
            X.1fV r0 = r2.A03()
            r9.A03 = r0
            return
        L35:
            r8 = 4
            java.lang.String r6 = "wss:"
            boolean r0 = r3.regionMatches(r4, r5, r6, r7, r8)
            if (r0 == 0) goto L20
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0U()
            java.lang.String r0 = "https:"
            goto L15
        L45:
            java.lang.String r0 = "unexpected url: "
            java.lang.IllegalArgumentException r0 = kotlin.C04780kz.A0h(r0, r3)
            throw r0
        L4c:
            java.lang.String r0 = "url == null"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06641fZ.A01(java.lang.String):void");
    }

    public final C07001gN A00() {
        if (this.A03 != null) {
            return new C07001gN(this);
        }
        throw AnonymousClass000.A0H("url == null");
    }

    public final void A02(String str, String str2) {
        C1FM c1fm = this.A02;
        C1FM.A01(str, str2);
        c1fm.A03(str, str2);
    }

    public final void A03(String str, String str2) {
        C1FM c1fm = this.A02;
        C1FM.A01(str, str2);
        c1fm.A02(str);
        c1fm.A03(str, str2);
    }

    public final void A04(String str, C1h0 c1h0) {
        String str2;
        if (str == null) {
            throw AnonymousClass000.A0I("method == null");
        }
        if (str.length() == 0) {
            throw AnonymousClass000.A0G("method.length() == 0");
        }
        if (c1h0 != null) {
            if (!C1hB.A00(str)) {
                str2 = " must not have a request body.";
                throw AnonymousClass000.A0G(AnonymousClass008.A0C("method ", str, str2));
            }
            this.A01 = str;
            this.A04 = c1h0;
        }
        if (C1hB.A01(str)) {
            str2 = " must have a request body.";
            throw AnonymousClass000.A0G(AnonymousClass008.A0C("method ", str, str2));
        }
        this.A01 = str;
        this.A04 = c1h0;
    }

    public C06641fZ(C07001gN c07001gN) {
        this.A03 = c07001gN.A03;
        this.A01 = c07001gN.A01;
        this.A04 = c07001gN.A04;
        this.A00 = c07001gN.A00;
        this.A02 = C1FM.A00(c07001gN.A02);
    }

    public C06641fZ() {
        this.A01 = TigonRequest.GET;
        this.A02 = new C1FM();
    }
}
