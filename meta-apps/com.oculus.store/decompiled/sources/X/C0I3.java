package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.0I3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I3 extends C0I8 {
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final long A08;
    public final long A09;
    public final List<C0H8> A0A;

    public C0I3(C0HV c0hv, List list, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, long j10, long j11, long j12, long j13, long j14) {
        super(c0hv, j14, j11, j5, j4);
        this.A01 = j2;
        this.A08 = j12;
        this.A09 = j13;
        this.A02 = j3;
        this.A07 = j10;
        this.A06 = j9;
        this.A03 = j6;
        this.A05 = j8;
        this.A04 = j7;
        this.A0A = list.isEmpty() ? Collections.EMPTY_LIST : Collections.unmodifiableList(AnonymousClass000.A0v(list));
        this.A00 = j;
    }
}
