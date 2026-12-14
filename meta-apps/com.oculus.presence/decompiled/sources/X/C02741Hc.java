package X;

import java.lang.reflect.Member;
import java.util.HashMap;

/* renamed from: X.1Hc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02741Hc {
    public C02851Hp A00;
    public AbstractC02891Ht A01;
    public AbstractC02891Ht A02;
    public AbstractC02891Ht A03;
    public AbstractC02891Ht A04;
    public AbstractC02891Ht A05;
    public AbstractC02891Ht A06;
    public AbstractC02891Ht A07;
    public AbstractC02891Ht A08;
    public C02701Gy[] A09;
    public C02701Gy[] A0A = null;
    public final AbstractC01770wN A0B;
    public final boolean A0C;

    public static final void A00(C02741Hc c02741Hc, AbstractC02891Ht abstractC02891Ht, AbstractC02891Ht abstractC02891Ht2, String str) {
        if (abstractC02891Ht2 == null || abstractC02891Ht2.getClass() != abstractC02891Ht.getClass()) {
            if (c02741Hc.A0C) {
                C1H2.A03((Member) abstractC02891Ht.A0H());
            }
        } else {
            StringBuilder A0o = AnonymousClass000.A0o("Conflicting ");
            A0o.append(str);
            A0o.append(" creators: already had ");
            A0o.append(abstractC02891Ht2);
            A0o.append(", encountered ");
            throw AnonymousClass000.A0X(AnonymousClass000.A0j(abstractC02891Ht, A0o));
        }
    }

    public final void A01(AbstractC02891Ht abstractC02891Ht, C02701Gy[] c02701GyArr) {
        A00(this, abstractC02891Ht, this.A03, "delegate");
        this.A03 = abstractC02891Ht;
        this.A09 = c02701GyArr;
    }

    public final void A02(AbstractC02891Ht abstractC02891Ht, C02701Gy[] c02701GyArr) {
        Object put;
        A00(this, abstractC02891Ht, this.A07, "property-based");
        this.A07 = abstractC02891Ht;
        int length = c02701GyArr.length;
        if (length > 1) {
            HashMap A11 = AnonymousClass001.A11();
            int i = 0;
            do {
                String str = c02701GyArr[i]._propName;
                if ((str.length() != 0 || c02701GyArr[i]._injectableValueId == null) && (put = A11.put(str, Integer.valueOf(i))) != null) {
                    StringBuilder A0o = AnonymousClass000.A0o("Duplicate creator property \"");
                    A0o.append(str);
                    A0o.append("\" (index ");
                    A0o.append(put);
                    A0o.append(" vs ");
                    A0o.append(i);
                    throw AnonymousClass000.A0X(AnonymousClass000.A0k(")", A0o));
                }
                i++;
            } while (i < length);
        }
        this.A0A = c02701GyArr;
    }

    public C02741Hc(AbstractC01770wN abstractC01770wN, boolean z) {
        this.A0B = abstractC01770wN;
        this.A0C = z;
    }
}
