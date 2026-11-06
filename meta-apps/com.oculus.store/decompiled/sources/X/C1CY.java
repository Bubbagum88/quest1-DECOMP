package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1CY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1CY extends C2OO {
    public final QuickPerformanceLogger A00;
    public final C1CZ A01;
    public final InterfaceC46092Jg A02;
    public final InterfaceC46092Jg A03;
    public final boolean A04;
    public final boolean A05;
    public final boolean A06;
    public final boolean A07;

    /* JADX WARN: Type inference failed for: r0v4, types: [X.1CZ] */
    public /* synthetic */ C1CY(int i, boolean z, boolean z2) {
        z = (i & 1) != 0 ? true : z;
        z2 = (i & 16) != 0 ? false : z2;
        final QuickPerformanceLogger quickPerformanceLogger = QuickPerformanceLoggerProvider.A03;
        quickPerformanceLogger = quickPerformanceLogger == null ? QuickPerformanceLoggerProvider.A01 : quickPerformanceLogger;
        this.A00 = quickPerformanceLogger;
        this.A02 = new InterfaceC46092Jg(quickPerformanceLogger) { // from class: X.19y
            public final QuickPerformanceLogger A00;

            {
                this.A00 = quickPerformanceLogger;
            }

            @Override // X.InterfaceC46092Jg
            public final short A5J() {
                return (short) 4;
            }

            @Override // X.InterfaceC46092Jg
            public final short A5K() {
                return (short) 3;
            }

            @Override // X.InterfaceC46092Jg
            public final short A5L() {
                return (short) 2;
            }

            @Override // X.InterfaceC46092Jg
            public final int A6l() {
                return 0;
            }

            @Override // X.InterfaceC46092Jg
            public final C1CI AOJ(int i2, int i3) {
                return new C1CI(this.A00.withMarker(i2, i3));
            }

            @Override // X.InterfaceC46092Jg
            public final boolean isMarkerOn(int i2, int i3) {
                return this.A00.isMarkerOn(i2, i3);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerAnnotate(int i2, int i3, String str, long j) {
                C12060fs.A0P(str, 2);
                this.A00.markerAnnotate(i2, i3, str, j);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerEnd(int i2, int i3, short s, long j, TimeUnit timeUnit) {
                C12060fs.A0P(timeUnit, 4);
                this.A00.markerEnd(i2, i3, s, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerPoint(int i2, int i3, String str, long j, TimeUnit timeUnit) {
                C12060fs.A0P(str, 2);
                C12060fs.A0P(timeUnit, 4);
                this.A00.markerPoint(i2, i3, str, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerStart(int i2, int i3, long j, TimeUnit timeUnit) {
                C12060fs.A0P(timeUnit, 3);
                this.A00.markerStart(i2, i3, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final int sampleRateForMarker(int i2) {
                return this.A00.sampleRateForMarker(i2);
            }
        };
        this.A07 = z2;
        final InterfaceC46092Jg interfaceC46092Jg = new InterfaceC46092Jg(quickPerformanceLogger) { // from class: X.19y
            public final QuickPerformanceLogger A00;

            {
                this.A00 = quickPerformanceLogger;
            }

            @Override // X.InterfaceC46092Jg
            public final short A5J() {
                return (short) 4;
            }

            @Override // X.InterfaceC46092Jg
            public final short A5K() {
                return (short) 3;
            }

            @Override // X.InterfaceC46092Jg
            public final short A5L() {
                return (short) 2;
            }

            @Override // X.InterfaceC46092Jg
            public final int A6l() {
                return 0;
            }

            @Override // X.InterfaceC46092Jg
            public final C1CI AOJ(int i2, int i3) {
                return new C1CI(this.A00.withMarker(i2, i3));
            }

            @Override // X.InterfaceC46092Jg
            public final boolean isMarkerOn(int i2, int i3) {
                return this.A00.isMarkerOn(i2, i3);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerAnnotate(int i2, int i3, String str, long j) {
                C12060fs.A0P(str, 2);
                this.A00.markerAnnotate(i2, i3, str, j);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerEnd(int i2, int i3, short s, long j, TimeUnit timeUnit) {
                C12060fs.A0P(timeUnit, 4);
                this.A00.markerEnd(i2, i3, s, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerPoint(int i2, int i3, String str, long j, TimeUnit timeUnit) {
                C12060fs.A0P(str, 2);
                C12060fs.A0P(timeUnit, 4);
                this.A00.markerPoint(i2, i3, str, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerStart(int i2, int i3, long j, TimeUnit timeUnit) {
                C12060fs.A0P(timeUnit, 3);
                this.A00.markerStart(i2, i3, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final int sampleRateForMarker(int i2) {
                return this.A00.sampleRateForMarker(i2);
            }
        };
        this.A03 = new InterfaceC46092Jg(interfaceC46092Jg) { // from class: X.2JG
            public final InterfaceC46092Jg A00;

            {
                this.A00 = interfaceC46092Jg;
            }

            @Override // X.InterfaceC46092Jg
            public final short A5J() {
                return this.A00.A5J();
            }

            @Override // X.InterfaceC46092Jg
            public final short A5K() {
                return this.A00.A5K();
            }

            @Override // X.InterfaceC46092Jg
            public final short A5L() {
                return this.A00.A5L();
            }

            @Override // X.InterfaceC46092Jg
            public final int A6l() {
                return this.A00.A6l();
            }

            @Override // X.InterfaceC46092Jg
            public final C1CI AOJ(int i2, int i3) {
                return this.A00.AOJ(i2, i3);
            }

            @Override // X.InterfaceC46092Jg
            public final boolean isMarkerOn(int i2, int i3) {
                return this.A00.isMarkerOn(i2, i3);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerAnnotate(int i2, int i3, String str, long j) {
                C12060fs.A0P(str, 2);
                this.A00.markerAnnotate(i2, i3, str, j);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerEnd(int i2, int i3, short s, long j, TimeUnit timeUnit) {
                C12060fs.A0P(timeUnit, 4);
                this.A00.markerEnd(i2, i3, s, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerPoint(int i2, int i3, String str, long j, TimeUnit timeUnit) {
                C12060fs.A0P(str, 2);
                C12060fs.A0P(timeUnit, 4);
                this.A00.markerPoint(i2, i3, str, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final void markerStart(int i2, int i3, long j, TimeUnit timeUnit) {
                C12060fs.A0P(timeUnit, 3);
                if (i2 == 42663937) {
                    int i4 = i3 % 100;
                    if (i4 + ((((i4 ^ 100) & ((-i4) | i4)) >> 31) & 100) != 0) {
                        return;
                    }
                }
                this.A00.markerStart(i2, i3, j, timeUnit);
            }

            @Override // X.InterfaceC46092Jg
            public final int sampleRateForMarker(int i2) {
                return this.A00.sampleRateForMarker(i2);
            }
        };
        this.A06 = z;
        this.A05 = true;
        this.A01 = new Object() { // from class: X.1CZ
        };
        this.A04 = true;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5T() {
        return false;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5U() {
        return false;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5V() {
        return false;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6h() {
        return this.A04;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6w() {
        return false;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6x() {
        return this.A05;
    }

    @Override // X.InterfaceC45752Hq
    public final int A76() {
        return 0;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A86() {
        return false;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A88() {
        return this.A06;
    }

    @Override // X.InterfaceC45752Hq
    public final int A8D() {
        return 42672368;
    }

    @Override // X.InterfaceC45752Hq
    public final int A8E() {
        return 42674874;
    }

    @Override // X.C2LL
    public final InterfaceC46092Jg A95() {
        return this.A03;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9s() {
        return false;
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9w() {
        return this.A07;
    }

    @Override // X.InterfaceC45752Hq
    public final int getMarkerId() {
        return 42663937;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C1CY() {
        boolean z = false;
        this(StringTreeSet.OFFSET_BASE_ENCODING, z, z);
    }
}
