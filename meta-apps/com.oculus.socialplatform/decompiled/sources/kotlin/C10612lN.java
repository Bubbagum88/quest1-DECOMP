package kotlin;

import android.database.Cursor;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Embedded;
import androidx.room.Entity;
import androidx.room.Index;
import androidx.room.PrimaryKey;

@Entity(indices = {@Index({"schedule_requested_at"}), @Index({"period_start_time"})})
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2lN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10612lN {

    @IntRange(from = 0)
    @ColumnInfo(name = "run_attempt_count")
    public int A00;

    @ColumnInfo(name = "backoff_delay_duration")
    public long A01;

    @ColumnInfo(name = "flex_duration")
    public long A02;

    @ColumnInfo(name = "initial_delay")
    public long A03;

    @ColumnInfo(name = "interval_duration")
    public long A04;

    @ColumnInfo(name = "minimum_retention_duration")
    public long A05;

    @ColumnInfo(name = "period_start_time")
    public long A06;

    @ColumnInfo(name = "schedule_requested_at")
    public long A07;

    @NonNull
    @Embedded
    public C10622lO A08;

    @NonNull
    @ColumnInfo(name = "input")
    public C08842Pw A09;

    @NonNull
    @ColumnInfo(name = "output")
    public C08842Pw A0A;

    @NonNull
    @ColumnInfo(name = "state")
    public C2lG A0B;

    @NonNull
    @ColumnInfo(name = "backoff_policy")
    public Integer A0C;

    @NonNull
    @ColumnInfo(name = "out_of_quota_policy")
    public Integer A0D;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "id")
    public String A0E;

    @ColumnInfo(name = "input_merger_class_name")
    public String A0F;

    @NonNull
    @ColumnInfo(name = "worker_class_name")
    public String A0G;

    @ColumnInfo(name = "run_in_foreground")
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
            X.2lN r8 = (kotlin.C10612lN) r8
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
            X.2lG r1 = r7.A0B
            X.2lG r0 = r8.A0B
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
            X.2Pw r1 = r7.A09
            X.2Pw r0 = r8.A09
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            X.2Pw r1 = r7.A0A
            X.2Pw r0 = r8.A0A
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7c
            X.2lO r1 = r7.A08
            X.2lO r0 = r8.A08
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C10612lN.equals(java.lang.Object):boolean");
    }

    static {
        AbstractC11092nF.A01("WorkSpec");
    }

    public static void A03(C10612lN c10612lN) {
        c10612lN.A0B = C2lG.ENQUEUED;
        C08842Pw c08842Pw = C08842Pw.A01;
        c10612lN.A09 = c08842Pw;
        c10612lN.A0A = c08842Pw;
        c10612lN.A08 = C10622lO.A08;
        Integer num = AnonymousClass004.A00;
        c10612lN.A0C = num;
        c10612lN.A01 = 30000L;
        c10612lN.A07 = -1L;
        c10612lN.A0D = num;
    }

    public final long A04() {
        long j;
        long j2;
        int i;
        if (this.A0B != C2lG.ENQUEUED || (i = this.A00) <= 0) {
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
            Integer num2 = AnonymousClass004.A01;
            long j6 = this.A01;
            long scalb = num == num2 ? j6 * i : (long) Math.scalb(j6, i - 1);
            j = this.A06;
            j2 = Math.min(18000000L, scalb);
        }
        return j2 + j;
    }

    public final int hashCode() {
        int A01 = (((C1Gc.A01(C1Gc.A01(C1Gc.A01((((((C1Gc.A0A(this.A0G, (C1Ge.A04(this.A0E) + this.A0B.hashCode()) * 31) + C1Gc.A09(this.A0F)) * 31) + this.A09.hashCode()) * 31) + this.A0A.hashCode()) * 31, this.A03), this.A04), this.A02) + this.A08.hashCode()) * 31) + this.A00) * 31;
        int intValue = this.A0C.intValue();
        int A012 = (C1Gc.A01(C1Gc.A01(C1Gc.A01(C1Gc.A01((A01 + (1 != intValue ? "EXPONENTIAL" : "LINEAR").hashCode() + intValue) * 31, this.A01), this.A06), this.A05), this.A07) + (this.A0H ? 1 : 0)) * 31;
        int intValue2 = this.A0D.intValue();
        return A012 + (1 != intValue2 ? "RUN_AS_NON_EXPEDITED_WORK_REQUEST" : "DROP_WORK_REQUEST").hashCode() + intValue2;
    }

    public C10612lN(@NonNull String id, @NonNull String workerClassName) {
        A03(this);
        this.A0E = id;
        this.A0G = workerClassName;
    }

    public static int A00(Cursor cursor, C10612lN c10612lN, int i, int i2, int i3) {
        c10612lN.A05 = cursor.getLong(i);
        c10612lN.A07 = cursor.getLong(i2);
        return cursor.getInt(i3);
    }

    public static void A01(Cursor cursor, C10612lN c10612lN, int i, int i2, int i3) {
        c10612lN.A09 = C08842Pw.A00(cursor.getBlob(i));
        c10612lN.A0A = C08842Pw.A00(cursor.getBlob(i2));
        c10612lN.A03 = cursor.getLong(i3);
    }

    public static void A02(Cursor cursor, C10612lN c10612lN, int i, int i2, int i3) {
        c10612lN.A04 = cursor.getLong(i);
        c10612lN.A02 = cursor.getLong(i2);
        c10612lN.A00 = cursor.getInt(i3);
    }

    @NonNull
    public final String toString() {
        return C03K.A0C("{WorkSpec: ", this.A0E, "}");
    }

    public C10612lN(@NonNull C10612lN other) {
        A03(this);
        this.A0E = other.A0E;
        this.A0G = other.A0G;
        this.A0B = other.A0B;
        this.A0F = other.A0F;
        this.A09 = new C08842Pw(other.A09);
        this.A0A = new C08842Pw(other.A0A);
        this.A03 = other.A03;
        this.A04 = other.A04;
        this.A02 = other.A02;
        this.A08 = new C10622lO(other.A08);
        this.A00 = other.A00;
        this.A0C = other.A0C;
        this.A01 = other.A01;
        this.A06 = other.A06;
        this.A05 = other.A05;
        this.A07 = other.A07;
        this.A0H = other.A0H;
        this.A0D = other.A0D;
    }
}
