package androidx.media3.common.util;

import X.AbstractC006402v;
import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C06690Rt;
import X.C08430Yp;
import X.C0PR;
import X.C0S4;
import X.C0YM;
import X.C0YN;
import android.content.Context;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.SparseArray;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.base.Ascii;
import java.math.BigDecimal;
import java.math.RoundingMode;
import java.nio.ByteOrder;
import java.util.Arrays;
import java.util.Collections;
import java.util.GregorianCalendar;
import java.util.List;
import java.util.Locale;
import java.util.MissingResourceException;
import java.util.TimeZone;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

/* loaded from: classes.dex */
public abstract class Util {

    @Deprecated
    public static final int A00;

    @Deprecated
    public static final String A01;
    public static final String A02;

    @Deprecated
    public static final String A03;

    @Deprecated
    public static final String A04;
    public static final Pattern A05;
    public static final Pattern A06;
    public static final byte[] A07;
    public static final int[] A08;
    public static final int[] A09;
    public static final Pattern A0A;
    public static final Pattern A0B;

    static {
        int i = Build.VERSION.SDK_INT;
        A00 = i;
        String str = Build.DEVICE;
        A01 = str;
        String str2 = Build.MANUFACTURER;
        A03 = str2;
        String str3 = Build.MODEL;
        A04 = str3;
        StringBuilder sbA0u = AnonymousClass002.A0u(str);
        sbA0u.append(", ");
        sbA0u.append(str3);
        sbA0u.append(", ");
        sbA0u.append(str2);
        A02 = AnonymousClass002.A0n(", ", sbA0u, i);
        A07 = new byte[0];
        A0B = Pattern.compile("(\\d\\d\\d\\d)\\-(\\d\\d)\\-(\\d\\d)[Tt](\\d\\d):(\\d\\d):(\\d\\d)([\\.,](\\d+))?([Zz]|((\\+|\\-)(\\d?\\d):?(\\d\\d)))?");
        A06 = Pattern.compile("^(-)?P(([0-9]*)Y)?(([0-9]*)M)?(([0-9]*)D)?(T(([0-9]*)H)?(([0-9]*)M)?(([0-9.]*)S)?)?$");
        A0A = Pattern.compile("%([A-Fa-f0-9]{2})");
        A05 = Pattern.compile("(?:.*\\.)?isml?(?:/(manifest(.*))?)?", 2);
        A09 = new int[]{0, 79764919, 159529838, 222504665, 319059676, 398814059, 445009330, 507990021, 638119352, 583659535, 797628118, 726387553, 890018660, 835552979, 1015980042, 944750013, 1276238704, 1221641927, 1167319070, 1095957929, 1595256236, 1540665371, 1452775106, 1381403509, 1780037320, 1859660671, 1671105958, 1733955601, 2031960084, 2111593891, 1889500026, 1952343757, -1742489888, -1662866601, -1851683442, -1788833735, -1960329156, -1880695413, -2103051438, -2040207643, -1104454824, -1159051537, -1213636554, -1284997759, -1389417084, -1444007885, -1532160278, -1603531939, -734892656, -789352409, -575645954, -646886583, -952755380, -1007220997, -827056094, -898286187, -231047128, -151282273, -71779514, -8804623, -515967244, -436212925, -390279782, -327299027, 881225847, 809987520, 1023691545, 969234094, 662832811, 591600412, 771767749, 717299826, 311336399, 374308984, 453813921, 533576470, 25881363, 88864420, 134795389, 214552010, 2023205639, 2086057648, 1897238633, 1976864222, 1804852699, 1867694188, 1645340341, 1724971778, 1587496639, 1516133128, 1461550545, 1406951526, 1302016099, 1230646740, 1142491917, 1087903418, -1398421865, -1469785312, -1524105735, -1578704818, -1079922613, -1151291908, -1239184603, -1293773166, -1968362705, -1905510760, -2094067647, -2014441994, -1716953613, -1654112188, -1876203875, -1796572374, -525066777, -462094256, -382327159, -302564546, -206542021, -143559028, -97365931, -17609246, -960696225, -1031934488, -817968335, -872425850, -709327229, -780559564, -600130067, -654598054, 1762451694, 1842216281, 1619975040, 1682949687, 2047383090, 2127137669, 1938468188, 2001449195, 1325665622, 1271206113, 1183200824, 1111960463, 1543535498, 1489069629, 1434599652, 1363369299, 622672798, 568075817, 748617968, 677256519, 907627842, 853037301, 1067152940, 995781531, 51762726, 131386257, 177728840, 240578815, 269590778, 349224269, 429104020, 491947555, -248556018, -168932423, -122852000, -60002089, -500490030, -420856475, -341238852, -278395381, -685261898, -739858943, -559578920, -630940305, -1004286614, -1058877219, -845023740, -916395085, -1119974018, -1174433591, -1262701040, -1333941337, -1371866206, -1426332139, -1481064244, -1552294533, -1690935098, -1611170447, -1833673816, -1770699233, -2009983462, -1930228819, -2119160460, -2056179517, 1569362073, 1498123566, 1409854455, 1355396672, 1317987909, 1246755826, 1192025387, 1137557660, 2072149281, 2135122070, 1912620623, 1992383480, 1753615357, 1816598090, 1627664531, 1707420964, 295390185, 358241886, 404320391, 483945776, 43990325, 106832002, 186451547, 266083308, 932423249, 861060070, 1041341759, 986742920, 613929101, 542559546, 756411363, 701822548, -978770311, -1050133554, -869589737, -924188512, -693284699, -764654318, -550540341, -605129092, -475935807, -413084042, -366743377, -287118056, -257573603, -194731862, -114850189, -35218492, -1984365303, -1921392450, -2143631769, -2063868976, -1698919467, -1635936670, -1824608069, -1744851700, -1347415887, -1418654458, -1506661409, -1561119128, -1129027987, -1200260134, -1254728445, -1309196108};
        A08 = new int[]{0, 4129, 8258, 12387, 16516, 20645, 24774, 28903, 33032, 37161, 41290, 45419, 49548, 53677, 57806, 61935};
    }

