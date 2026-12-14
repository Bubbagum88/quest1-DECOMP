package X;

import android.content.Context;
import com.facebook.flexiblesampling.SamplingResult;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0ED, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ED {
    public static final C0G7 A0E;
    public static final C0G7 A0F;
    public static final C0G7 A0G;
    public static final C0G7 A0H;
    public C0PP A00;
    public C0F2 A01;
    public final InterfaceC008006m A02;
    public final C02400Pc A03;
    public final C0EI A04;
    public final C01970Eu A05;
    public final C0PL A06;
    public final C0PL A07;
    public final C0P6 A08;
    public final C0Fm A09;
    public final InterfaceC02560Pz A0A;
    public final C0Q0 A0B;
    public final C0LF A0C;
    public final Context A0D;

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0G7] */
    /* JADX WARN: Type inference failed for: r13v0, types: [X.0G7] */
    /* JADX WARN: Type inference failed for: r6v0, types: [X.0G7] */
    /* JADX WARN: Type inference failed for: r7v0, types: [X.0G7] */
    static {
        TimeUnit timeUnit = TimeUnit.MINUTES;
        final long millis = timeUnit.toMillis(15L);
        final long millis2 = timeUnit.toMillis(45L);
        final long millis3 = timeUnit.toMillis(30L);
        final long j = 0;
        A0H = new Object(millis, millis2, millis3) { // from class: X.0G7
            public final long A00;
            public final long A01;
            public final long A02;

            public final String toString() {
                StringBuilder A0O = AnonymousClass000.A0O("{single=(");
                A0O.append(this.A02);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A01);
                A0O.append("), batch=(");
                A0O.append(0L);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A00);
                return AnonymousClass000.A0G(")}", A0O);
            }

            {
                this.A02 = millis;
                this.A01 = millis2;
                this.A00 = millis3;
            }
        };
        final long j2 = 0;
        A0G = new Object(j, j, j) { // from class: X.0G7
            public final long A00;
            public final long A01;
            public final long A02;

            public final String toString() {
                StringBuilder A0O = AnonymousClass000.A0O("{single=(");
                A0O.append(this.A02);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A01);
                A0O.append("), batch=(");
                A0O.append(0L);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A00);
                return AnonymousClass000.A0G(")}", A0O);
            }

            {
                this.A02 = j;
                this.A01 = j;
                this.A00 = j;
            }
        };
        final long millis4 = timeUnit.toMillis(15L);
        final long millis5 = timeUnit.toMillis(45L);
        final long millis6 = timeUnit.toMillis(30L);
        A0F = new Object(millis4, millis5, millis6) { // from class: X.0G7
            public final long A00;
            public final long A01;
            public final long A02;

            public final String toString() {
                StringBuilder A0O = AnonymousClass000.A0O("{single=(");
                A0O.append(this.A02);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A01);
                A0O.append("), batch=(");
                A0O.append(0L);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A00);
                return AnonymousClass000.A0G(")}", A0O);
            }

            {
                this.A02 = millis4;
                this.A01 = millis5;
                this.A00 = millis6;
            }
        };
        A0E = new Object(j2, j, j) { // from class: X.0G7
            public final long A00;
            public final long A01;
            public final long A02;

            public final String toString() {
                StringBuilder A0O = AnonymousClass000.A0O("{single=(");
                A0O.append(this.A02);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A01);
                A0O.append("), batch=(");
                A0O.append(0L);
                A0O.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                A0O.append(this.A00);
                return AnonymousClass000.A0G(")}", A0O);
            }

            {
                this.A02 = j2;
                this.A01 = j;
                this.A00 = j;
            }
        };
    }

    public static C01970Eu A00(C0ED c0ed, EnumC02000Ex enumC02000Ex, String str, String str2) {
        SamplingResult samplingResult = SamplingResult.A00;
        if (samplingResult == null) {
            samplingResult = new SamplingResult();
            SamplingResult.A00 = samplingResult;
        }
        if (!samplingResult.A00()) {
            return c0ed.A05;
        }
        C01970Eu A01 = A01(c0ed, enumC02000Ex, str, str2);
        A01.A02 = C0F3.HAS_DOWNLOADED_SAMPLING_POLICY.getTag() | A01.A02;
        return A01;
    }

    public static final C01970Eu A01(C0ED c0ed, EnumC02000Ex enumC02000Ex, String str, String str2) {
        C01970Eu c01970Eu = (C01970Eu) c0ed.A02.A18();
        if (c01970Eu == null) {
            c01970Eu = new C01970Eu();
        }
        c01970Eu.A03 = c0ed;
        c01970Eu.A07 = str;
        c01970Eu.A06 = str2;
        c01970Eu.A04 = enumC02000Ex;
        C0MO A01 = c0ed.A0C.A01();
        c01970Eu.A05 = A01;
        A01.A02 = C0MN.A00();
        if (c01970Eu.A09) {
            throw AnonymousClass000.A0A("Expected immutability");
        }
        c01970Eu.A09 = true;
        return c01970Eu;
    }

    public final C01970Eu A02(String str) {
        if (SamplingResult.A00 == null) {
            SamplingResult.A00 = new SamplingResult();
        }
        C01970Eu A01 = A01(this, EnumC02000Ex.CLIENT_EVENT, null, str);
        A01.A09();
        A01.A02 = C0F3.HAS_DOWNLOADED_SAMPLING_POLICY.getTag() | A01.A02;
        return A01;
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.0PP] */
    /* JADX WARN: Type inference failed for: r0v7, types: [X.0P3] */
    /* JADX WARN: Type inference failed for: r0v8, types: [X.0P6] */
    /* JADX WARN: Type inference failed for: r11v1, types: [X.0Ef] */
    /* JADX WARN: Type inference failed for: r14v1, types: [X.0P4] */
    /* JADX WARN: Type inference failed for: r15v1, types: [X.0P4] */
    /* JADX WARN: Type inference failed for: r3v0, types: [X.0PN] */
    /* JADX WARN: Type inference failed for: r3v1, types: [X.0P3] */
    /* JADX WARN: Type inference failed for: r8v1, types: [X.0PL] */
    public C0ED(final Context context, C02400Pc c02400Pc, final C0EI c0ei, C0F2 c0f2, final C0Fm c0Fm, final InterfaceC02560Pz interfaceC02560Pz, final C0Q0 c0q0) {
        final C0P5 c0p5;
        C0P8.A01 = this;
        C0P8 c0p8 = C0P8.A02;
        if (c0p8 == null) {
            c0p8 = new C0P8();
            C0P8.A02 = c0p8;
        }
        this.A05 = c0p8;
        this.A02 = new C07B(6);
        this.A04 = c0ei;
        this.A03 = c02400Pc;
        final C0LF c0lf = new C0LF();
        this.A0C = c0lf;
        this.A09 = c0Fm;
        this.A00 = new Object() { // from class: X.0PP
        };
        this.A01 = c0f2;
        this.A0D = context;
        this.A0A = interfaceC02560Pz;
        this.A0B = c0q0;
        final ?? r3 = new Object() { // from class: X.0PN
        };
        synchronized (C0P5.class) {
            if (C0P5.A00 == null) {
                C0P5 c0p52 = new C0P5();
                C0P5.A00 = c0p52;
                c0Fm.A00.registerObserver(c0p52);
            }
            c0p5 = C0P5.A00;
        }
        final ?? r11 = new Object(r3, c0lf, interfaceC02560Pz, c0q0) { // from class: X.0Ef
            public final C0PN A00;
            public final C0LF A01;
            public final InterfaceC02560Pz A02;
            public final C0Q0 A03;

            {
                this.A01 = c0lf;
                this.A02 = interfaceC02560Pz;
                this.A03 = c0q0;
                this.A00 = r3;
            }
        };
        final C0G7 c0g7 = A0H;
        final C0G7 c0g72 = A0F;
        final ?? r32 = new Object(c0g7, c0g72) { // from class: X.0P3
            public final C0G7 A00;
            public final C0G7 A01;

            {
                this.A01 = c0g7;
                this.A00 = c0g72;
            }
        };
        final C0G7 c0g73 = A0G;
        final C0G7 c0g74 = A0E;
        final ?? r0 = new Object(c0g73, c0g74) { // from class: X.0P3
            public final C0G7 A00;
            public final C0G7 A01;

            {
                this.A01 = c0g73;
                this.A00 = c0g74;
            }
        };
        final ?? r14 = new Object() { // from class: X.0P4
        };
        final ?? r15 = new Object() { // from class: X.0P4
        };
        final C0PP c0pp = this.A00;
        final ?? r8 = new Object(context, c0ei, r11, c0pp, c0p5, r14, r15, r32, r0, c0lf) { // from class: X.0PL
            public final Context A00;
            public final C0EI A01;
            public final C01820Ef A02;
            public final C0PP A03;
            public final C0P5 A04;
            public final C0P4 A05;
            public final C0P4 A06;
            public final C0P3 A07;
            public final C0P3 A08;
            public final C0LF A09;

            {
                this.A00 = context;
                this.A02 = r11;
                this.A09 = c0lf;
                this.A01 = c0ei;
                this.A08 = r32;
                this.A07 = r0;
                this.A06 = r14;
                this.A05 = r15;
                this.A03 = c0pp;
                this.A04 = c0p5;
            }
        };
        this.A07 = r8;
        this.A06 = r8;
        this.A08 = new Object(r8, c0p5, c0Fm) { // from class: X.0P6
            public final C0PL A00;
            public final C0P5 A01;
            public final C0Fm A02;

            {
                this.A02 = c0Fm;
                this.A00 = r8;
                this.A01 = c0p5;
            }
        };
    }
}
