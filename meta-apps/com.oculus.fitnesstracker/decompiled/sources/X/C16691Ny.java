package X;

import android.database.Cursor;
import java.util.ArrayList;
import java.util.List;
import java.util.UUID;

/* renamed from: X.1Ny, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16691Ny {
    public static final InterfaceC001001m A0I;
    public int A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public long A06;
    public long A07;
    public C1OV A08;
    public C148715a A09;
    public C148715a A0A;
    public C1PJ A0B;
    public Integer A0C;
    public Integer A0D;
    public String A0E;
    public String A0F;
    public String A0G;
    public boolean A0H;

    /* JADX WARN: Code restructure failed: missing block: B:34:0x007a, code lost:
    
        if (r1.equals(r0) == false) goto L36;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r8) {
        /*
            r7 = this;
            r6 = 1
            if (r7 == r8) goto Lab
            r5 = 0
            if (r8 == 0) goto L7c
            java.lang.Class r1 = r7.getClass()
            java.lang.Class r0 = r8.getClass()
            if (r1 != r0) goto L7c
            X.1Ny r8 = (X.C16691Ny) r8
            long r3 = r7.A03
            long r1 = r8.A03
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L7c
            long r3 = r7.A04
            long r1 = r8.A04
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L7c
            long r3 = r7.A02
            long r1 = r8.A02
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L7c
            int r1 = r7.A00
            int r0 = r8.A00
            if (r1 != r0) goto L7c
            long r3 = r7.A01
            long r1 = r8.A01
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L7c
            long r3 = r7.A06
            long r1 = r8.A06
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L7c
            long r3 = r7.A05
            long r1 = r8.A05
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L7c
            long r3 = r7.A07
            long r1 = r8.A07
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L7c
            boolean r1 = r7.A0H
            boolean r0 = r8.A0H
            if (r1 != r0) goto L7c
            java.lang.String r1 = r7.A0E
            java.lang.String r0 = r8.A0E
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            X.1PJ r1 = r7.A0B
            X.1PJ r0 = r8.A0B
            if (r1 != r0) goto L7c
            java.lang.String r1 = r7.A0G
            java.lang.String r0 = r8.A0G
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            java.lang.String r1 = r7.A0F
            java.lang.String r0 = r8.A0F
            if (r1 == 0) goto L7d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L80
        L7c:
            return r5
        L7d:
            if (r0 == 0) goto L80
            return r5
        L80:
            X.15a r1 = r7.A09
            X.15a r0 = r8.A09
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            X.15a r1 = r7.A0A
            X.15a r0 = r8.A0A
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            X.1OV r1 = r7.A08
            X.1OV r0 = r8.A08
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            java.lang.Integer r1 = r7.A0C
            java.lang.Integer r0 = r8.A0C
            if (r1 != r0) goto L7c
            java.lang.Integer r1 = r7.A0D
            java.lang.Integer r0 = r8.A0D
            if (r1 == r0) goto Lab
            r6 = 0
        Lab:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16691Ny.equals(java.lang.Object):boolean");
    }

    static {
        C16v.A01("WorkSpec");
        A0I = new InterfaceC001001m() { // from class: X.1My
            @Override // X.InterfaceC001001m
            public final /* bridge */ /* synthetic */ Object apply(Object input) {
                List<C16461Mx> list = (List) input;
                if (list == null) {
                    return null;
                }
                ArrayList A0Q = AnonymousClass001.A0Q(list.size());
                for (C16461Mx c16461Mx : list) {
                    List list2 = c16461Mx.A04;
                    C148715a c148715a = (list2 == null || list2.isEmpty()) ? C148715a.A01 : (C148715a) c16461Mx.A04.get(0);
                    A0Q.add(new C1O7(c16461Mx.A01, c148715a, c16461Mx.A02, c16461Mx.A05, UUID.fromString(c16461Mx.A03), c16461Mx.A00));
                }
                return A0Q;
            }
        };
    }

    public static void A03(C16691Ny c16691Ny) {
        c16691Ny.A0B = C1PJ.ENQUEUED;
        C148715a c148715a = C148715a.A01;
        c16691Ny.A09 = c148715a;
        c16691Ny.A0A = c148715a;
        c16691Ny.A08 = C1OV.A08;
        Integer num = AnonymousClass003.A00;
        c16691Ny.A0C = num;
        c16691Ny.A01 = 30000L;
        c16691Ny.A07 = -1L;
        c16691Ny.A0D = num;
    }

    public final long A04() {
        long j;
        long j2;
        int i;
        if (this.A0B != C1PJ.ENQUEUED || (i = this.A00) <= 0) {
            long j3 = this.A04;
            if (j3 != 0) {
                long currentTimeMillis = System.currentTimeMillis();
                long j4 = this.A06;
                j2 = j4 == 0 ? currentTimeMillis + this.A03 : j4;
                long j5 = this.A02;
                if (j5 != j3) {
                    j = j4 == 0 ? j5 * (-1) : 0L;
                    j2 += j3;
                } else if (j4 != 0) {
                    j = j3;
                }
            } else {
                j = this.A06;
                if (j == 0) {
                    j = System.currentTimeMillis();
                }
                j2 = this.A03;
            }
        } else {
            Integer num = this.A0C;
            Integer num2 = AnonymousClass003.A01;
            long j6 = this.A01;
            long scalb = num == num2 ? j6 * i : (long) Math.scalb(j6, i - 1);
            j = this.A06;
            j2 = Math.min(18000000L, scalb);
        }
        return j2 + j;
    }

    public final int hashCode() {
        int A09 = C06920gn.A09(this.A0G, C06910gm.A0A(this.A0B, this.A0E.hashCode() * 31));
        String str = this.A0F;
        int A0A = (C06910gm.A0A(this.A08, C06910gm.A03(C06910gm.A03(C06910gm.A03(C06910gm.A0A(this.A0A, C06910gm.A0A(this.A09, (A09 + (str != null ? str.hashCode() : 0)) * 31)), this.A03), this.A04), this.A02)) + this.A00) * 31;
        int intValue = this.A0C.intValue();
        int A03 = (C06910gm.A03(C06910gm.A03(C06910gm.A03(C06910gm.A03((A0A + (1 != intValue ? "EXPONENTIAL" : "LINEAR").hashCode() + intValue) * 31, this.A01), this.A06), this.A05), this.A07) + (this.A0H ? 1 : 0)) * 31;
        int intValue2 = this.A0D.intValue();
        return A03 + (1 != intValue2 ? "RUN_AS_NON_EXPEDITED_WORK_REQUEST" : "DROP_WORK_REQUEST").hashCode() + intValue2;
    }

    public final String toString() {
        return C000200j.A0H("{WorkSpec: ", this.A0E, "}");
    }

    public C16691Ny(C16691Ny other) {
        A03(this);
        this.A0E = other.A0E;
        this.A0G = other.A0G;
        this.A0B = other.A0B;
        this.A0F = other.A0F;
        this.A09 = new C148715a(other.A09);
        this.A0A = new C148715a(other.A0A);
        this.A03 = other.A03;
        this.A04 = other.A04;
        this.A02 = other.A02;
        this.A08 = new C1OV(other.A08);
        this.A00 = other.A00;
        this.A0C = other.A0C;
        this.A01 = other.A01;
        this.A06 = other.A06;
        this.A05 = other.A05;
        this.A07 = other.A07;
        this.A0H = other.A0H;
        this.A0D = other.A0D;
    }

    public static int A00(Cursor cursor, C16691Ny c16691Ny, int i, int i2, int i3) {
        c16691Ny.A05 = cursor.getLong(i);
        c16691Ny.A07 = cursor.getLong(i2);
        return cursor.getInt(i3);
    }

    public static void A01(Cursor cursor, C16691Ny c16691Ny, int i, int i2, int i3) {
        c16691Ny.A09 = C148715a.A00(cursor.getBlob(i));
        c16691Ny.A0A = C148715a.A00(cursor.getBlob(i2));
        c16691Ny.A03 = cursor.getLong(i3);
    }

    public static void A02(Cursor cursor, C16691Ny c16691Ny, int i, int i2, int i3) {
        c16691Ny.A04 = cursor.getLong(i);
        c16691Ny.A02 = cursor.getLong(i2);
        c16691Ny.A00 = cursor.getInt(i3);
    }

    public C16691Ny(String id, String workerClassName) {
        A03(this);
        this.A0E = id;
        this.A0G = workerClassName;
    }
}