    public static int A00(int i) {
        if (i == 10) {
            return Build.VERSION.SDK_INT >= 32 ? 737532 : 6396;
        }
        if (i == 12) {
            return 743676;
        }
        if (i != 24) {
            switch (i) {
                case 1:
                    return 4;
                case 2:
                    return 12;
                case 3:
                    return 28;
                case 4:
                    return 204;
                case 5:
                    return 220;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    return 252;
                case 7:
                    return 1276;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    return 6396;
            }
        }
        if (Build.VERSION.SDK_INT >= 32) {
            return 67108860;
        }
        return 0;
    }

    public static int A01(int i) {
        if (i == 2) {
            return 2;
        }
        if (i == 3) {
            return 1;
        }
        if (i != 4) {
            if (i != 21) {
                if (i != 22) {
                    if (i == 268435456) {
                        return 2;
                    }
                    if (i != 1342177280) {
                        if (i != 1610612736) {
                            throw new IllegalArgumentException();
                        }
                    }
                }
            }
            return 3;
        }
        return 4;
    }

    public static int A02(int i) {
        if (i == 2 || i == 4) {
            return 6005;
        }
        if (i == 10) {
            return 6004;
        }
        if (i == 7) {
            return 6005;
        }
        if (i == 8) {
            return 6003;
        }
        switch (i) {
            case 15:
                return 6003;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
            case 18:
                return 6005;
            case 17:
            case 19:
            case 20:
            case 21:
            case 22:
                return 6004;
            default:
                switch (i) {
                    case 24:
                    case 25:
                    case 26:
                    case 27:
                    case 28:
                        return 6002;
                    default:
                        return 6006;
                }
        }
    }

    public static <T> int A03(SparseArray<T> sparseArray) {
        if (Build.VERSION.SDK_INT >= 31) {
            return sparseArray.contentHashCode();
        }
        int iKeyAt = 17;
        for (int i = 0; i < sparseArray.size(); i++) {
            iKeyAt = (((iKeyAt * 31) + sparseArray.keyAt(i)) * 31) + AnonymousClass002.A0A(sparseArray.valueAt(i));
        }
        return iKeyAt;
    }

