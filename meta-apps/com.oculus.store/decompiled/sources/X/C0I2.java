package X;

import android.net.Uri;
import java.util.List;

/* renamed from: X.0I2, reason: invalid class name */
/* loaded from: classes.dex */
public class C0I2 extends AbstractC04250Hz {
    public final long A00;
    public final Uri A01;
    public final C0HV A02;
    public final C0I8 A03;
    public final C0I9 A04;
    public final String A05;
    public final String A06;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C0I2(C0SU c0su, C0I8 c0i8, String str, String str2, List list, List list2, List list3, List list4, long j, long j2) {
        C0I9 c0i9;
        super(c0su, c0i8, list, list2, list3, list4, j);
        String strA0o = str;
        this.A01 = Uri.parse(((C04690Ju) AnonymousClass001.A0b(list)).A03);
        long j3 = c0i8.A00;
        C0HV c0hv = j3 <= 0 ? null : new C0HV(null, c0i8.A01, j3);
        this.A02 = c0hv;
        if (str == null) {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append(c0su.A0Z);
            sbA0l.append(".");
            sbA0l.append(c0su.A0Y);
            strA0o = AnonymousClass002.A0o(".", sbA0l, j);
        }
        this.A05 = strA0o;
        this.A06 = str2;
        this.A00 = j2;
        if (c0hv != null) {
            c0i9 = 0;
        } else {
            final C0HV c0hv2 = new C0HV(null, 0L, -1L);
            c0i9 = new C0HY(c0hv2) { // from class: X.0I9
                public final C0HV A00;

                {
                    this.A00 = c0hv2;
                }

                @Override // X.C0HY
                public final long A5g(long j4, long j5) {
                    return 1L;
                }

                @Override // X.C0HY
                public final long A6p(long j4, long j5) {
                    return j5;
                }

                @Override // X.C0HY
                public final long A7F(long j4, long j5) {
                    return 0L;
                }

                @Override // X.C0HY
                public final long A7G() {
                    return 0L;
                }

                @Override // X.C0HY
                public final long A8V(long j4, long j5) {
                    return -9223372036854775807L;
                }

                @Override // X.C0HY
                public final int A8u(long j4) {
                    return -1;
                }

                @Override // X.C0HY
                public final long A9U(long j4) {
                    return 1L;
                }

                @Override // X.C0HY
                public final long A9V(long j4, long j5) {
                    return 0L;
                }

                @Override // X.C0HY
                public final long A9W(long j4) {
                    return -1L;
                }

                @Override // X.C0HY
                public final C0HV A9X(long j4) {
                    return this.A00;
                }

                @Override // X.C0HY
                public final long AA5(long j4) {
                    return 0L;
                }

                @Override // X.C0HY
                public final boolean ABZ() {
                    return true;
                }
            };
        }
        this.A04 = c0i9;
        this.A03 = c0i8;
    }
}
