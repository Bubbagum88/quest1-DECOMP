package X;

import android.content.ComponentName;
import android.content.ContextWrapper;
import android.content.Intent;
import android.graphics.drawable.Drawable;
import android.os.BadParcelableException;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Parcel;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.google.common.collect.ImmutableMap;
import java.io.PrintWriter;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.regex.Matcher;

/* renamed from: X.001, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass001 {
    public static double A00(Object obj) {
        return ((Number) obj).doubleValue();
    }

    public static float A01(Object obj) {
        return ((Number) obj).floatValue();
    }

    public static int A02(int i, float f) {
        return (i + Float.floatToIntBits(f)) * 31;
    }

    public static int A03(int i, int i2, int i3) {
        return Math.max(i3, Math.min(i, i2));
    }

    public static int A04(long j) {
        return (int) (j ^ (j >>> 32));
    }

    public static int A05(Parcel parcel, int i) {
        return parcel.dataPosition() - i;
    }

    public static int A06(View view, int i) {
        return View.combineMeasuredStates(i, view.getMeasuredState());
    }

    public static int A07(ViewGroup.MarginLayoutParams marginLayoutParams, int i) {
        return i + marginLayoutParams.topMargin + marginLayoutParams.bottomMargin;
    }

    public static int A08(C08430Yp c08430Yp, int i) {
        c08430Yp.A0Q(i);
        return c08430Yp.A05();
    }

    public static int A09(C08430Yp c08430Yp, int i) {
        c08430Yp.A0R(i);
        return c08430Yp.A08();
    }

    public static int A0A(Object obj) {
        if (obj != null) {
            return obj.hashCode();
        }
        return 0;
    }

    public static int A0B(Object obj) {
        return ((Number) obj).intValue();
    }

    public static int A0C(Object obj, int i) {
        return (i + obj.hashCode()) * 31;
    }

    public static int A0D(Object obj, Object obj2) {
        return Arrays.hashCode(new Object[]{obj, obj2});
    }

    public static int A0E(String str, int i) {
        return (i + str.hashCode()) * 31;
    }

    public static int A0F(String str, int i) {
        return i + str.hashCode();
    }

    public static int A0G(String str, int i, int i2) {
        return Integer.parseInt(str.substring(i, i2));
    }

    public static int A0H(AbstractCollection abstractCollection) {
        return abstractCollection.size() - 1;
    }

    public static int A0I(Matcher matcher, int i) {
        return Integer.parseInt(matcher.group(i));
    }

    public static long A0J() {
        return Thread.currentThread().getId();
    }

    public static long A0K(long j, long j2) {
        return Math.abs(j - j2);
    }

    public static long A0L(Object obj) {
        return ((Number) obj).longValue();
    }

    public static BadParcelableException A0M() {
        return new BadParcelableException("Parcelable too small");
    }

    public static C37191pB A0N(Object obj, AbstractMap abstractMap) {
        return (C37191pB) abstractMap.get(obj);
    }

    public static WritableNativeMap A0O(String str, String str2) {
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putString(str, str2);
        return writableNativeMap;
    }

    public static C0EN A0P(Iterator it) {
        return (C0EN) it.next();
    }

    public static C0J8 A0Q(Iterator it) {
        return (C0J8) it.next();
    }

    public static C0J8 A0R(List list, int i) {
        return (C0J8) list.get(i);
    }

    public static AbstractC04250Hz A0S(Iterator it) {
        return (AbstractC04250Hz) it.next();
    }

    public static Boolean A0T() {
        return false;
    }

    public static Boolean A0U() {
        return true;
    }

    public static Double A0V(ReadableMap readableMap, String str) {
        return Double.valueOf(readableMap.getDouble(str));
    }

    public static IllegalStateException A0W() {
        return new IllegalStateException("Required value was null.");
    }

    public static Number A0X(Object obj, Map map) {
        return (Number) map.get(obj);
    }

    public static Object A0Y(int i) {
        return C24621Dd.A00(C24711Do.A00(), i);
    }

    public static Object A0Z(ContextWrapper contextWrapper, String str) {
        return contextWrapper.getBaseContext().getSystemService(str);
    }

    public static Object A0a(AbstractMap abstractMap, int i) {
        return abstractMap.get(Integer.valueOf(i));
    }

    public static Object A0b(List list) {
        return list.get(0);
    }

    public static Object A0c(Map map, int i) {
        return map.get(Integer.valueOf(i));
    }

    public static String A0d() {
        return UUID.randomUUID().toString();
    }

    public static String A0e(C0SU c0su) {
        return C04650Jq.A00(c0su).A0A;
    }

    public static String A0f(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0g(Object obj, Map map) {
        return (String) map.get(obj);
    }

    public static String A0h(String str) {
        return str.toLowerCase(Locale.ROOT);
    }

    public static String A0i(String str, int i) {
        return str.substring(0, i);
    }

    public static String A0j(StringBuilder sb, char c) {
        sb.append(c);
        return sb.toString();
    }

    public static String A0k(Iterator it) {
        return (String) it.next();
    }

    public static String A0l(List list, int i) {
        return (String) list.get(i);
    }

    public static String A0m(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static String A0n(Matcher matcher, int i) {
        String strGroup = matcher.group(i);
        strGroup.getClass();
        return strGroup;
    }

    public static StringBuilder A0o(String str, float f) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(f);
        return sb;
    }

    public static StringBuilder A0p(String str, int i) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(i);
        return sb;
    }

    public static StringBuilder A0q(String str, long j) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(j);
        return sb;
    }

    public static StringBuilder A0r(String str, String str2) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(str2);
        return sb;
    }

    public static StringBuilder A0s(String str, boolean z) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(z);
        return sb;
    }

    public static UnsupportedOperationException A0t() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static Iterator A0u(AbstractMap abstractMap) {
        return abstractMap.entrySet().iterator();
    }

    public static List A0v(Object obj, Map map) {
        return (List) map.get(obj);
    }

    public static ListIterator A0w(List list) {
        return list.listIterator(list.size());
    }

    public static Map.Entry A0x(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static AtomicBoolean A0y() {
        return new AtomicBoolean(false);
    }

    public static void A0z(Intent intent, String str, String str2) {
        intent.setComponent(new ComponentName(str, str2));
    }

    public static void A10(Drawable drawable, View view) {
        drawable.setState(view.getDrawableState());
    }

    public static void A11(Handler handler, Object obj, int i) {
        handler.obtainMessage(i, obj).sendToTarget();
    }

    public static void A12(Handler handler, Object obj, int i) {
        handler.sendMessage(handler.obtainMessage(i, obj));
    }

    public static void A13(View view) {
        C2Fw.A03(view.getContext(), view);
    }

    public static void A14(View view, int i, int i2, int i3) {
        view.measure(i3, View.MeasureSpec.makeMeasureSpec(i, i2));
    }

    public static void A15(WritableNativeMap writableNativeMap, Number number, String str) {
        writableNativeMap.putDouble(str, number.doubleValue());
    }

    public static void A16(ImmutableMap.Builder builder, Object obj, int i) {
        builder.put(Integer.valueOf(i), obj);
    }

    public static void A17(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A18(Class cls, StringBuilder sb) {
        sb.append(cls.getName());
    }

    public static void A19(Object obj, int i) {
        ((C0V8) obj).A00.removeMessages(i);
    }

    public static void A1A(Object obj, int i) {
        ((C0V8) obj).A00.sendEmptyMessage(i);
    }

    public static void A1B(Object obj, AbstractMap abstractMap, float f) {
        abstractMap.put(obj, Float.valueOf(f));
    }

    public static void A1C(Object obj, AbstractMap abstractMap, int i) {
        abstractMap.put(Integer.valueOf(i), obj);
    }

    public static void A1D(Object obj, AbstractMap abstractMap, int i) {
        abstractMap.put(obj, Integer.valueOf(i));
    }

    public static void A1E(Object obj, AbstractMap abstractMap, long j) {
        abstractMap.put(obj, Long.valueOf(j));
    }

    public static void A1F(Object obj, AbstractMap abstractMap, boolean z) {
        abstractMap.put(obj, Boolean.valueOf(z));
    }

    public static void A1G(Object obj, Map map, int i) {
        map.put(obj, Integer.valueOf(i));
    }

    public static void A1H(Object obj, Map map, boolean z) {
        map.put(obj, Boolean.valueOf(z));
    }

    public static void A1I(Runnable runnable, Object obj) {
        ((C0V8) obj).A00.post(runnable);
    }

    public static void A1J(String str, String str2, Throwable th, Object[] objArr) {
        C18D.A03(str2, String.format(str, objArr), th);
    }

    public static void A1K(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(", id=");
    }

    public static void A1L(StringBuilder sb, Object obj) {
        sb.append(obj.toString());
    }

    public static void A1M(ByteBuffer byteBuffer, ByteBuffer byteBuffer2, int i) {
        byteBuffer2.put(byteBuffer.get(i));
    }

    public static void A1N(AbstractCollection abstractCollection, long j) {
        abstractCollection.add(Long.valueOf(j));
    }

    public static void A1O(AbstractCollection abstractCollection, Iterator it) {
        abstractCollection.add(it.next());
    }

    public static void A1P(List list, int i) {
        list.add(Integer.valueOf(i));
    }

    public static void A1Q(List list, long j) {
        list.add(Long.valueOf(j));
    }

    public static void A1R(ReadWriteLock readWriteLock) {
        readWriteLock.writeLock().unlock();
    }

    public static void A1S(boolean z, Promise promise) {
        promise.resolve(Boolean.valueOf(z));
    }

    public static void A1T(byte[] bArr, int i, int i2) {
        bArr[i2] = (byte) ((i & 63) | 128);
    }

    public static boolean A1U(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        return iBinder.transact(i, parcel, parcel2, 0);
    }

    public static boolean A1V(Looper looper) {
        return looper.getThread().isAlive();
    }

    public static boolean A1W(C0SU c0su, String str) {
        return str.equals(c0su.A0b);
    }

    public static byte[] A1X(String str) {
        return str.getBytes(Charset.defaultCharset());
    }

    public static Object[] A1Y(int i) {
        return new Object[]{Integer.valueOf(i)};
    }

    public static Object[] A1Z(Object obj, int i) {
        return new Object[]{obj, Integer.valueOf(i)};
    }

    public static String[] A1a(String str, String str2) {
        return str.split(str2, -1);
    }

    public static String[] A1b(List list, int i) {
        return (String[]) list.toArray(new String[i]);
    }
}