    public static int A04(Comparable comparable, List list, boolean z) {
        int iBinarySearch = Collections.binarySearch(list, comparable);
        if (iBinarySearch < 0) {
            iBinarySearch = -(iBinarySearch + 2);
        } else {
            while (true) {
                int i = iBinarySearch - 1;
                if (i < 0 || ((Comparable) list.get(i)).compareTo(comparable) != 0) {
                    break;
                }
                iBinarySearch = i;
            }
        }
        return z ? Math.max(0, iBinarySearch) : iBinarySearch;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A05(java.lang.String r6) throws java.lang.NumberFormatException {
        /*
            r5 = 0
            if (r6 == 0) goto L2d
            java.lang.String r0 = "_"
            java.lang.String[] r4 = X.AnonymousClass001.A1a(r6, r0)
            int r3 = r4.length
            r1 = 2
            if (r3 < r1) goto L2d
            int r0 = r3 + (-1)
            r2 = r4[r0]
            r0 = 3
            if (r3 < r0) goto L20
            int r3 = r3 - r1
            r1 = r4[r3]
            java.lang.String r0 = "neg"
            boolean r1 = r0.equals(r1)
            r0 = 1
            if (r1 != 0) goto L21
        L20:
            r0 = 0
        L21:
            r2.getClass()     // Catch: java.lang.NumberFormatException -> L2c
            int r5 = java.lang.Integer.parseInt(r2)     // Catch: java.lang.NumberFormatException -> L2c
            if (r0 == 0) goto L2c
            int r0 = -r5
            return r0
        L2c:
            return r5
        L2d:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.media3.common.util.Util.A05(java.lang.String):int");
    }

    public static int A06(String str, int i) {
        int i2 = 0;
        for (String str2 : A0Y(str)) {
            if (i == C0S4.A01(C0S4.A04(str2))) {
                i2++;
            }
        }
        return i2;
    }

    public static int A07(ByteOrder byteOrder, int i) {
        if (i == 8) {
            return 3;
        }
        if (i == 16) {
            return byteOrder.equals(ByteOrder.LITTLE_ENDIAN) ? 2 : 268435456;
        }
        if (i == 24) {
            return byteOrder.equals(ByteOrder.LITTLE_ENDIAN) ? 21 : 1342177280;
        }
        if (i != 32) {
            return 0;
        }
        return byteOrder.equals(ByteOrder.LITTLE_ENDIAN) ? 22 : 1610612736;
    }

    public static int A08(long[] jArr, long j, boolean z) {
        int i;
        int iBinarySearch = Arrays.binarySearch(jArr, j);
        if (iBinarySearch < 0) {
            return iBinarySearch ^ (-1);
        }
        while (true) {
            i = iBinarySearch + 1;
            if (i >= jArr.length || jArr[i] != j) {
                break;
            }
            iBinarySearch = i;
        }
        return z ? iBinarySearch : i;
    }

    public static int A09(long[] jArr, long j, boolean z) {
        int iBinarySearch = Arrays.binarySearch(jArr, j);
        if (iBinarySearch < 0) {
            iBinarySearch = -(iBinarySearch + 2);
        } else {
            while (true) {
                int i = iBinarySearch - 1;
                if (i < 0 || jArr[i] != j) {
                    break;
                }
                iBinarySearch = i;
            }
        }
        return z ? Math.max(0, iBinarySearch) : iBinarySearch;
    }

    public static long A0A(float f, long j) {
        return f != 1.0f ? Math.round(j * f) : j;
    }

    public static long A0B(float f, long j) {
        return f != 1.0f ? Math.round(j / f) : j;
    }

    public static long A0C(long j) {
        return j == -9223372036854775807L ? System.currentTimeMillis() : SystemClock.elapsedRealtime() + j;
    }

    public static long A0D(long j) {
        return (j == -9223372036854775807L || j == Long.MIN_VALUE) ? j : j * 1000;
    }

    public static long A0E(long j) {
        return (j == -9223372036854775807L || j == Long.MIN_VALUE) ? j : j / 1000;
    }

    public static long A0F(long j, int i) {
        return A0H(RoundingMode.DOWN, j, 1000000L, i);
    }

    public static long A0G(String str) {
        Matcher matcher = A0B.matcher(str);
        if (!matcher.matches()) {
            throw C06690Rt.A00(AbstractC10410d4.A0G("Invalid date/time format: ", str));
        }
        int iA0I = 0;
        if (matcher.group(9) != null && !matcher.group(9).equalsIgnoreCase("Z")) {
            iA0I = (AnonymousClass001.A0I(matcher, 12) * 60) + AnonymousClass001.A0I(matcher, 13);
            if ("-".equals(matcher.group(11))) {
                iA0I = -iA0I;
            }
        }
        GregorianCalendar gregorianCalendar = new GregorianCalendar(TimeZone.getTimeZone("GMT"));
        gregorianCalendar.clear();
        gregorianCalendar.set(AnonymousClass001.A0I(matcher, 1), AnonymousClass001.A0I(matcher, 2) - 1, AnonymousClass001.A0I(matcher, 3), AnonymousClass001.A0I(matcher, 4), AnonymousClass001.A0I(matcher, 5), AnonymousClass001.A0I(matcher, 6));
        if (!TextUtils.isEmpty(matcher.group(8))) {
            gregorianCalendar.set(14, new BigDecimal(AbstractC10410d4.A0G("0.", matcher.group(8))).movePointRight(3).intValue());
        }
        long timeInMillis = gregorianCalendar.getTimeInMillis();
        return iA0I != 0 ? timeInMillis - (iA0I * 60000) : timeInMillis;
    }

    public static long A0H(RoundingMode roundingMode, long j, long j2, long j3) {
        if (j == 0 || j2 == 0) {
            return 0L;
        }
        return (j3 < j2 || j3 % j2 != 0) ? (j3 >= j2 || j2 % j3 != 0) ? (j3 < j || j3 % j != 0) ? (j3 >= j || j % j3 != 0) ? A0I(roundingMode, j, j2, j3) : C0YM.A02(j2, C0YM.A03(RoundingMode.UNNECESSARY, j, j3)) : C0YM.A03(roundingMode, j2, C0YM.A03(RoundingMode.UNNECESSARY, j3, j)) : C0YM.A02(j, C0YM.A03(RoundingMode.UNNECESSARY, j2, j3)) : C0YM.A03(roundingMode, j, C0YM.A03(RoundingMode.UNNECESSARY, j3, j2));
    }

    public static long A0I(RoundingMode roundingMode, long j, long j2, long j3) {
        long jA03 = j3;
        long jA02 = C0YM.A02(j, j2);
        if (jA02 == Long.MAX_VALUE || jA02 == Long.MIN_VALUE) {
            long jA01 = C0YM.A01(Math.abs(j2), Math.abs(jA03));
            RoundingMode roundingMode2 = RoundingMode.UNNECESSARY;
            long jA032 = C0YM.A03(roundingMode2, j2, jA01);
            long jA033 = C0YM.A03(roundingMode2, jA03, jA01);
            long jA012 = C0YM.A01(Math.abs(j), Math.abs(jA033));
            long jA034 = C0YM.A03(roundingMode2, j, jA012);
            jA03 = C0YM.A03(roundingMode2, jA033, jA012);
            jA02 = C0YM.A02(jA034, jA032);
            if (jA02 == Long.MAX_VALUE || jA02 == Long.MIN_VALUE) {
                double d = jA034 * (jA032 / jA03);
                if (d > 9.223372036854776E18d) {
                    return Long.MAX_VALUE;
                }
                if (d >= -9.223372036854776E18d) {
                    return C0YN.A00(roundingMode, d);
                }
                return Long.MIN_VALUE;
            }
        }
        return C0YM.A03(roundingMode, jA02, jA03);
    }

    public static Handler A0J(Handler.Callback callback) {
        Looper looperMyLooper = Looper.myLooper();
        C0PR.A01(looperMyLooper);
        return new Handler(looperMyLooper, callback);
    }

    public static String A0K(int i) {
        if (i == 0) {
            return "NO";
        }
        if (i == 1) {
            return "NO_UNSUPPORTED_TYPE";
        }
        if (i == 2) {
            return "NO_UNSUPPORTED_DRM";
        }
        if (i == 3) {
            return "NO_EXCEEDS_CAPABILITIES";
        }
        if (i == 4) {
            return "YES";
        }
        throw new IllegalStateException();
    }

    public static String A0L(String str) {
        if (str == null) {
            return null;
        }
        try {
            return new Locale(str).getISO3Language();
        } catch (MissingResourceException unused) {
            return Ascii.toLowerCase(str);
        }
    }

    public static String A0M(String str) {
        int length = str.length();
        int iEnd = 0;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (str.charAt(i2) == '%') {
                i++;
            }
        }
        if (i == 0) {
            return str;
        }
        int i3 = length - (i * 2);
        StringBuilder sb = new StringBuilder(i3);
        Matcher matcher = A0A.matcher(str);
        while (i > 0 && matcher.find()) {
            String strGroup = matcher.group(1);
            strGroup.getClass();
            char c = (char) Integer.parseInt(strGroup, 16);
            sb.append((CharSequence) str, iEnd, matcher.start());
            sb.append(c);
            iEnd = matcher.end();
            i--;
        }
        if (iEnd < length) {
            sb.append((CharSequence) str, iEnd, length);
        }
        if (sb.length() != i3) {
            return null;
        }
        return sb.toString();
    }

    public static String A0N(String str, int i) {
        String[] strArrA0Y = A0Y(str);
        int length = strArrA0Y.length;
        if (length != 0) {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            int i2 = 0;
            do {
                String str2 = strArrA0Y[i2];
                if (i == C0S4.A01(C0S4.A04(str2))) {
                    if (sbA0l.length() > 0) {
                        sbA0l.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    }
                    sbA0l.append(str2);
                }
                i2++;
            } while (i2 < length);
            if (sbA0l.length() > 0) {
                return sbA0l.toString();
            }
        }
        return null;
    }

    public static void A0O(Context context) {
        String str;
        String str2;
        if (Build.VERSION.SDK_INT < 29 || context.getApplicationInfo().targetSdkVersion < 29) {
            return;
        }
        int i = Build.VERSION.SDK_INT;
        if (i == 30) {
            str = Build.MODEL;
            if (Ascii.equalsIgnoreCase(str, "moto g(20)")) {
                return;
            } else {
                str2 = "rmx3231";
            }
        } else {
            if (i != 34) {
                return;
            }
            str = Build.MODEL;
            str2 = "sm-x200";
        }
        Ascii.equalsIgnoreCase(str, str2);
    }

    public static void A0P(Handler handler, Runnable runnable) {
        Looper looper = handler.getLooper();
        if (looper.getThread().isAlive()) {
            if (looper == Looper.myLooper()) {
                runnable.run();
            } else {
                handler.post(runnable);
            }
        }
    }

    public static <T> void A0Q(List<T> list, int i, int i2) {
        if (i < 0 || i2 > list.size() || i > i2) {
            throw AnonymousClass000.A0U();
        }
        if (i != i2) {
            list.subList(i, i2).clear();
        }
    }

    public static void A0R(long[] jArr, long j) {
        RoundingMode roundingMode = RoundingMode.DOWN;
        int i = 0;
        if (j >= 1000000 && j % 1000000 == 0) {
            long jA03 = C0YM.A03(RoundingMode.UNNECESSARY, j, 1000000L);
            while (i < jArr.length) {
                jArr[i] = C0YM.A03(roundingMode, jArr[i], jA03);
                i++;
            }
            return;
        }
        if (j < 1000000 && 1000000 % j == 0) {
            long jA032 = C0YM.A03(RoundingMode.UNNECESSARY, 1000000L, j);
            while (i < jArr.length) {
                jArr[i] = C0YM.A02(jArr[i], jA032);
                i++;
            }
            return;
        }
        while (i < jArr.length) {
            long j2 = jArr[i];
            if (j2 != 0) {
                jArr[i] = (j < j2 || j % j2 != 0) ? (j >= j2 || j2 % j != 0) ? A0I(roundingMode, j2, 1000000L, j) : C0YM.A02(1000000L, C0YM.A03(RoundingMode.UNNECESSARY, j2, j)) : C0YM.A03(roundingMode, 1000000L, C0YM.A03(RoundingMode.UNNECESSARY, j, j2));
            }
            i++;
        }
    }

    public static boolean A0S(char c) {
        return c == '\"' || c == '%' || c == '*' || c == '/' || c == ':' || c == '<' || c == '\\' || c == '|' || c == '>' || c == '?';
    }

    public static boolean A0T(int i) {
        return i == 3 || i == 2 || i == 268435456 || i == 21 || i == 1342177280 || i == 22 || i == 1610612736 || i == 4;
    }

    public static <T> boolean A0U(SparseArray<T> sparseArray, SparseArray<T> sparseArray2) {
        if (Build.VERSION.SDK_INT >= 31) {
            return sparseArray.contentEquals(sparseArray2);
        }
        int size = sparseArray.size();
        if (size == sparseArray2.size()) {
            for (int i = 0; i < size; i++) {
                if (AbstractC006402v.A00(sparseArray.valueAt(i), sparseArray2.get(sparseArray.keyAt(i)))) {
                }
            }
            return true;
        }
        return false;
    }

    public static boolean A0V(C08430Yp c08430Yp, C08430Yp c08430Yp2, Inflater inflater) {
        int iA04 = c08430Yp.A04();
        if (iA04 <= 0 || (c08430Yp.A02[c08430Yp.A01] & 255) != 120) {
            return false;
        }
        if (c08430Yp2.A02.length < iA04) {
            c08430Yp2.A0N(iA04 * 2);
        }
        if (inflater == null) {
            inflater = new Inflater();
        }
        inflater.setInput(c08430Yp.A02, c08430Yp.A01, c08430Yp.A04());
        int iInflate = 0;
        while (true) {
            try {
                byte[] bArr = c08430Yp2.A02;
                iInflate += inflater.inflate(bArr, iInflate, bArr.length - iInflate);
                if (inflater.finished()) {
                    c08430Yp2.A0P(iInflate);
                    inflater.reset();
                    return true;
                }
                if (inflater.needsDictionary() || inflater.needsInput()) {
                    break;
                }
                int length = c08430Yp2.A02.length;
                if (iInflate == length) {
                    c08430Yp2.A0N(length * 2);
                }
            } catch (DataFormatException unused) {
                return false;
            } finally {
                inflater.reset();
            }
        }
        return false;
    }

    public static boolean A0W(Object obj, Object[] objArr) {
        for (Object obj2 : objArr) {
            if (AbstractC006402v.A00(obj2, obj)) {
                return true;
            }
        }
        return false;
    }

    public static boolean A0X(String str) {
        String str2;
        switch (str.hashCode()) {
            case -1487656890:
                if (!str.equals("image/avif") || Build.VERSION.SDK_INT < 34) {
                }
                break;
            case -1487464693:
                str2 = "image/heic";
                if (str.equals(str2)) {
                }
                break;
            case -1487464690:
                str2 = "image/heif";
                if (str.equals(str2)) {
                }
                break;
            case -1487394660:
                str2 = "image/jpeg";
                if (str.equals(str2)) {
                }
                break;
            case -1487018032:
                str2 = "image/webp";
                if (str.equals(str2)) {
                }
                break;
            case -879272239:
                str2 = "image/bmp";
                if (str.equals(str2)) {
                }
                break;
            case -879258763:
                str2 = "image/png";
                if (str.equals(str2)) {
                }
                break;
        }
        return false;
    }

    public static String[] A0Y(String str) {
        return TextUtils.isEmpty(str) ? new String[0] : AnonymousClass001.A1a(str.trim(), "(\\s*,\\s*)");
    }
}
