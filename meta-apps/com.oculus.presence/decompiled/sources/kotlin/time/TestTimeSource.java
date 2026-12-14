package kotlin.time;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public final class TestTimeSource extends AbstractLongTimeSource {
    public long reading;

    public TestTimeSource() {
        super(DurationUnit.NANOSECONDS);
    }

    /* renamed from: overflow-LRDsOJo, reason: not valid java name */
    private final void m1516overflowLRDsOJo(long j) {
        StringBuilder A0o = AnonymousClass000.A0o("TestTimeSource will overflow if its reading ");
        A0o.append(this.reading);
        A0o.append("ns is advanced by ");
        A0o.append((Object) Duration.m1432toStringimpl(j));
        throw AnonymousClass000.A0Z(AnonymousClass000.A0l(A0o, '.'));
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0023, code lost:
    
        if ((r3 ^ r1) < 0) goto L10;
     */
    /* renamed from: plusAssign-LRDsOJo, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void m1517plusAssignLRDsOJo(long r10) {
        /*
            r9 = this;
            kotlin.time.DurationUnit r0 = r9.unit
            long r7 = kotlin.time.Duration.m1429toLongimpl(r10, r0)
            r1 = -9223372036854775808
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L2a
            r1 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L2a
            long r3 = r9.reading
            long r1 = r3 + r7
            long r7 = r7 ^ r3
            r5 = 0
            int r0 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r0 < 0) goto L41
            long r3 = r3 ^ r1
            int r0 = (r3 > r5 ? 1 : (r3 == r5 ? 0 : -1))
            if (r0 >= 0) goto L41
        L25:
            r9.m1516overflowLRDsOJo(r10)
            r0 = 0
            throw r0
        L2a:
            kotlin.time.DurationUnit r0 = r9.unit
            double r5 = kotlin.time.Duration.m1426toDoubleimpl(r10, r0)
            long r0 = r9.reading
            double r3 = (double) r0
            double r3 = r3 + r5
            r1 = 4890909195324358656(0x43e0000000000000, double:9.223372036854776E18)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 > 0) goto L25
            r1 = -4332462841530417152(0xc3e0000000000000, double:-9.223372036854776E18)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L25
            long r1 = (long) r3
        L41:
            r9.reading = r1
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.time.TestTimeSource.m1517plusAssignLRDsOJo(long):void");
    }

    @Override // kotlin.time.AbstractLongTimeSource
    public long read() {
        return this.reading;
    }
}
