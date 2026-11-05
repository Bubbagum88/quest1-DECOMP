package kotlin;

import java.lang.reflect.Member;
import java.util.HashMap;

/* renamed from: X.2W7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W7 {
    public C2WO A00;
    public AbstractC11592Wf A01;
    public AbstractC11592Wf A02;
    public AbstractC11592Wf A03;
    public AbstractC11592Wf A04;
    public AbstractC11592Wf A05;
    public AbstractC11592Wf A06;
    public AbstractC11592Wf A07;
    public AbstractC11592Wf A08;
    public C2WN[] A09;
    public C2WN[] A0A = null;
    public final C11522Vi A0B;
    public final boolean A0C;

    public static final void A00(C2W7 c2w7, AbstractC11592Wf abstractC11592Wf, AbstractC11592Wf abstractC11592Wf2, String str) {
        if (abstractC11592Wf2 == null || abstractC11592Wf2.getClass() != abstractC11592Wf.getClass()) {
            if (c2w7.A0C) {
                C2Nn.A04((Member) abstractC11592Wf.A0G());
            }
        } else {
            StringBuilder sbA0f = AnonymousClass000.A0f("Conflicting ");
            sbA0f.append(str);
            sbA0f.append(" creators: already had ");
            sbA0f.append(abstractC11592Wf2);
            throw AnonymousClass000.A0H(AnonymousClass000.A0R(abstractC11592Wf, ", encountered ", sbA0f));
        }
    }

    public final void A01(AbstractC11592Wf abstractC11592Wf, C2WN[] c2wnArr) {
        A00(this, abstractC11592Wf, this.A03, "delegate");
        this.A03 = abstractC11592Wf;
        this.A09 = c2wnArr;
    }

    public final void A02(AbstractC11592Wf abstractC11592Wf, C2WN[] c2wnArr) {
        Object objPut;
        A00(this, abstractC11592Wf, this.A07, "property-based");
        this.A07 = abstractC11592Wf;
        int length = c2wnArr.length;
        if (length > 1) {
            HashMap mapA0l = AnonymousClass000.A0l();
            int i = 0;
            do {
                String str = c2wnArr[i]._propName;
                if ((str.length() != 0 || c2wnArr[i]._injectableValueId == null) && (objPut = mapA0l.put(str, Integer.valueOf(i))) != null) {
                    StringBuilder sbA0f = AnonymousClass000.A0f("Duplicate creator property \"");
                    sbA0f.append(str);
                    sbA0f.append("\" (index ");
                    sbA0f.append(objPut);
                    sbA0f.append(" vs ");
                    sbA0f.append(i);
                    throw AnonymousClass000.A0H(AnonymousClass000.A0U(")", sbA0f));
                }
                i++;
            } while (i < length);
        }
        this.A0A = c2wnArr;
    }

    public C2W7(C11522Vi c11522Vi, boolean z) {
        this.A0B = c11522Vi;
        this.A0C = z;
    }
}
