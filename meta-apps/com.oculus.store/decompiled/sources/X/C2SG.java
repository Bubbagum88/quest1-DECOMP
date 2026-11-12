package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.google.common.base.Function;
import com.google.common.collect.ImmutableList;

/* renamed from: X.2SG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2SG implements Function {
    public final int $t;

    public C2SG(int i) {
        this.$t = i;
    }

    @Override // com.google.common.base.Function
    public final Object apply(Object obj) {
        C05030Lc c05030LcAAC;
        switch (this.$t) {
            case 0:
                C0T6 c0t6 = (C0T6) obj;
                C0SU c0su = C0SU.A0g;
                return AbstractC10410d4.A0O(c0t6.A00, ": ", c0t6.A01);
            case 1:
                AbstractC09850by<C10560dJ> abstractC09850by = C0VF.A02;
                return Integer.valueOf(((C10560dJ) obj).A0C);
            case 2:
                C06210Pu c06210Pu = (C06210Pu) obj;
                C06210Pu.A03(c06210Pu);
                c05030LcAAC = c06210Pu.A0C;
                break;
            case 3:
                return AnonymousClass000.A0g(((C0KP) obj).AAK());
            case 4:
                c05030LcAAC = ((C0MI) obj).AAC();
                break;
            case 5:
                C05030Lc c05030Lc = C05030Lc.A03;
                return Integer.valueOf(((C0MG) obj).A02);
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return Long.valueOf(((C09900c6) obj).A02);
            case 7:
                return Long.valueOf(((C09900c6) obj).A00);
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return obj;
            case 9:
                long j = ((C09900c6) obj).A02;
                if (j == -9223372036854775807L) {
                    j = 0;
                }
                return Long.valueOf(j);
            case 10:
                return ImmutableList.A04(Integer.valueOf(((C0JD) obj).A0H));
            default:
                return null;
        }
        return ImmutableList.A08(AbstractC13150i4.A01(new C2SG(5), c05030LcAAC.A02));
    }
}
