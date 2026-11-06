package X;

import java.util.Set;

/* renamed from: X.1fB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31501fB {
    public static final C31501fB A09 = new C31501fB(C1VU.A00);
    public final long A00;
    public final long A01;
    public final C1fC A02;
    public final Integer A03;
    public final Set<C31511fD> A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;

    public C31501fB(C31501fB c31501fB) {
        this.A06 = c31501fB.A06;
        this.A07 = c31501fB.A07;
        this.A02 = c31501fB.A02;
        this.A03 = c31501fB.A03;
        this.A05 = c31501fB.A05;
        this.A08 = c31501fB.A08;
        this.A04 = c31501fB.A04;
        this.A01 = c31501fB.A01;
        this.A00 = c31501fB.A00;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass().equals(obj.getClass())) {
            C31501fB c31501fB = (C31501fB) obj;
            if (this.A06 == c31501fB.A06 && this.A07 == c31501fB.A07 && this.A05 == c31501fB.A05 && this.A08 == c31501fB.A08 && this.A01 == c31501fB.A01 && this.A00 == c31501fB.A00 && C12060fs.areEqual(this.A02.A00, c31501fB.A02.A00) && this.A03 == c31501fB.A03) {
                return C12060fs.areEqual(this.A04, c31501fB.A04);
            }
        }
        return false;
    }

    public final int hashCode() {
        Integer num = this.A03;
        int iHashCode = (((((((((AbstractC27621Va.A00(num).hashCode() + num.intValue()) * 31) + (this.A06 ? 1 : 0)) * 31) + (this.A07 ? 1 : 0)) * 31) + (this.A05 ? 1 : 0)) * 31) + (this.A08 ? 1 : 0)) * 31;
        long j = this.A01;
        int i = (iHashCode + ((int) (j ^ (j >>> 32)))) * 31;
        long j2 = this.A00;
        int iHashCode2 = (((i + ((int) (j2 ^ (j2 >>> 32)))) * 31) + this.A04.hashCode()) * 31;
        Object obj = this.A02.A00;
        return iHashCode2 + (obj != null ? obj.hashCode() : 0);
    }

    public final String toString() {
        Integer num = this.A03;
        boolean z = this.A06;
        boolean z2 = this.A07;
        boolean z3 = this.A05;
        boolean z4 = this.A08;
        long j = this.A01;
        long j2 = this.A00;
        Set<C31511fD> set = this.A04;
        StringBuilder sbA0o = AnonymousClass000.A0o("Constraints{requiredNetworkType=");
        sbA0o.append(num != null ? AbstractC27621Va.A00(num) : "null");
        sbA0o.append(", requiresCharging=");
        sbA0o.append(z);
        sbA0o.append(", requiresDeviceIdle=");
        sbA0o.append(z2);
        sbA0o.append(", requiresBatteryNotLow=");
        sbA0o.append(z3);
        sbA0o.append(", requiresStorageNotLow=");
        sbA0o.append(z4);
        sbA0o.append(", contentTriggerUpdateDelayMillis=");
        sbA0o.append(j);
        sbA0o.append(", contentTriggerMaxDelayMillis=");
        sbA0o.append(j2);
        sbA0o.append(", contentUriTriggers=");
        sbA0o.append(set);
        return AnonymousClass000.A0i(", }", sbA0o);
    }

    public C31501fB(Integer num) {
        C12870ha c12870ha = C12870ha.A00;
        this.A02 = new C1fC(null);
        this.A03 = num;
        this.A06 = false;
        this.A07 = false;
        this.A05 = false;
        this.A08 = false;
        this.A01 = -1L;
        this.A00 = -1L;
        this.A04 = c12870ha;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1fC;LX/1Va;ZZZZJJLjava/util/Set<LX/1fD;>;)V */
    public C31501fB(C1fC c1fC, Integer num, Set set, long j, long j2, boolean z, boolean z2, boolean z3, boolean z4) {
        C12060fs.A0P(set, 8);
        this.A02 = c1fC;
        this.A03 = num;
        this.A06 = z;
        this.A07 = z2;
        this.A05 = z3;
        this.A08 = z4;
        this.A01 = j;
        this.A00 = j2;
        this.A04 = set;
    }
}
