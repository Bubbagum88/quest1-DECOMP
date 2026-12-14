package X;

import com.google.common.base.Objects;
import java.util.Arrays;
import java.util.Optional;

/* renamed from: X.0sW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0sW {
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final EnumC10640st A04;
    public final Optional A05;
    public final Optional A06;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0sW c0sW = (C0sW) obj;
            if (this.A01 != c0sW.A01 || this.A03 != c0sW.A03 || this.A02 != c0sW.A02 || this.A00 != c0sW.A00 || this.A04 != c0sW.A04 || !Objects.equal(this.A06, c0sW.A06) || !Objects.equal(this.A05, c0sW.A05)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.A01), Long.valueOf(this.A03), Long.valueOf(this.A02), Long.valueOf(this.A00), this.A04, this.A06, this.A05});
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("FeatureRowCountResult{featureId=");
        A0O.append(this.A01);
        A0O.append(", featureGroupId=");
        A0O.append(this.A03);
        A0O.append(", totalRowCount=");
        A0O.append(this.A02);
        A0O.append(", eligibleRowCount=");
        A0O.append(this.A00);
        A0O.append(", propertyType=");
        A0O.append(this.A04);
        A0O.append(", queryStartTime=");
        A0O.append(this.A06);
        A0O.append(", queryEndTime=");
        A0O.append(this.A05);
        return AnonymousClass000.A0J(A0O, '}');
    }

    public C0sW(EnumC10640st enumC10640st, Optional optional, Optional optional2, long j, long j2, long j3, long j4) {
        this.A01 = j;
        this.A03 = j2;
        this.A02 = j3;
        this.A00 = j4;
        this.A04 = enumC10640st;
        this.A06 = optional;
        this.A05 = optional2;
    }
}
