package X;

import android.os.Process;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.PointEditor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1BR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BR extends MarkerEditor implements PointEditor {
    public int A00;
    public long A01;
    public C0M4 A02;
    public String A03;
    public int A04 = 7;
    public final C1BP A05;
    public final C1BQ A06;

    private C0M4 A00() {
        C0M4 c0m4 = this.A02;
        if (c0m4 != null) {
            return c0m4;
        }
        C0M4 c0m42 = new C0M4();
        this.A02 = c0m42;
        return c0m42;
    }

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0007, code lost:
    
        if (r3.isEmpty() != false) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A01(java.lang.String r3) {
        /*
            r2 = this;
            if (r3 == 0) goto L9
            boolean r1 = r3.isEmpty()
            r0 = 0
            if (r1 == 0) goto La
        L9:
            r0 = 1
        La:
            r0 = r0 ^ 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1BR.A01(java.lang.String):boolean");
    }

    @Override // com.facebook.quicklog.MarkerEditor, com.facebook.quicklog.PointEditor
    public final void markerEditingCompleted() {
        if (this.A03 != null) {
            pointEditingCompleted();
        }
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor pointCustomTimestamp(long j) {
        if (this.A00 == 1 && j != -1) {
            throw AnonymousClass000.A0G("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
        }
        this.A01 = j;
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final MarkerEditor pointEditingCompleted() {
        if (this.A03 == null) {
            throw AnonymousClass000.A0G("You should not use PointEditor after point was completed");
        }
        C0M4 c0m4 = this.A02;
        if (c0m4 != null) {
            c0m4.A03 = true;
        }
        C1BQ c1bq = this.A06;
        C1BP c1bp = this.A05;
        int i = this.A04;
        String str = this.A03;
        C0M4 c0m42 = this.A02;
        long j = this.A01;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        int i2 = this.A00;
        int myTid = Process.myTid();
        if (C1BQ.A0L(str)) {
            boolean A1Q = AnonymousClass000.A1Q((j > (-1L) ? 1 : (j == (-1L) ? 0 : -1)));
            long A00 = C1BQ.A00(c1bq, timeUnit, j);
            C1BU c1bu = c1bq.A05;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            boolean z = !A1Q;
            C1BS c1bs = c1bq.A06.A02;
            ReentrantLock A01 = C1BU.A01(c1bu);
            try {
                c1bp.A07 = myTid;
                long nanos = timeUnit2.toNanos(A00) - c1bp.A0C;
                boolean z2 = true;
                if (c1bp.A0A == 0 || i2 == 0) {
                    c1bp.A00(c0m42, str, timeUnit2, i, nanos);
                    timeUnit2.toMillis(A00);
                    timeUnit2.toNanos(A00);
                    c1bs.A01(c0m42, c1bp, str, i, z);
                    z2 = false;
                }
                A01.unlock();
                if (z2) {
                    A01.lock();
                    c1bp.A00(c0m42, str, timeUnit2, i, nanos);
                    timeUnit2.toMillis(A00);
                    timeUnit2.toNanos(A00);
                    c1bs.A01(c0m42, c1bp, str, i, z);
                }
                int i3 = c1bp.A03;
                if (C1BQ.A0K(c1bq)) {
                    C1BQ.A07(c1bq, "markerPoint", str, c0m42 == null ? null : c0m42.toString(), i3);
                }
            } finally {
                A01.unlock();
            }
        }
        this.A03 = null;
        this.A02 = null;
        this.A01 = -1L;
        this.A00 = 0;
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final PointEditor pointEditor(String str) {
        this.A03 = str;
        this.A01 = -1L;
        this.A00 = 0;
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor pointShouldIncludeMetadata(boolean z) {
        int i;
        if (!z) {
            i = 0;
        } else {
            if (this.A01 != -1) {
                throw AnonymousClass000.A0G("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
            }
            i = 1;
        }
        this.A00 = i;
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor withLevel(int i) {
        this.A04 = i;
        return this;
    }

    public C1BR(C1BP c1bp, C1BQ c1bq) {
        this.A06 = c1bq;
        this.A05 = c1bp;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, double d) {
        if (A01(str)) {
            A00().A01(str, String.valueOf(d), 6);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, long j) {
        if (A01(str)) {
            A00().A01(str, String.valueOf(j), 3);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, float f) {
        if (A01(str)) {
            A00().A01(str, String.valueOf(f), 6);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, int i) {
        if (A01(str)) {
            A00().A01(str, String.valueOf(i), 2);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, double[] dArr) {
        if (A01(str)) {
            A00().A01(str, C02360Lo.A01(dArr), 7);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, int[] iArr) {
        if (A01(str)) {
            A00().A01(str, C02360Lo.A02(iArr), 5);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, String[] strArr) {
        if (strArr != null && A01(str)) {
            A00().A01(str, C02360Lo.A04(strArr), 4);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, boolean z) {
        if (A01(str)) {
            A00().A01(str, String.valueOf(z), 8);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, long[] jArr) {
        if (A01(str)) {
            A00().A01(str, C02360Lo.A03(jArr), 10);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, boolean[] zArr) {
        if (A01(str)) {
            A00().A01(str, C02360Lo.A05(zArr), 9);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, String str2) {
        if (A01(str) && str2 != null) {
            A00().A01(str, str2, 1);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, float[] fArr) {
        String obj;
        if (A01(str)) {
            C0M4 A00 = A00();
            int length = fArr.length;
            if (length == 0) {
                obj = "";
            } else {
                StringBuilder A0e = AnonymousClass000.A0e();
                int i = 0;
                do {
                    A0e.append(fArr[i]);
                    A0e.append(",,,");
                    i++;
                } while (i < length);
                A0e.setLength(A0e.length() - 3);
                obj = A0e.toString();
            }
            A00.A01(str, obj, 7);
        }
        return this;
    }
}
