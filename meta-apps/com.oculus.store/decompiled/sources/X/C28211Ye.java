package X;

import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.PointEditor;
import com.facebook.quicklog.QuickEventImpl;
import com.facebook.quicklog.QuickPerformanceLoggerGKs;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1Ye, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28211Ye extends MarkerEditor implements PointEditor {
    public int A00;
    public long A01;
    public C1YN A02;
    public String A03;
    public int A04;
    public final C28271Ym A05;
    public final QuickEventImpl A06;
    public final QuickPerformanceLoggerGKs A07;
    public final C28201Yc A08;

    public C28211Ye(C28271Ym c28271Ym, QuickEventImpl quickEventImpl, QuickPerformanceLoggerGKs quickPerformanceLoggerGKs, C28201Yc c28201Yc) {
        C12060fs.A0P(c28271Ym, 3);
        this.A08 = c28201Yc;
        this.A06 = quickEventImpl;
        this.A05 = c28271Ym;
        this.A07 = quickPerformanceLoggerGKs;
        this.A04 = 7;
    }

    private final C1YN A00() {
        C1YN c1yn = this.A02;
        if (c1yn != null) {
            return c1yn;
        }
        C1YN c1yn2 = new C1YN();
        this.A02 = c1yn2;
        return c1yn2;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final void asBatch(InterfaceC24291Bn interfaceC24291Bn) {
        C12060fs.A0P(interfaceC24291Bn, 0);
        super.asBatch(interfaceC24291Bn);
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final boolean isSampled() {
        return true;
    }

    @Override // com.facebook.quicklog.MarkerEditor, com.facebook.quicklog.PointEditor
    public final void markerEditingCompleted() {
        if (this.A03 != null) {
            pointEditingCompleted();
        }
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor point(String str, String str2, long j) {
        C12060fs.A0P(str, 0);
        this.A08.A0a(this.A06, str, str2, TimeUnit.MILLISECONDS, this.A04, 0, j);
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor pointCustomTimestamp(long j) {
        if (this.A00 == 1 && j != -1) {
            throw new IllegalStateException("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
        }
        this.A01 = j;
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final MarkerEditor pointEditingCompleted() {
        String str = this.A03;
        if (str == null) {
            throw new IllegalStateException("You should not use PointEditor after point was completed");
        }
        C1YN c1yn = this.A02;
        if (c1yn != null) {
            c1yn.A03 = true;
        }
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        int i = this.A04;
        C1YN c1yn2 = this.A02;
        long j = this.A01;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        int i2 = this.A00;
        if (C28201Yc.A0Y(str)) {
            if (c28201Yc.A05.A04(c1yn2, C28201Yc.A05(c28201Yc), quickEventImpl, str, TimeUnit.NANOSECONDS, i, i2, C28201Yc.A00(c28201Yc, timeUnit, j), !(j == -1)) >= 0) {
                int i3 = quickEventImpl.mMarkerId;
                if (C28201Yc.A0W(c28201Yc)) {
                    C28201Yc.A0P(c28201Yc, "markerPoint", str, c1yn2 == null ? null : c1yn2.toString(), i3);
                }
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
        C12060fs.A0P(str, 0);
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
                throw new IllegalStateException("You can't collect metadata with custom timestamp, as point appeared in the past but metadata is to be collected in the present");
            }
            i = 1;
        }
        this.A00 = i;
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor pointWithMetadata(String str, String str2, long j) {
        C12060fs.A0P(str, 0);
        this.A08.A0a(this.A06, str, str2, TimeUnit.MILLISECONDS, this.A04, 1, j);
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor setSurviveUserSwitch(boolean z) {
        int iA02;
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        C28371Yw c28371Yw = quickEventImpl.A0R;
        c28371Yw.A00();
        try {
            quickEventImpl.A0O = z;
            c28371Yw.A01();
            try {
                C1Z5 c1z5 = c28201Yc.A0X;
                if (c1z5 == null) {
                    return this;
                }
                boolean z2 = quickEventImpl.A0N || quickEventImpl.A0O;
                int i = quickEventImpl.mMarkerId;
                int i2 = quickEventImpl.A02;
                boolean z3 = !z2;
                C227914g c227914g = (C227914g) c1z5;
                ReentrantLock reentrantLock = c227914g.A04;
                reentrantLock.lock();
                try {
                    C228014i c228014i = c227914g.A01;
                    if (c228014i != null && (iA02 = c228014i.A02(i, i2)) != 0) {
                        int i3 = iA02 & 268435455;
                        int i4 = (iA02 & 1879048192) >>> 28;
                        C228014i c228014i2 = c227914g.A01;
                        C12060fs.A0O(c228014i2);
                        int i5 = i3 | (i4 << 28);
                        if (z3) {
                            i5 |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
                        }
                        c228014i2.A03(i, i2, i5);
                    }
                    return this;
                } finally {
                    reentrantLock.unlock();
                }
            } catch (Throwable th) {
                throw th;
            }
        } catch (Throwable th2) {
            c28371Yw.A01();
            throw th2;
        }
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor withLevel(int i) {
        this.A04 = i;
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, double d) {
        C12060fs.A0P(str, 0);
        if (str.length() != 0) {
            A00().A00(str, String.valueOf(d), 6);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, float f) {
        C12060fs.A0P(str, 0);
        if (str.length() != 0) {
            A00().A00(str, String.valueOf(f), 6);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, int i) {
        C12060fs.A0P(str, 0);
        if (str.length() != 0) {
            A00().A00(str, String.valueOf(i), 2);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, long j) {
        C12060fs.A0P(str, 0);
        if (str.length() != 0) {
            A00().A00(str, String.valueOf(j), 3);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, String str2) {
        C12060fs.A0P(str, 0);
        if (str.length() != 0 && str2 != null) {
            A00().A00(str, str2, 1);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, boolean z) {
        C12060fs.A0P(str, 0);
        if (str.length() != 0) {
            A00().A00(str, String.valueOf(z), 8);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, double[] dArr) {
        String strA0i;
        C12060fs.A0T(str, dArr);
        if (str.length() != 0) {
            C1YN c1ynA00 = A00();
            C12060fs.A0P(dArr, 0);
            int length = dArr.length;
            if (length == 0) {
                strA0i = "";
            } else {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                int i = 0;
                do {
                    sbA0l.append(dArr[i]);
                    sbA0l.append(",,,");
                    i++;
                } while (i < length);
                strA0i = AnonymousClass003.A0i(sbA0l);
            }
            c1ynA00.A00(str, strA0i, 7);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, float[] fArr) {
        String strA0i;
        C12060fs.A0T(str, fArr);
        if (str.length() != 0) {
            C1YN c1ynA00 = A00();
            int length = fArr.length;
            if (length == 0) {
                strA0i = "";
            } else {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                int i = 0;
                do {
                    sbA0l.append(fArr[i]);
                    sbA0l.append(",,,");
                    i++;
                } while (i < length);
                strA0i = AnonymousClass003.A0i(sbA0l);
            }
            c1ynA00.A00(str, strA0i, 7);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, int[] iArr) {
        String strA0i;
        C12060fs.A0T(str, iArr);
        if (str.length() != 0) {
            C1YN c1ynA00 = A00();
            C12060fs.A0P(iArr, 0);
            int length = iArr.length;
            if (length == 0) {
                strA0i = "";
            } else {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                int i = 0;
                do {
                    sbA0l.append(iArr[i]);
                    sbA0l.append(",,,");
                    i++;
                } while (i < length);
                strA0i = AnonymousClass003.A0i(sbA0l);
            }
            c1ynA00.A00(str, strA0i, 5);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, long[] jArr) {
        String strA0i;
        C12060fs.A0T(str, jArr);
        if (str.length() != 0) {
            C1YN c1ynA00 = A00();
            C12060fs.A0P(jArr, 0);
            int length = jArr.length;
            if (length == 0) {
                strA0i = "";
            } else {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                int i = 0;
                do {
                    sbA0l.append(jArr[i]);
                    sbA0l.append(",,,");
                    i++;
                } while (i < length);
                strA0i = AnonymousClass003.A0i(sbA0l);
            }
            c1ynA00.A00(str, strA0i, 10);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, String[] strArr) {
        C12060fs.A0P(str, 0);
        if (strArr != null && str.length() != 0) {
            A00().A00(str, AbstractC28291Yo.A00(strArr), 4);
        }
        return this;
    }

    @Override // com.facebook.quicklog.PointEditor
    public final PointEditor addPointData(String str, boolean[] zArr) {
        String strA0i;
        C12060fs.A0T(str, zArr);
        if (str.length() != 0) {
            C1YN c1ynA00 = A00();
            C12060fs.A0P(zArr, 0);
            int length = zArr.length;
            if (length == 0) {
                strA0i = "";
            } else {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                int i = 0;
                do {
                    sbA0l.append(zArr[i]);
                    sbA0l.append(",,,");
                    i++;
                } while (i < length);
                strA0i = AnonymousClass003.A0i(sbA0l);
            }
            c1ynA00.A00(str, strA0i, 9);
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, double d) {
        C12060fs.A0P(str, 0);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A09(str, d));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, int i) {
        C12060fs.A0P(str, 0);
        this.A08.A0Z(this.A06, str, i);
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, long j) {
        C12060fs.A0P(str, 0);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0B(str, j));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, String str2) {
        C12060fs.A0P(str, 0);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28231Yg.A01(C28201Yc.A05(c28201Yc), quickEventImpl, str, str2);
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, boolean z) {
        C12060fs.A0P(str, 0);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0D(str, z));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, double[] dArr) {
        C12060fs.A0T(str, dArr);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0E(str, dArr));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, int[] iArr) {
        C12060fs.A0T(str, iArr);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0F(str, iArr));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, long[] jArr) {
        C12060fs.A0T(str, jArr);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0G(str, jArr));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, String[] strArr) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(strArr, 1);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0H(str, strArr));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }

    @Override // com.facebook.quicklog.MarkerEditor
    public final MarkerEditor annotate(String str, boolean[] zArr) {
        C12060fs.A0T(str, zArr);
        C28201Yc c28201Yc = this.A08;
        QuickEventImpl quickEventImpl = this.A06;
        if (C28201Yc.A0Y(str)) {
            C28271Ym c28271YmA05 = C28201Yc.A05(c28201Yc);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0I(str, zArr));
                return this;
            } finally {
                c28371Yw.A01();
            }
        }
        return this;
    }
}
