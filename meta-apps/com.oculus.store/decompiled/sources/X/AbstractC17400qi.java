package X;

/* renamed from: X.0qi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17400qi {
    public static final long A00(long j) {
        char c;
        long j2;
        long j3;
        long jA00;
        long j4;
        long j5;
        if (j <= 0) {
            return 0L;
        }
        long jA02 = AbstractC17410qj.A02(EnumC17420qm.A07, 999999L);
        int i = ((int) j) & 1;
        if (i == (((int) jA02) & 1)) {
            c = 1;
            long j6 = j >> 1;
            long j7 = jA02 >> 1;
            if (i == 0) {
                j4 = j6 + j7;
                if (-4611686018426999999L > j4 || j4 >= 4611686018427000000L) {
                    jA00 = j4 / 1000000;
                    j5 = (jA00 << c) + 1;
                }
                j5 = j4 << c;
            } else {
                jA00 = AbstractC17410qj.A00(j6, j7);
                if (jA00 == 9223372036854759646L) {
                    throw new IllegalArgumentException("Summing infinite durations of different signs yields an undefined result.");
                }
                if (jA00 != 4611686018427387903L && jA00 != -4611686018427387903L) {
                    if (-4611686018426L <= jA00 && jA00 < 4611686018427L) {
                        j4 = jA00 * 1000000;
                        j5 = j4 << c;
                    } else if (jA00 < -4611686018427387903L) {
                        jA00 = -4611686018427387903L;
                    } else if (jA00 > 4611686018427387903L) {
                        jA00 = 4611686018427387903L;
                    }
                }
                j5 = (jA00 << c) + 1;
            }
        } else {
            c = 1;
            if (i == 1) {
                j2 = j >> 1;
                j3 = jA02 >> 1;
            } else {
                j2 = jA02 >> 1;
                j3 = j >> 1;
            }
            long j8 = j3 / 1000000;
            jA00 = AbstractC17410qj.A00(j2, j8);
            if (-4611686018426L <= jA00 && jA00 < 4611686018427L) {
                j4 = (jA00 * 1000000) + (j3 - (j8 * 1000000));
                j5 = j4 << c;
            }
            j5 = (jA00 << c) + 1;
        }
        return AbstractC17430qn.A00(j5);
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    public static final Object A01(InterfaceC17170qF interfaceC17170qF, long j) {
        InterfaceC17390qh interfaceC17390qh;
        if (j > 0) {
            String str = C31991g5.__redex_internal_original_name;
            C31991g5 c31991g5 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
            c31991g5.A0I();
            if (j < Long.MAX_VALUE) {
                InterfaceC32671hG interfaceC32671hGA5E = c31991g5.A01.A5E(InterfaceC32511gx.A00);
                if (!(interfaceC32671hGA5E instanceof InterfaceC17390qh) || (interfaceC17390qh = (InterfaceC17390qh) interfaceC32671hGA5E) == null) {
                    interfaceC17390qh = AbstractC17380qg.A00;
                }
                interfaceC17390qh.ALB(c31991g5, j);
            }
            Object objA0F = c31991g5.A0F();
            if (objA0F == EnumC11810fP.A02) {
                return objA0F;
            }
        }
        return C2RN.A00;
    }
}
