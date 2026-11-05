package kotlin;

import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.EventLevel;
import com.facebook.quicklog.PointEditor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sS extends AbstractC02860Xg implements PointEditor {
    public int A00;
    public long A01;

    @Nullable
    public C0Xn A02;

    @Nullable
    public String A03;
    public int A04 = 7;
    public final C1sR A05;
    public final C1sQ A06;

    private C0Xn A00() {
        C0Xn c0Xn = this.A02;
        if (c0Xn != null) {
            return c0Xn;
        }
        C0Xn c0Xn2 = new C0Xn();
        this.A02 = c0Xn2;
        return c0Xn2;
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x0009  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A01(@javax.annotation.Nullable java.lang.String r3) {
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sS.A01(java.lang.String):boolean");
    }

    @Override // kotlin.AbstractC02860Xg
    public final AbstractC02860Xg A03(String str, boolean z) {
        C1sQ c1sQ = this.A06;
        C1sR c1sR = this.A05;
        if (!C1sQ.A0L(str)) {
            return this;
        }
        C1sT c1sT = c1sQ.A07;
        Process.myTid();
        C1sV c1sV = c1sQ.A08.A02;
        ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
        try {
            c1sR.A02(str, z);
            c1sV.A01(c1sR);
            return this;
        } finally {
            reentrantLockA01.unlock();
        }
    }

    @Override // kotlin.AbstractC02860Xg
    public final PointEditor A04(String str) {
        this.A03 = str;
        this.A01 = -1L;
        this.A00 = 0;
        return this;
    }

    @Override // kotlin.AbstractC02860Xg, com.facebook.quicklog.PointEditor
    public final void markerEditingCompleted() {
        if (this.A03 != null) {
            pointEditingCompleted();
        }
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor pointCustomTimestamp(long j) {
        if (this.A00 == 1 && j != -1) {
            throw AnonymousClass000.A0J("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
        }
        this.A01 = j;
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final AbstractC02860Xg pointEditingCompleted() {
        if (this.A03 == null) {
            throw AnonymousClass000.A0J("You should not use PointEditor after point was completed");
        }
        C0Xn c0Xn = this.A02;
        if (c0Xn != null) {
            c0Xn.A03 = true;
        }
        C1sQ c1sQ = this.A06;
        C1sR c1sR = this.A05;
        int i = this.A04;
        String str = this.A03;
        C0Xn c0Xn2 = this.A02;
        long j = this.A01;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        int i2 = this.A00;
        Process.myTid();
        if (C1sQ.A0L(str)) {
            long jA00 = C1sQ.A00(c1sQ, timeUnit, j);
            C1sT c1sT = c1sQ.A07;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            C1sV c1sV = c1sQ.A08.A02;
            ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
            try {
                long nanos = timeUnit2.toNanos(jA00) - c1sR.A08;
                boolean z = true;
                if (c1sR.A07 == 0 || i2 == 0) {
                    c1sR.A00(c0Xn2, str, timeUnit2, i, nanos);
                    C1sV.A00(c1sV, c1sR, timeUnit2, jA00);
                    z = false;
                }
                reentrantLockA01.unlock();
                if (z) {
                    reentrantLockA01.lock();
                    c1sR.A00(c0Xn2, str, timeUnit2, i, nanos);
                    C1sV.A00(c1sV, c1sR, timeUnit2, jA00);
                }
                int i3 = c1sR.A02;
                if (C1sQ.A0K(c1sQ)) {
                    C1sQ.A0D(c1sQ, "markerPoint", str, c0Xn2 == null ? null : c0Xn2.toString(), i3);
                }
            } finally {
                reentrantLockA01.unlock();
            }
        }
        this.A03 = null;
        this.A02 = null;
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
                throw AnonymousClass000.A0J("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
            }
            i = 1;
        }
        this.A00 = i;
        return this;
    }

    public C1sS(C1sR c1sR, @Nullable C1sQ c1sQ) {
        this.A06 = c1sQ;
        this.A05 = c1sR;
    }

    @Override // kotlin.AbstractC02860Xg
    public final AbstractC02860Xg A02(@EventLevel int i) {
        this.A04 = i;
        return this;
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
            A00().A01(str, C0XV.A01(dArr), 7);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, int[] iArr) {
        if (A01(str)) {
            A00().A01(str, C0XV.A02(iArr), 5);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, @Nullable String[] strArr) {
        if (strArr != null && A01(str)) {
            A00().A01(str, C0XV.A04(strArr), 4);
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
            A00().A01(str, C0XV.A03(jArr), 10);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, boolean[] zArr) {
        if (A01(str)) {
            A00().A01(str, C0XV.A05(zArr), 9);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, @Nullable String str2) {
        if (A01(str) && str2 != null) {
            A00().A01(str, str2, 1);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, float[] fArr) {
        String string;
        if (A01(str)) {
            C0Xn c0XnA00 = A00();
            int length = fArr.length;
            if (length == 0) {
                string = "";
            } else {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                int i = 0;
                do {
                    sbA0b.append(fArr[i]);
                    sbA0b.append(",,,");
                    i++;
                } while (i < length);
                sbA0b.setLength(sbA0b.length() - 3);
                string = sbA0b.toString();
            }
            c0XnA00.A01(str, string, 7);
        }
        return this;
    }
}
