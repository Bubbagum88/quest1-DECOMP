package X;

/* renamed from: X.10a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C138510a {
    public static final void A00(int i, int i2, int i3, int i4, int i5) {
        boolean A0h = AnonymousClass001.A0h(i4);
        Integer valueOf = Integer.valueOf(i4);
        C0G7.A04("count (%d) ! >= 0", new Object[]{valueOf}, A0h);
        boolean A0h2 = AnonymousClass001.A0h(i);
        Integer valueOf2 = Integer.valueOf(i);
        C0G7.A04("offset (%d) ! >= 0", new Object[]{valueOf2}, A0h2);
        boolean A0h3 = AnonymousClass001.A0h(i3);
        Integer valueOf3 = Integer.valueOf(i3);
        C0G7.A04("otherOffset (%d) ! >= 0", new Object[]{valueOf3}, A0h3);
        C0G7.A04("offset (%d) + count (%d) ! <= %d", new Object[]{valueOf2, valueOf, Integer.valueOf(i5)}, C06910gm.A1W(i + i4, i5));
        C0G7.A04("otherOffset (%d) + count (%d) ! <= %d", new Object[]{valueOf3, valueOf, Integer.valueOf(i2)}, C06910gm.A1W(i3 + i4, i2));
    }
}
