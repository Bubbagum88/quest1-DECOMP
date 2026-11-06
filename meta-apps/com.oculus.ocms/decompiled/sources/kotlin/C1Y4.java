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
import com.oculus.ocms.cloudbackup.CloudBackupResultHandler;

@Entity(indices = {@Index({"schedule_requested_at"}), @Index({"period_start_time"})})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Y4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Y4 {
    public static final String A0I = C1WM.A01("WorkSpec");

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
    public C1Xd A08;

    @NonNull
    @ColumnInfo(name = "input")
    public C1Y6 A09;

    @NonNull
    @ColumnInfo(name = "output")
    public C1Y6 A0A;

    @NonNull
    @ColumnInfo(name = "state")
    public C1ZI A0B;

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
            C1Y4 c1y4 = (C1Y4) obj;
            if (this.A03 == c1y4.A03 && this.A04 == c1y4.A04 && this.A02 == c1y4.A02 && this.A00 == c1y4.A00 && this.A01 == c1y4.A01 && this.A06 == c1y4.A06 && this.A05 == c1y4.A05 && this.A07 == c1y4.A07 && this.A0H == c1y4.A0H && this.A0E.equals(c1y4.A0E) && this.A0B == c1y4.A0B && this.A0G.equals(c1y4.A0G)) {
                String str = this.A0F;
                String str2 = c1y4.A0F;
                if (str != null) {
                    if (str.equals(str2)) {
                    }
                } else if (str2 != null) {
                    return false;
                }
                return this.A09.equals(c1y4.A09) && this.A0A.equals(c1y4.A0A) && this.A08.equals(c1y4.A08) && this.A0C == c1y4.A0C && this.A0D == c1y4.A0D;
            }
        }
        return false;
    }

    public static C1Y4 A01(Cursor cursor, String str, String str2, int i, int i2) {
        C1Y4 c1y4 = new C1Y4(str, str2);
        c1y4.A0B = C1Y9.A02(cursor.getInt(i));
        c1y4.A0F = cursor.getString(i2);
        return c1y4;
    }

    public static void A02(Cursor cursor, C1Xd c1Xd, C1Y4 c1y4, int i, boolean z) {
        c1y4.A0H = z;
        c1y4.A0D = C1Y9.A04(cursor.getInt(i));
        c1y4.A08 = c1Xd;
    }

    public static void A06(C1Y4 c1y4) {
        c1y4.A0B = C1ZI.ENQUEUED;
        C1Y6 c1y6 = C1Y6.A01;
        c1y4.A09 = c1y6;
        c1y4.A0A = c1y6;
        c1y4.A08 = C1Xd.A08;
        Integer num = AnonymousClass003.A00;
        c1y4.A0C = num;
        c1y4.A01 = CloudBackupResultHandler.SLEEP_TIME_MS;
        c1y4.A07 = -1L;
        c1y4.A0D = num;
    }

    public final long A07() {
        long jCurrentTimeMillis;
        long jMin;
        int i;
        if (this.A0B != C1ZI.ENQUEUED || (i = this.A00) <= 0) {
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
            Integer num2 = AnonymousClass003.A01;
            long j3 = this.A01;
            long jScalb = num == num2 ? j3 * i : (long) Math.scalb(j3, i - 1);
            jCurrentTimeMillis = this.A06;
            jMin = Math.min(18000000L, jScalb);
        }
        return jMin + jCurrentTimeMillis;
    }

    public final int hashCode() {
        int iA00 = (((C04780kz.A00(C04780kz.A00(C04780kz.A00((((((C04780kz.A05(this.A0G, (C04790l0.A02(this.A0E) + this.A0B.hashCode()) * 31) + C04790l0.A03(this.A0F)) * 31) + this.A09.hashCode()) * 31) + this.A0A.hashCode()) * 31, this.A03), this.A04), this.A02) + this.A08.hashCode()) * 31) + this.A00) * 31;
        int iIntValue = this.A0C.intValue();
        int iA002 = (C04780kz.A00(C04780kz.A00(C04780kz.A00(C04780kz.A00((iA00 + (1 != iIntValue ? "EXPONENTIAL" : "LINEAR").hashCode() + iIntValue) * 31, this.A01), this.A06), this.A05), this.A07) + (this.A0H ? 1 : 0)) * 31;
        int iIntValue2 = this.A0D.intValue();
        return iA002 + (1 != iIntValue2 ? "RUN_AS_NON_EXPEDITED_WORK_REQUEST" : "DROP_WORK_REQUEST").hashCode() + iIntValue2;
    }

    @NonNull
    public final String toString() {
        return AnonymousClass008.A0C("{WorkSpec: ", this.A0E, "}");
    }

    public C1Y4(@NonNull String str, @NonNull String str2) {
        A06(this);
        this.A0E = str;
        this.A0G = str2;
    }

    public static int A00(Cursor cursor, C1Y4 c1y4, int i, int i2, int i3) {
        c1y4.A05 = cursor.getLong(i);
        c1y4.A07 = cursor.getLong(i2);
        return cursor.getInt(i3);
    }

    public static void A03(Cursor cursor, C1Y4 c1y4, int i, int i2, int i3) {
        c1y4.A09 = C1Y6.A00(cursor.getBlob(i));
        c1y4.A0A = C1Y6.A00(cursor.getBlob(i2));
        c1y4.A03 = cursor.getLong(i3);
    }

    public static void A04(Cursor cursor, C1Y4 c1y4, int i, int i2, int i3) {
        c1y4.A0C = C1Y9.A03(cursor.getInt(i));
        c1y4.A01 = cursor.getLong(i2);
        c1y4.A06 = cursor.getLong(i3);
    }

    public static void A05(Cursor cursor, C1Y4 c1y4, int i, int i2, int i3) {
        c1y4.A04 = cursor.getLong(i);
        c1y4.A02 = cursor.getLong(i2);
        c1y4.A00 = cursor.getInt(i3);
    }

    public C1Y4(@NonNull C1Y4 c1y4) {
        A06(this);
        this.A0E = c1y4.A0E;
        this.A0G = c1y4.A0G;
        this.A0B = c1y4.A0B;
        this.A0F = c1y4.A0F;
        this.A09 = new C1Y6(c1y4.A09);
        this.A0A = new C1Y6(c1y4.A0A);
        this.A03 = c1y4.A03;
        this.A04 = c1y4.A04;
        this.A02 = c1y4.A02;
        this.A08 = new C1Xd(c1y4.A08);
        this.A00 = c1y4.A00;
        this.A0C = c1y4.A0C;
        this.A01 = c1y4.A01;
        this.A06 = c1y4.A06;
        this.A05 = c1y4.A05;
        this.A07 = c1y4.A07;
        this.A0H = c1y4.A0H;
        this.A0D = c1y4.A0D;
    }
}
