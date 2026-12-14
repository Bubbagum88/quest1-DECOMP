package kotlin.time;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.math.MathKt__MathJVMKt;
import kotlin.ranges.LongRange;
import kotlin.ranges.RangesKt___RangesKt;

/* loaded from: classes.dex */
public final class DurationKt {
    public static final long MAX_MILLIS = 4611686018427387903L;
    public static final long MAX_NANOS = 4611686018426999999L;
    public static final long MAX_NANOS_IN_MILLIS = 4611686018426L;
    public static final int NANOS_IN_MILLIS = 1000000;

    public static final /* synthetic */ long access$durationOf(long j, int i) {
        long j2 = (j << 1) + i;
        Duration.m1383constructorimpl(j2);
        return j2;
    }

    public static final /* synthetic */ long access$durationOfNanos(long j) {
        long j2 = j << 1;
        Duration.m1383constructorimpl(j2);
        return j2;
    }

    public static final long durationOf(long j, int i) {
        long j2 = (j << 1) + i;
        Duration.m1383constructorimpl(j2);
        return j2;
    }

    public static final long durationOfMillisNormalized(long j) {
        long A0A = AnonymousClass001.A1X(j) ? (j * 1000000) << 1 : AnonymousClass003.A0A(RangesKt___RangesKt.coerceIn(j, -4611686018427387903L, MAX_MILLIS));
        Duration.m1383constructorimpl(A0A);
        return A0A;
    }

    public static final long durationOfNanos(long j) {
        long j2 = j << 1;
        Duration.m1383constructorimpl(j2);
        return j2;
    }

    public static /* synthetic */ void getDays$annotations(double d) {
    }

    public static /* synthetic */ void getDays$annotations(int i) {
    }

    public static /* synthetic */ void getDays$annotations(long j) {
    }

    public static /* synthetic */ void getHours$annotations(double d) {
    }

    public static /* synthetic */ void getHours$annotations(int i) {
    }

    public static /* synthetic */ void getHours$annotations(long j) {
    }

    public static /* synthetic */ void getMicroseconds$annotations(double d) {
    }

    public static /* synthetic */ void getMicroseconds$annotations(int i) {
    }

    public static /* synthetic */ void getMicroseconds$annotations(long j) {
    }

    public static /* synthetic */ void getMilliseconds$annotations(double d) {
    }

    public static /* synthetic */ void getMilliseconds$annotations(int i) {
    }

    public static /* synthetic */ void getMilliseconds$annotations(long j) {
    }

    public static /* synthetic */ void getMinutes$annotations(double d) {
    }

    public static /* synthetic */ void getMinutes$annotations(int i) {
    }

    public static /* synthetic */ void getMinutes$annotations(long j) {
    }

    public static /* synthetic */ void getNanoseconds$annotations(double d) {
    }

    public static /* synthetic */ void getNanoseconds$annotations(int i) {
    }

    public static /* synthetic */ void getNanoseconds$annotations(long j) {
    }

    public static /* synthetic */ void getSeconds$annotations(double d) {
    }

    public static /* synthetic */ void getSeconds$annotations(int i) {
    }

    public static /* synthetic */ void getSeconds$annotations(long j) {
    }

    public static final long millisToNanos(long j) {
        return j * 1000000;
    }

    public static final String substringWhile(String str, int i, Function1 function1) {
        int i2 = i;
        while (i2 < str.length() && AnonymousClass000.A1b(AnonymousClass002.A0g(str, i2), function1)) {
            i2++;
        }
        return AnonymousClass001.A0v(str, i, i2);
    }

