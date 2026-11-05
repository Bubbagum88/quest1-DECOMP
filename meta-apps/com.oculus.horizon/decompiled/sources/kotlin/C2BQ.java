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
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BQ {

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
    public C2Bf A08;

    @NonNull
    @ColumnInfo(name = "input")
    public C09321ui A09;

    @NonNull
    @ColumnInfo(name = "output")
    public C09321ui A0A;

    @NonNull
    @ColumnInfo(name = "state")
    public C2CC A0B;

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

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C2BQ c2bq = (C2BQ) obj;
            if (this.A03 == c2bq.A03 && this.A04 == c2bq.A04 && this.A02 == c2bq.A02 && this.A00 == c2bq.A00 && this.A01 == c2bq.A01 && this.A06 == c2bq.A06 && this.A05 == c2bq.A05 && this.A07 == c2bq.A07 && this.A0H == c2bq.A0H && this.A0E.equals(c2bq.A0E) && this.A0B == c2bq.A0B && this.A0G.equals(c2bq.A0G)) {
                String str = this.A0F;
                String str2 = c2bq.A0F;
                if (str != null) {
                    if (str.equals(str2)) {
                    }
                } else if (str2 != null) {
                    return false;
                }
                return this.A09.equals(c2bq.A09) && this.A0A.equals(c2bq.A0A) && this.A08.equals(c2bq.A08) && this.A0C == c2bq.A0C && this.A0D == c2bq.A0D;
            }
        }
        return false;
    }

    static {
        C20A.A01("WorkSpec");
    }

    public static C2BQ A01(Cursor cursor, String str, String str2, int i, int i2) {
        C2BQ c2bq = new C2BQ(str, str2);
        c2bq.A0B = C2BY.A03(cursor.getInt(i));
        c2bq.A0F = cursor.getString(i2);
        return c2bq;
    }

    public static void A02(Cursor cursor, C2Bf c2Bf, C2BQ c2bq, int i, boolean z) {
        c2bq.A0H = z;
        c2bq.A0D = C2BY.A05(cursor.getInt(i));
        c2bq.A08 = c2Bf;
    }

    public static void A06(C2BQ c2bq) {
        c2bq.A0B = C2CC.ENQUEUED;
        C09321ui c09321ui = C09321ui.A01;
        c2bq.A09 = c09321ui;
        c2bq.A0A = c09321ui;
        c2bq.A08 = C2Bf.A08;
        Integer num = AnonymousClass004.A00;
        c2bq.A0C = num;
        c2bq.A01 = 30000L;
        c2bq.A07 = -1L;
        c2bq.A0D = num;
    }

    public final long A07() {
        long jCurrentTimeMillis;
        long jMin;
        int i;
        if (this.A0B != C2CC.ENQUEUED || (i = this.A00) <= 0) {
            long j = this.A04;
            if (j != 0) {
                long jCurrentTimeMillis2 = System.currentTimeMillis();
                jMin = this.A06;
                if (jMin == 0) {
                    jMin = this.A03 + jCurrentTimeMillis2;
                }
                long j2 = this.A02;
                if (j2 != j) {
                    jCurrentTimeMillis = jMin == 0 ? j2 * (-1) : 0L;
                    jMin += j;
                } else if (jMin != 0) {
                    jCurrentTimeMillis = j;
                }
            } else {
                jCurrentTimeMillis = this.A06;
                if (jCurrentTimeMillis == 0) {
                    jCurrentTimeMillis = System.currentTimeMillis();
                }
                jMin = this.A03;
            }
        } else {
            Integer num = this.A0C;
            Integer num2 = AnonymousClass004.A01;
            long j3 = this.A01;
            long jScalb = num == num2 ? j3 * i : (long) Math.scalb(j3, i - 1);
            jCurrentTimeMillis = this.A06;
            jMin = Math.min(18000000L, jScalb);
        }
        return jMin + jCurrentTimeMillis;
    }

    public final int hashCode() {
        int iA00 = (((C08540qd.A00(C08540qd.A00(C08540qd.A00((((((C08520qb.A07(this.A0G, (C08540qd.A06(this.A0E) + this.A0B.hashCode()) * 31) + C08540qd.A07(this.A0F)) * 31) + this.A09.hashCode()) * 31) + this.A0A.hashCode()) * 31, this.A03), this.A04), this.A02) + this.A08.hashCode()) * 31) + this.A00) * 31;
        int iIntValue = this.A0C.intValue();
        int iA002 = (C08540qd.A00(C08540qd.A00(C08540qd.A00(C08540qd.A00((iA00 + (1 != iIntValue ? "EXPONENTIAL" : "LINEAR").hashCode() + iIntValue) * 31, this.A01), this.A06), this.A05), this.A07) + (this.A0H ? 1 : 0)) * 31;
        int iIntValue2 = this.A0D.intValue();
        return iA002 + (1 != iIntValue2 ? "RUN_AS_NON_EXPEDITED_WORK_REQUEST" : "DROP_WORK_REQUEST").hashCode() + iIntValue2;
    }

    @NonNull
    public final String toString() {
        return C003303x.A09("{WorkSpec: ", this.A0E, "}");
    }

    public C2BQ(@NonNull String str, @NonNull String str2) {
        A06(this);
        this.A0E = str;
        this.A0G = str2;
    }

    public static int A00(Cursor cursor, C2BQ c2bq, int i, int i2, int i3) {
        c2bq.A05 = cursor.getLong(i);
        c2bq.A07 = cursor.getLong(i2);
        return cursor.getInt(i3);
    }

    public static void A03(Cursor cursor, C2BQ c2bq, int i, int i2, int i3) {
        c2bq.A09 = C09321ui.A00(cursor.getBlob(i));
        c2bq.A0A = C09321ui.A00(cursor.getBlob(i2));
        c2bq.A03 = cursor.getLong(i3);
    }

    public static void A04(Cursor cursor, C2BQ c2bq, int i, int i2, int i3) {
        c2bq.A0C = C2BY.A04(cursor.getInt(i));
        c2bq.A01 = cursor.getLong(i2);
        c2bq.A06 = cursor.getLong(i3);
    }

    public static void A05(Cursor cursor, C2BQ c2bq, int i, int i2, int i3) {
        c2bq.A04 = cursor.getLong(i);
        c2bq.A02 = cursor.getLong(i2);
        c2bq.A00 = cursor.getInt(i3);
    }

    public C2BQ(@NonNull C2BQ c2bq) {
        A06(this);
        this.A0E = c2bq.A0E;
        this.A0G = c2bq.A0G;
        this.A0B = c2bq.A0B;
        this.A0F = c2bq.A0F;
        this.A09 = new C09321ui(c2bq.A09);
        this.A0A = new C09321ui(c2bq.A0A);
        this.A03 = c2bq.A03;
        this.A04 = c2bq.A04;
        this.A02 = c2bq.A02;
        this.A08 = new C2Bf(c2bq.A08);
        this.A00 = c2bq.A00;
        this.A0C = c2bq.A0C;
        this.A01 = c2bq.A01;
        this.A06 = c2bq.A06;
        this.A05 = c2bq.A05;
        this.A07 = c2bq.A07;
        this.A0H = c2bq.A0H;
        this.A0D = c2bq.A0D;
    }
}
