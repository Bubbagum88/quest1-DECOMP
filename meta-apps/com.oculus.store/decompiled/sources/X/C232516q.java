package X;

import java.util.Random;

/* renamed from: X.16q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C232516q {
    public static C232516q A02;
    public int A00 = 1;
    public final boolean A01 = true;
    public static final String A04 = C232516q.class.getName();
    public static final Random A03 = new Random();

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o(A04);
        sbA0o.append(AbstractC11410ei.A0F(AbstractC10410d4.A0K("\n            \n            SamplingRate: ", "\n            ", 1)));
        AbstractC10410d4.A0l("\nHasUserConfig: ", sbA0o, true);
        sbA0o.append(AbstractC11410ei.A0F(AnonymousClass000.A0i("\n            ", AnonymousClass001.A0s("\n            \n            InUserConfig: ", false))));
        sbA0o.append(AbstractC11410ei.A0F(AnonymousClass000.A0i("\n            ", AnonymousClass001.A0s("\n            \n            InSessionlessConfig: ", false))));
        AbstractC10410d4.A0k("\nCollectionControlChecksum: ", sbA0o, 0L);
        AbstractC10410d4.A0l("\nRequiresCollectionControlCheck: ", sbA0o, false);
        AbstractC10410d4.A0l("\nPlatformSamplingEnabled: ", sbA0o, false);
        return sbA0o.toString();
    }
}