    public static final long toDuration(double d, DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 1);
        double convertDurationUnit = DurationUnitKt__DurationUnitJvmKt.convertDurationUnit(d, durationUnit, DurationUnit.NANOSECONDS);
        if (!(!Double.isNaN(convertDurationUnit))) {
            throw AnonymousClass000.A0X("Duration value cannot be NaN.");
        }
        long roundToLong = MathKt__MathJVMKt.roundToLong(convertDurationUnit);
        if (!new LongRange(-4611686018426999999L, MAX_NANOS).contains(roundToLong)) {
            return durationOfMillisNormalized(MathKt__MathJVMKt.roundToLong(DurationUnitKt__DurationUnitJvmKt.convertDurationUnit(d, durationUnit, DurationUnit.MILLISECONDS)));
        }
        long j = roundToLong << 1;
        Duration.m1383constructorimpl(j);
        return j;
    }

    public static final long getDays(double d) {
        return toDuration(d, DurationUnit.DAYS);
    }

    public static final long getHours(double d) {
        return toDuration(d, DurationUnit.HOURS);
    }

    public static final long getMicroseconds(double d) {
        return toDuration(d, DurationUnit.MICROSECONDS);
    }

    public static final long getMilliseconds(double d) {
        return toDuration(d, DurationUnit.MILLISECONDS);
    }

    public static final long getMinutes(double d) {
        return toDuration(d, DurationUnit.MINUTES);
    }

    public static final long getNanoseconds(double d) {
        return toDuration(d, DurationUnit.NANOSECONDS);
    }

    public static final long getSeconds(double d) {
        return toDuration(d, DurationUnit.SECONDS);
    }

    /* JADX WARN: Code restructure failed: missing block: B:101:0x0145, code lost:
    
        if (r7 != '.') goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x014a, code lost:
    
        r11 = X.AnonymousClass001.A0v(r23, r6, r10);
        r3 = r11.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x0152, code lost:
    
        if (r3 == 0) goto L126;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0154, code lost:
    
        r6 = r6 + r3;
        r14 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0156, code lost:
    
        if (r14 >= r4) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0169, code lost:
    
        if (new kotlin.ranges.CharRange('a', 'z').contains(r23.charAt(r14)) == false) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x016b, code lost:
    
        r14 = r14 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x016e, code lost:
    
        r7 = X.AnonymousClass001.A0v(r23, r6, r14);
        r6 = r6 + r7.length();
        r7 = kotlin.time.DurationUnitKt__DurationUnitKt.durationUnitByShortName(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x017b, code lost:
    
        if (r2 == null) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0181, code lost:
    
        if (r2.compareTo(r7) <= 0) goto L125;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x0183, code lost:
    
        r10 = kotlin.text.StringsKt__StringsKt.indexOf((java.lang.CharSequence) r11, '.', 0, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0189, code lost:
    
        if (r10 <= 0) goto L98;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x018b, code lost:
    
        r0 = kotlin.time.Duration.m1419plusLRDsOJo(kotlin.time.Duration.m1419plusLRDsOJo(r0, toDuration(java.lang.Long.parseLong(X.AnonymousClass001.A0v(r11, 0, r10)), r7)), toDuration(java.lang.Double.parseDouble(X.AnonymousClass002.A0r(r11, r10)), r7));
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x01ab, code lost:
    
        if (r6 >= r9) goto L130;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0033, code lost:
    
        if (r23.charAt(r6) != 'P') goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x01b3, code lost:
    
        throw X.AnonymousClass000.A0X("Fractional component must be last");
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x01c0, code lost:
    
        r3 = true;
        r2 = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x01b4, code lost:
    
        r0 = kotlin.time.Duration.m1419plusLRDsOJo(r0, toDuration(java.lang.Long.parseLong(r11), r7));
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0035, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x0147, code lost:
    
        r10 = r10 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x01c4, code lost:
    
        r9 = r4;
        r3 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x01d6, code lost:
    
        throw X.AnonymousClass000.A0X("No components");
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x001f, code lost:
    
        if (kotlin.text.StringsKt__StringsKt.startsWith((java.lang.CharSequence) r23, '-', false) == false) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0037, code lost:
    
        if (r6 == r4) goto L103;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0039, code lost:
    
        r9 = false;
        r3 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003b, code lost:
    
        if (r6 >= r4) goto L112;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0043, code lost:
    
        if (r23.charAt(r6) != 'T') goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x004d, code lost:
    
        r10 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x004e, code lost:
    
        if (r10 >= r4) goto L122;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0050, code lost:
    
        r7 = r23.charAt(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x005d, code lost:
    
        if (new kotlin.ranges.CharRange('0', '9').contains(r7) != false) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0065, code lost:
    
        if (kotlin.text.StringsKt__StringsKt.contains((java.lang.CharSequence) "+-.", r7, false) == false) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x006a, code lost:
    
        r11 = X.AnonymousClass001.A0v(r23, r6, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0072, code lost:
    
        if (r11.length() == 0) goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0074, code lost:
    
        r6 = r6 + r11.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0079, code lost:
    
        if (r6 < 0) goto L116;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x007f, code lost:
    
        if (r6 > X.AnonymousClass002.A0B(r23)) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0081, code lost:
    
        r2 = r23.charAt(r6);
        r6 = r6 + 1;
        r7 = kotlin.time.DurationUnitKt__DurationUnitKt.durationUnitByIsoChar(r2, r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x008b, code lost:
    
        if (r3 == null) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0091, code lost:
    
        if (r3.compareTo(r7) <= 0) goto L114;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x01cc, code lost:
    
        throw X.AnonymousClass000.A0X("Unexpected order of duration components");
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0093, code lost:
    
        r10 = kotlin.text.StringsKt__StringsKt.indexOf((java.lang.CharSequence) r11, '.', 0, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x009b, code lost:
    
        if (r7 != kotlin.time.DurationUnit.SECONDS) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x009d, code lost:
    
        if (r10 <= 0) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x009f, code lost:
    
        r0 = kotlin.time.Duration.m1419plusLRDsOJo(kotlin.time.Duration.m1419plusLRDsOJo(r0, toDuration(parseOverLongIsoComponent(X.AnonymousClass001.A0v(r11, 0, r10)), r7)), toDuration(java.lang.Double.parseDouble(X.AnonymousClass002.A0r(r11, r10)), r7));
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00bf, code lost:
    
        r3 = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c2, code lost:
    
        r0 = kotlin.time.Duration.m1419plusLRDsOJo(r0, toDuration(parseOverLongIsoComponent(r11), r7));
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00dd, code lost:
    
        throw X.AnonymousClass000.A0X(X.AnonymousClass000.A0k(r11, X.AnonymousClass000.A0n("Missing unit for value ")));
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0067, code lost:
    
        r10 = r10 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x0045, code lost:
    
        if (r9 != false) goto L110;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0047, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0049, code lost:
    
        if (r6 == r4) goto L111;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x004b, code lost:
    
        r9 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00fb, code lost:
    
        if (r18 == false) goto L140;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0101, code lost:
    
        return kotlin.time.Duration.m1435unaryMinusUwyO8pc(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:?, code lost:
    
        return r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0016, code lost:
    
        if (r7 == '-') goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x01d1, code lost:
    
        throw X.AnonymousClass003.A0N();
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x00de, code lost:
    
        r2 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00df, code lost:
    
        if (r24 != false) goto L103;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00f7, code lost:
    
        if (r23.regionMatches(true, r6, "Infinity", 0, java.lang.Math.max(r4 - r6, 8)) == false) goto L58;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x00f9, code lost:
    
        r0 = kotlin.time.Duration.INFINITE;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0102, code lost:
    
        r16 = r6 ^ 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0104, code lost:
    
        if (r6 == 0) goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0021, code lost:
    
        r18 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x010c, code lost:
    
        if (r23.charAt(r6) != '(') goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0114, code lost:
    
        if (kotlin.text.StringsKt___StringsKt.last(r23) != ')') goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0116, code lost:
    
        r6 = 2;
        r9 = r4 - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0119, code lost:
    
        if (2 == r9) goto L105;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x011b, code lost:
    
        r3 = false;
        r16 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x011e, code lost:
    
        if (r6 >= r9) goto L127;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x0120, code lost:
    
        if (r3 == false) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0122, code lost:
    
        if (r16 == 0) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x0124, code lost:
    
        if (r6 >= r4) goto L132;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x012c, code lost:
    
        if (r23.charAt(r6) != ' ') goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x012e, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x0131, code lost:
    
        r10 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0132, code lost:
    
        if (r10 >= r4) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0134, code lost:
    
        r7 = r23.charAt(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x0141, code lost:
    
        if (new kotlin.ranges.CharRange('0', '9').contains(r7) != false) goto L136;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0025, code lost:
    
        if (r4 <= r6) goto L105;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long parseDuration(java.lang.String r23, boolean r24) {
        /*
            Method dump skipped, instructions count: 478
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.time.DurationKt.parseDuration(java.lang.String, boolean):long");
    }

    public static final /* synthetic */ long access$durationOfMillis(long j) {
        long A0A = AnonymousClass003.A0A(j);
        Duration.m1383constructorimpl(A0A);
        return A0A;
    }

    public static final /* synthetic */ long access$millisToNanos(long j) {
        return j * 1000000;
    }

    public static final /* synthetic */ long access$nanosToMillis(long j) {
        return j / 1000000;
    }

    public static final long durationOfMillis(long j) {
        long A0A = AnonymousClass003.A0A(j);
        Duration.m1383constructorimpl(A0A);
        return A0A;
    }

    public static final long nanosToMillis(long j) {
        return j / 1000000;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0013, code lost:
    
        if (kotlin.text.StringsKt__StringsKt.contains((java.lang.CharSequence) "+-", r7.charAt(0), false) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long parseOverLongIsoComponent(java.lang.String r7) {
        /*
            int r2 = r7.length()
            r5 = 1
            r6 = 0
            if (r2 <= 0) goto L15
            java.lang.String r1 = "+-"
            char r0 = r7.charAt(r6)
            boolean r0 = kotlin.text.StringsKt__StringsKt.contains(r1, r0, r6)
            r1 = 1
            if (r0 != 0) goto L16
        L15:
            r1 = 0
        L16:
            int r2 = r2 - r1
            r0 = 16
            if (r2 <= r0) goto L5f
            int r0 = r7.length()
            kotlin.ranges.IntRange r1 = X.AnonymousClass001.A1D(r0, r1)
            boolean r0 = r1 instanceof java.util.Collection
            if (r0 == 0) goto L3b
            r0 = r1
            java.util.Collection r0 = (java.util.Collection) r0
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L3b
        L30:
            char r1 = r7.charAt(r6)
            r0 = 45
            if (r1 != r0) goto L70
            r0 = -9223372036854775808
            return r0
        L3b:
            java.util.Iterator r4 = r1.iterator()
        L3f:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L30
            r0 = r4
            kotlin.collections.IntIterator r0 = (kotlin.collections.IntIterator) r0
            int r3 = r0.nextInt()
            r2 = 48
            r0 = 57
            kotlin.ranges.CharRange r1 = new kotlin.ranges.CharRange
            r1.<init>(r2, r0)
            char r0 = r7.charAt(r3)
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L3f
        L5f:
            java.lang.String r0 = "+"
            boolean r0 = r7.startsWith(r0)
            if (r0 == 0) goto L6b
            java.lang.String r7 = kotlin.text.StringsKt___StringsKt.drop(r7, r5)
        L6b:
            long r0 = java.lang.Long.parseLong(r7)
            return r0
        L70:
            r0 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.time.DurationKt.parseOverLongIsoComponent(java.lang.String):long");
    }

    public static final int skipWhile(String str, int i, Function1 function1) {
        while (i < str.length() && AnonymousClass000.A1b(AnonymousClass002.A0g(str, i), function1)) {
            i++;
        }
        return i;
    }

    /* renamed from: times-kIfJnKk, reason: not valid java name */
    public static final long m1508timeskIfJnKk(double d, long j) {
        return Duration.m1420timesUwyO8pc(j, d);
    }

    /* renamed from: times-mvk6XK0, reason: not valid java name */
    public static final long m1509timesmvk6XK0(int i, long j) {
        return Duration.m1421timesUwyO8pc(j, i);
    }

    public static final long durationOfNanosNormalized(long j) {
        long A0A = new LongRange(-4611686018426999999L, MAX_NANOS).contains(j) ? j << 1 : AnonymousClass003.A0A(j / 1000000);
        Duration.m1383constructorimpl(A0A);
        return A0A;
    }

    public static final long getDays(int i) {
        return toDuration(i, DurationUnit.DAYS);
    }

    public static final long getHours(int i) {
        return toDuration(i, DurationUnit.HOURS);
    }

    public static final long getMicroseconds(int i) {
        return toDuration(i, DurationUnit.MICROSECONDS);
    }

    public static final long getMilliseconds(int i) {
        return toDuration(i, DurationUnit.MILLISECONDS);
    }

    public static final long getMinutes(int i) {
        return toDuration(i, DurationUnit.MINUTES);
    }

    public static final long getNanoseconds(int i) {
        return toDuration(i, DurationUnit.NANOSECONDS);
    }

    public static final long getSeconds(int i) {
        return toDuration(i, DurationUnit.SECONDS);
    }

    public static final long toDuration(int i, DurationUnit durationUnit) {
        Intrinsics.A03(durationUnit, 1);
        long j = i;
        if (durationUnit.compareTo(DurationUnit.SECONDS) <= 0) {
            long convertDurationUnitOverflow = DurationUnitKt__DurationUnitJvmKt.convertDurationUnitOverflow(j, durationUnit, DurationUnit.NANOSECONDS) << 1;
            Duration.m1383constructorimpl(convertDurationUnitOverflow);
            return convertDurationUnitOverflow;
        }
        return toDuration(j, durationUnit);
    }

    public static final long getDays(long j) {
        return toDuration(j, DurationUnit.DAYS);
    }

    public static final long getHours(long j) {
        return toDuration(j, DurationUnit.HOURS);
    }

    public static final long getMicroseconds(long j) {
        return toDuration(j, DurationUnit.MICROSECONDS);
    }

    public static final long getMilliseconds(long j) {
        return toDuration(j, DurationUnit.MILLISECONDS);
    }

    public static final long getMinutes(long j) {
        return toDuration(j, DurationUnit.MINUTES);
    }

    public static final long getNanoseconds(long j) {
        return toDuration(j, DurationUnit.NANOSECONDS);
    }

    public static final long getSeconds(long j) {
        return toDuration(j, DurationUnit.SECONDS);
    }

    public static final long toDuration(long j, DurationUnit durationUnit) {
        long coerceIn;
        Intrinsics.A03(durationUnit, 1);
        DurationUnit durationUnit2 = DurationUnit.NANOSECONDS;
        long convertDurationUnitOverflow = DurationUnitKt__DurationUnitJvmKt.convertDurationUnitOverflow(MAX_NANOS, durationUnit2, durationUnit);
        if (new LongRange(-convertDurationUnitOverflow, convertDurationUnitOverflow).contains(j)) {
            coerceIn = DurationUnitKt__DurationUnitJvmKt.convertDurationUnitOverflow(j, durationUnit, durationUnit2) << 1;
        } else {
            coerceIn = (RangesKt___RangesKt.coerceIn(DurationUnitKt__DurationUnitJvmKt.convertDurationUnit(j, durationUnit, DurationUnit.MILLISECONDS), -4611686018427387903L, MAX_MILLIS) << 1) + 1;
        }
        Duration.m1383constructorimpl(coerceIn);
        return coerceIn;
    }
}
