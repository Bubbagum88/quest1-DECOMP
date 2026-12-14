package X;

import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.1Ke, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03081Ke extends C0Pt {
    public final long A00;
    public final long A01;
    public final Long A02;
    public final boolean A03;
    public final Long A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C03081Ke) {
                C03081Ke c03081Ke = (C03081Ke) obj;
                if (this.A01 != c03081Ke.A01 || this.A03 != c03081Ke.A03 || this.A00 != c03081Ke.A00 || !Intrinsics.areEqual(this.A02, c03081Ke.A02) || !Intrinsics.areEqual(this.A04, c03081Ke.A04) || !Intrinsics.areEqual((Object) null, (Object) null)) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int hashCode = Long.valueOf(this.A01).hashCode() * 31;
        boolean z = this.A03;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int hashCode2 = (((hashCode + i) * 31) + Long.valueOf(this.A00).hashCode()) * 31;
        Long l = -1L;
        return (((((hashCode2 + l.hashCode()) * 31) + AnonymousClass001.A06(this.A02)) * 31) + AnonymousClass001.A06(this.A04)) * 31;
    }

    public C03081Ke(Long l, Long l2, long j, long j2, boolean z) {
        this.A01 = j;
        this.A03 = z;
        this.A00 = j2;
        this.A02 = l;
        this.A04 = l2;
    }
}
