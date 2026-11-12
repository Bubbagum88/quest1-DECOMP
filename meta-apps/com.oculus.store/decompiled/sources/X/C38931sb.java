package X;

import java.util.Map;

/* renamed from: X.1sb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38931sb {
    public final Map<EnumC38891sU, C39001sr> A00 = AnonymousClass000.A0y();
    public final long A01;

    public C38931sb(int i) {
        this.A01 = i;
    }

    public static final long A00(EnumC38891sU enumC38891sU, C38931sb c38931sb) {
        C39001sr c39001sr = c38931sb.A00.get(enumC38891sU);
        if (c39001sr != null) {
            return c39001sr.A00;
        }
        return -1L;
    }

    public final String toString() {
        long j = this.A01;
        Map<EnumC38891sU, C39001sr> map = this.A00;
        StringBuilder sbA0q = AnonymousClass001.A0q("FabricCommitPoint{mCommitNumber=", j);
        sbA0q.append(", mPoints=");
        sbA0q.append(map);
        return AnonymousClass002.A0t(sbA0q);
    }
}
