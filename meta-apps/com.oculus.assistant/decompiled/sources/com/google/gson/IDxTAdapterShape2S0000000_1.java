package com.google.gson;

import X.AbstractC129911i;
import X.AnonymousClass000;
import X.AnonymousClass121;
import X.AnonymousClass128;
import X.C0S9;
import X.C11U;
import X.C11V;
import X.C11W;
import X.C129811g;
import X.C12N;
import X.C130911t;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class IDxTAdapterShape2S0000000_1 extends C11U {
    public final int A00;

    public IDxTAdapterShape2S0000000_1(int i) {
        this.A00 = i;
    }

    private final void A04(AbstractC129911i abstractC129911i, C11V c11v) {
        int i;
        int i2;
        String str;
        if (abstractC129911i == null || (abstractC129911i instanceof C12N)) {
            c11v.A05();
            return;
        }
        if (abstractC129911i instanceof C129811g) {
            C129811g c129811g = (C129811g) abstractC129911i;
            Object obj = c129811g.A00;
            boolean z = obj instanceof Number;
            if (z) {
                c11v.A07(c129811g.A02());
                return;
            }
            if (!(obj instanceof Boolean)) {
                c11v.A09(z ? c129811g.A02().toString() : (String) obj);
                return;
            }
            boolean A1S = C0S9.A1S(obj);
            C11V.A01(c11v);
            C11V.A00(c11v);
            c11v.A06.write(A1S ? "true" : "false");
            return;
        }
        if (abstractC129911i instanceof AnonymousClass121) {
            C11U.A00(c11v);
            Iterator it = ((AnonymousClass121) abstractC129911i).iterator();
            while (it.hasNext()) {
                A04((AbstractC129911i) it.next(), c11v);
            }
            i = 1;
            i2 = 2;
            str = "]";
        } else {
            if (!(abstractC129911i instanceof AnonymousClass128)) {
                throw AnonymousClass000.A09(AnonymousClass000.A0E(abstractC129911i.getClass(), AnonymousClass000.A0O("Couldn't write ")));
            }
            C11V.A01(c11v);
            i = 3;
            C11V.A02(c11v, "{", 3);
            Iterator it2 = ((AnonymousClass128) abstractC129911i).A00.entrySet().iterator();
            while (it2.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(it2);
                c11v.A08(C0S9.A0k(A0W));
                A04((AbstractC129911i) A0W.getValue(), c11v);
            }
            i2 = 5;
            str = "}";
        }
        C11V.A03(c11v, str, i, i2);
    }

    /* JADX WARN: Removed duplicated region for block: B:217:0x02e9  */
    /* JADX WARN: Removed duplicated region for block: B:219:0x02f1  */
    /* JADX WARN: Removed duplicated region for block: B:222:0x02f4 A[SYNTHETIC] */
    @Override // X.C11U
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object A01(X.C11W r12) {
        /*
            Method dump skipped, instructions count: 1020
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.IDxTAdapterShape2S0000000_1.A01(X.11W):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0043  */
    @Override // X.C11U
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void A02(X.C11V r4, java.lang.Object r5) {
        /*
            Method dump skipped, instructions count: 412
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.IDxTAdapterShape2S0000000_1.A02(X.11V, java.lang.Object):void");
    }

    private final AbstractC129911i A03(C11W c11w) {
        switch (c11w.A0F().intValue()) {
            case 0:
                AnonymousClass121 anonymousClass121 = new AnonymousClass121();
                c11w.A0J();
                while (c11w.A0P()) {
                    anonymousClass121.A00.add(A03(c11w));
                }
                c11w.A0L();
                return anonymousClass121;
            case 1:
            case 3:
            case 4:
            default:
                throw new IllegalArgumentException();
            case 2:
                AnonymousClass128 anonymousClass128 = new AnonymousClass128();
                c11w.A0K();
                while (c11w.A0P()) {
                    anonymousClass128.A00.put(c11w.A0H(), A03(c11w));
                }
                c11w.A0M();
                return anonymousClass128;
            case 5:
                return new C129811g(c11w.A0I());
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return new C129811g(new C130911t(c11w.A0I()));
            case 7:
                return new C129811g(Boolean.valueOf(c11w.A0Q()));
            case 8:
                c11w.A0N();
                return C12N.A00;
        }
    }
}
