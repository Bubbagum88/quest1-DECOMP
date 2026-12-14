package X;

import android.os.Process;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.quicklog.PointEditor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0zI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12580zI extends AbstractC02710Qr implements PointEditor {
    public int A00;
    public long A01;
    public C0Qw A02;
    public String A03;
    public int A04 = 7;
    public final RunnableC12570zH A05;
    public final C12560zG A06;

    private C0Qw A00() {
        C0Qw c0Qw = this.A02;
        if (c0Qw != null) {
            return c0Qw;
        }
        C0Qw c0Qw2 = new C0Qw();
        this.A02 = c0Qw2;
        return c0Qw2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0007, code lost:
    
        if (r1.isEmpty() != false) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A01(java.lang.String r1) {
        /*
            r0 = this;
            if (r1 == 0) goto L9
            boolean r1 = r1.isEmpty()
            r0 = 0
            if (r1 == 0) goto La
        L9:
            r0 = 1
        La:
            r0 = r0 ^ 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12580zI.A01(java.lang.String):boolean");
    }

    @Override // X.AbstractC02710Qr
    public final AbstractC02710Qr A02(int i) {
        this.A04 = i;
        return this;
    }

    @Override // X.AbstractC02710Qr
    public final AbstractC02710Qr A03(String str, String str2) {
        C12560zG c12560zG = this.A06;
        RunnableC12570zH runnableC12570zH = this.A05;
        if (!C12560zG.A0L(str)) {
            return this;
        }
        C12550zF c12550zF = c12560zG.A06;
        Process.myTid();
        C12490z7 c12490z7 = c12560zG.A07.A02;
        ReentrantLock A02 = C12550zF.A02(c12550zF);
        try {
            runnableC12570zH.A01(str, str2);
            c12490z7.A00(runnableC12570zH);
            return this;
        } finally {
            A02.unlock();
        }
    }

    @Override // X.AbstractC02710Qr
    public final PointEditor A04(String str) {
        this.A03 = str;
        this.A01 = -1L;
        this.A00 = 0;
        return this;
    }

    @Override // X.AbstractC02710Qr, com.facebook.quicklog.PointEditor
    public final void markerEditingCompleted() {
        if (this.A03 != null) {
            pointEditingCompleted();
        }
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor pointCustomTimestamp(long j) {
        if (this.A00 == 1 && j != -1) {
            throw AnonymousClass000.A0A("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
        }
        this.A01 = j;
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final AbstractC02710Qr pointEditingCompleted() {
        C0R1[] c0r1Arr;
        C0R1[] c0r1Arr2;
        if (this.A03 == null) {
            throw AnonymousClass000.A0A("You should not use PointEditor after point was completed");
        }
        C0Qw c0Qw = this.A02;
        if (c0Qw != null) {
            c0Qw.A03 = true;
        }
        C12560zG c12560zG = this.A06;
        RunnableC12570zH runnableC12570zH = this.A05;
        int i = this.A04;
        String str = this.A03;
        C0Qw c0Qw2 = this.A02;
        long j = this.A01;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        int i2 = this.A00;
        Process.myTid();
        if (C12560zG.A0L(str)) {
            long A00 = C12560zG.A00(c12560zG, timeUnit, j);
            C12550zF c12550zF = c12560zG.A06;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            C12490z7 c12490z7 = c12560zG.A07.A02;
            ReentrantLock A02 = C12550zF.A02(c12550zF);
            try {
                long nanos = timeUnit2.toNanos(A00) - runnableC12570zH.A09;
                long j2 = runnableC12570zH.A08;
                boolean z = true;
                if (j2 == 0 || i2 == 0) {
                    runnableC12570zH.A00(c0Qw2, null, str, timeUnit2, i, nanos);
                    timeUnit2.toMillis(A00);
                    timeUnit2.toNanos(A00);
                    C12480z6 c12480z6 = c12490z7.A04;
                    if (c12480z6 != null && c12480z6.A02(runnableC12570zH.A03, runnableC12570zH.A01) != 0 && (c0r1Arr = c12480z6.A03) != null) {
                        for (int i3 = 0; i3 < c0r1Arr.length; i3++) {
                        }
                    }
                    z = false;
                }
                A02.unlock();
                if (z) {
                    C0PB A05 = c12550zF.A05(j2);
                    A02.lock();
                    runnableC12570zH.A00(c0Qw2, A05, str, timeUnit2, i, nanos);
                    timeUnit2.toMillis(A00);
                    timeUnit2.toNanos(A00);
                    C12480z6 c12480z62 = c12490z7.A04;
                    if (c12480z62 != null && c12480z62.A02(runnableC12570zH.A03, runnableC12570zH.A01) != 0 && (c0r1Arr2 = c12480z62.A03) != null) {
                        for (int i4 = 0; i4 < c0r1Arr2.length; i4++) {
                        }
                    }
                }
                int i5 = runnableC12570zH.A03;
                if (C12560zG.A0K(c12560zG)) {
                    C12560zG.A0E(c12560zG, "markerPoint", str, c0Qw2 == null ? null : c0Qw2.toString(), i5);
                }
            } finally {
                A02.unlock();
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
                throw AnonymousClass000.A0A("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
            }
            i = 1;
        }
        this.A00 = i;
        return this;
    }

    public C12580zI(RunnableC12570zH runnableC12570zH, C12560zG c12560zG) {
        this.A06 = c12560zG;
        this.A05 = runnableC12570zH;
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
            A00().A01(str, C02630Qi.A01(dArr), 7);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, int[] iArr) {
        if (A01(str)) {
            A00().A01(str, C02630Qi.A02(iArr), 5);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, String[] strArr) {
        if (strArr != null && A01(str)) {
            A00().A01(str, C02630Qi.A04(strArr), 4);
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
            A00().A01(str, C02630Qi.A03(jArr), 10);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, boolean[] zArr) {
        if (A01(str)) {
            A00().A01(str, C02630Qi.A05(zArr), 9);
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
        String sb;
        if (A01(str)) {
            C0Qw A00 = A00();
            int length = fArr.length;
            if (length == 0) {
                sb = OacrConstants.AUTO_SPEECH_DOMAIN;
            } else {
                StringBuilder A0L = AnonymousClass000.A0L();
                int i = 0;
                do {
                    A0L.append(fArr[i]);
                    A0L.append(",,,");
                    i++;
                } while (i < length);
                A0L.setLength(A0L.length() - 3);
                sb = A0L.toString();
            }
            A00.A01(str, sb, 7);
        }
        return this;
    }
}
