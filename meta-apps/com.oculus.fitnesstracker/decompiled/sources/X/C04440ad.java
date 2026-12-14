package X;

import java.lang.reflect.Member;
import java.util.HashMap;

/* renamed from: X.0ad, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04440ad {
    public C007608z A00;
    public AbstractC007508y A01;
    public AbstractC007508y A02;
    public AbstractC007508y A03;
    public AbstractC007508y A04;
    public AbstractC007508y A05;
    public AbstractC007508y A06;
    public AbstractC007508y A07;
    public AbstractC007508y A08;
    public C06M[] A09;
    public C06M[] A0A = null;
    public final C0K6 A0B;
    public final boolean A0C;

    public static final void A00(C04440ad c04440ad, AbstractC007508y abstractC007508y, AbstractC007508y abstractC007508y2, String str) {
        if (abstractC007508y2 == null || abstractC007508y2.getClass() != abstractC007508y.getClass()) {
            if (c04440ad.A0C) {
                C0ZI.A04((Member) abstractC007508y.A0I());
            }
        } else {
            StringBuilder A0h = AnonymousClass000.A0h("Conflicting ");
            A0h.append(str);
            A0h.append(" creators: already had ");
            A0h.append(abstractC007508y2);
            A0h.append(", encountered ");
            throw AnonymousClass000.A0E(AnonymousClass000.A0M(abstractC007508y, A0h));
        }
    }

    public final void A01(AbstractC007508y abstractC007508y, C06M[] c06mArr) {
        A00(this, abstractC007508y, this.A03, "delegate");
        this.A03 = abstractC007508y;
        this.A09 = c06mArr;
    }

    public final void A02(AbstractC007508y abstractC007508y, C06M[] c06mArr) {
        Object put;
        A00(this, abstractC007508y, this.A07, "property-based");
        this.A07 = abstractC007508y;
        int length = c06mArr.length;
        if (length > 1) {
            HashMap A0j = AnonymousClass000.A0j();
            int i = 0;
            do {
                String str = c06mArr[i]._propName;
                if ((str.length() != 0 || c06mArr[i]._injectableValueId == null) && (put = A0j.put(str, Integer.valueOf(i))) != null) {
                    StringBuilder A0h = AnonymousClass000.A0h("Duplicate creator property \"");
                    A0h.append(str);
                    A0h.append("\" (index ");
                    A0h.append(put);
                    A0h.append(" vs ");
                    A0h.append(i);
                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(")", A0h));
                }
                i++;
            } while (i < length);
        }
        this.A0A = c06mArr;
    }

    public C04440ad(C0K6 c0k6, boolean z) {
        this.A0B = c0k6;
        this.A0C = z;
    }
}
