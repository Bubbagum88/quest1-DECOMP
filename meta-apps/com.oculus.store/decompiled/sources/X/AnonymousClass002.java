package X;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcel;
import android.util.DisplayMetrics;
import android.util.Pair;
import android.view.View;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import com.facebook.quicklog.reliability.UserFlowLoggerImpl;
import java.io.File;
import java.lang.reflect.Method;
import java.math.RoundingMode;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.AbstractList;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.regex.Matcher;
import org.json.JSONObject;

/* renamed from: X.002, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass002 {
    public static float A00(Object obj, Object obj2, float f) {
        return obj instanceof Double ? ((Number) obj2).floatValue() : f;
    }

    public static int A01(int i) {
        return i != 0 ? 1231 : 1237;
    }

    public static int A02(int i) {
        return (352 - (Integer.numberOfLeadingZeros(i) * 9)) >>> 6;
    }

    public static int A03(int i, float f) {
        return (int) Math.ceil(i * f);
    }

    public static int A04(int i, long j) {
        return (i + ((int) (j ^ (j >>> 32)))) * 31;
    }

    public static int A05(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        return iDataPosition;
    }

    public static int A06(Pair pair) {
        return ((Number) pair.first).intValue();
    }

    public static int A07(View view) {
        return view.getPaddingLeft() + view.getPaddingRight();
    }

    public static int A08(View view) {
        return view.getPaddingTop() + view.getPaddingBottom();
    }

    public static int A09(View view, Object obj, int i) {
        return obj == null ? i : AbstractC39571ts.A00(view.getContext(), obj, i);
    }

    public static int A0A(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    public static int A0B(Object obj) {
        if (obj != null) {
            return obj.hashCode();
        }
        return 0;
    }

    public static int A0C(Object obj, Object obj2, Object obj3) {
        return Arrays.hashCode(new Object[]{obj, obj2, obj3});
    }

    public static int A0D(Object obj, String str, int i, int i2) {
        return !str.equals(obj) ? i : i2;
    }

    public static int A0E(String str) {
        return (527 + str.hashCode()) * 31;
    }

    public static int A0F(String str) {
        if (str == null) {
            return 0;
        }
        return str.hashCode();
    }

    public static int A0G(String str) {
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public static int A0H(String str, int i, int i2) {
        return (i2 + str.hashCode() + i) * 31;
    }

    public static int A0I(ByteBuffer byteBuffer, int i, int i2) {
        return i2 | ((byteBuffer.get(i) & 255) << 16);
    }

    public static int A0J(AbstractList abstractList, int i) {
        return ((Number) abstractList.get(i)).intValue();
    }

    public static int A0K(Iterator it) {
        return ((Number) it.next()).intValue();
    }

    public static int A0L(List list, int i) {
        return ((Number) list.get(i)).intValue();
    }

    public static int A0M(ListIterator listIterator) {
        return ((String) listIterator.previous()).length();
    }

    public static int A0N(Map.Entry entry) {
        return ((Number) entry.getKey()).intValue();
    }

    public static int A0O(Matcher matcher, int i) {
        String strGroup = matcher.group(i);
        strGroup.getClass();
        return Integer.parseInt(strGroup);
    }

    public static long A0P(long j) {
        return Math.max(0L, j);
    }

    public static long A0Q(long j, long j2) {
        return (j + j2) - 1;
    }

    public static long A0R(long j, long j2) {
        return Util.A0H(RoundingMode.DOWN, j, 1000000L, j2);
    }

    public static long A0S(Pair pair) {
        return ((Number) pair.second).longValue();
    }

    public static long A0T(Pair pair) {
        return ((Number) pair.first).longValue();
    }

    public static long A0U(Iterator it) {
        return ((Number) it.next()).longValue();
    }

    public static long A0V(List list, int i) {
        return ((Number) list.get(i)).longValue();
    }

    public static long A0W(Matcher matcher, int i) {
        String strGroup = matcher.group(i);
        strGroup.getClass();
        return Long.parseLong(strGroup);
    }

    public static Handler A0X() {
        return new Handler(Looper.getMainLooper());
    }

    public static DisplayMetrics A0Y(Context context) {
        return context.getResources().getDisplayMetrics();
    }

    public static DisplayMetrics A0Z(View view) {
        return view.getResources().getDisplayMetrics();
    }

    public static Pair A0a(Object obj, int i) {
        return new Pair(obj, Integer.valueOf(i));
    }

    public static C0NS A0b(C0NS c0ns, Timeline timeline, int i) {
        return timeline.A0F(c0ns, i, 0L);
    }

    public static C2K3 A0c(String str) {
        if (str == null) {
            return null;
        }
        return C2K8.A00(str);
    }

    public static C37961qj A0d(Number number) {
        return C2XJ.A01(number.intValue());
    }

    public static Class A0e(Object obj) {
        if (obj != null) {
            return obj.getClass();
        }
        return null;
    }

    public static IllegalArgumentException A0f(Object obj) {
        return new IllegalArgumentException(String.valueOf(obj));
    }

    public static Long A0g() {
        return 0L;
    }

    public static Object A0h(Iterator it) {
        return ((Map.Entry) it.next()).getValue();
    }

    public static Object A0i(List list) {
        return list.get(list.size() - 1);
    }

    public static Object A0j(List list) {
        return list.get(list.size() - 1);
    }

    public static String A0k(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0l(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0m(String str, String str2, StringBuilder sb) {
        sb.append(str);
        sb.append(str2);
        return sb.toString();
    }

    public static String A0n(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0o(String str, StringBuilder sb, long j) {
        sb.append(str);
        sb.append(j);
        return sb.toString();
    }

    public static String A0p(StringBuilder sb) {
        sb.append(']');
        return sb.toString();
    }

    public static String A0q(StringBuilder sb) {
        sb.append('}');
        return sb.toString();
    }

    public static String A0r(StringBuilder sb) {
        sb.append(")");
        return sb.toString();
    }

    public static String A0s(StringBuilder sb) {
        sb.append("]");
        return sb.toString();
    }

    public static String A0t(StringBuilder sb) {
        sb.append("}");
        return sb.toString();
    }

    public static StringBuilder A0u(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static ByteBuffer A0v(int i) {
        return ByteBuffer.allocate(i).order(ByteOrder.LITTLE_ENDIAN);
    }

    public static ArrayList A0w(List list) {
        return new ArrayList(list.size());
    }

    public static ArrayList A0x(Object[] objArr) {
        return new ArrayList(Arrays.asList(objArr));
    }

    public static HashSet A0y(Object[] objArr) {
        return new HashSet(Arrays.asList(objArr));
    }

    public static Iterator A0z(AbstractMap abstractMap) {
        return abstractMap.values().iterator();
    }

    public static Iterator A10(Map map) {
        return map.entrySet().iterator();
    }

    public static Iterator A11(Map map) {
        return map.values().iterator();
    }

    public static Iterator A12(Map map) {
        return map.keySet().iterator();
    }

    public static JSONObject A13(String str, Object obj) {
        return new JSONObject().put(str, obj);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A14(View view, C441229i c441229i, int i) {
        C45392Fa.A0B(view, c441229i, (EnumC45952Ir) EnumC45952Ir.A00.get(i));
    }

    public static void A15(File file) {
        if (file.exists()) {
            file.delete();
        }
    }

    public static void A16(File file) {
        if (file.exists()) {
            return;
        }
        file.mkdirs();
    }

    public static void A17(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 1;
    }

    public static void A18(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 2;
    }

    public static void A19(String str, String str2, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        sb.append(str2);
    }

    public static void A1A(String str, StringBuilder sb) {
        sb.append(str);
        sb.append('=');
    }

    public static void A1B(String str, StringBuilder sb, long j) {
        sb.append(str);
        sb.append(j);
        sb.append(str);
    }

    public static void A1C(StringBuilder sb, Object obj) {
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1D(StringBuilder sb, Object obj) {
        sb.append(obj.getClass().getSimpleName());
    }

    public static void A1E(StringBuilder sb, Object obj) {
        sb.append(obj);
        sb.append(", ");
    }

    public static void A1F(Iterator it) {
        ((Map.Entry) it.next()).getValue();
    }

    public static void A1G(Map map) {
        map.put("mixBlendMode", "String");
        map.put("nativeID", "String");
    }

    public static boolean A1H(int i) {
        return i == 1;
    }

    public static boolean A1I(int i) {
        return i != 0;
    }

    public static boolean A1J(int i) {
        return i >= 0;
    }

    public static boolean A1K(int i) {
        return i <= 0;
    }

    public static boolean A1L(int i) {
        return i > 0;
    }

    public static boolean A1M(int i) {
        return i != 0;
    }

    public static boolean A1N(int i, int i2) {
        return i != i2;
    }

    public static boolean A1O(int i, int i2) {
        return i == i2;
    }

    public static boolean A1P(int i, int i2) {
        return i >= i2;
    }

    public static boolean A1Q(int i, int i2) {
        return i < i2;
    }

    public static boolean A1R(int i, int i2) {
        return i <= i2;
    }

    public static boolean A1S(int i, int i2) {
        return i > i2;
    }

    public static boolean A1T(UserFlowLoggerImpl userFlowLoggerImpl, long j) {
        return userFlowLoggerImpl._ongoingFlows.contains(Long.valueOf(j));
    }

    public static boolean A1U(Object obj) {
        return obj == null;
    }

    public static boolean A1V(Object obj, Object obj2) {
        return obj != obj2;
    }

    public static boolean A1W(Object obj, Object obj2) {
        System.arraycopy(obj, 0, obj2, 0, 27);
        return false;
    }

    public static boolean A1X(Object obj, Object obj2, boolean z) {
        return obj instanceof Boolean ? ((Boolean) obj2).booleanValue() : z;
    }

    public static boolean A1Y(Object obj, Method method, Object[] objArr) {
        return ((Boolean) method.invoke(obj, objArr)).booleanValue();
    }

    public static boolean A1Z(String str) {
        return new File(str).exists();
    }

    public static boolean A1a(String str, String str2) {
        return str2.equals(C0S4.A05(str));
    }

    public static boolean A1b(AtomicBoolean atomicBoolean) {
        return atomicBoolean.compareAndSet(false, true);
    }
}
