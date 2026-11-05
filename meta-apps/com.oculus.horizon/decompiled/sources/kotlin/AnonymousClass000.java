package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.SystemClock;
import android.text.TextUtils;
import androidx.fragment.app.Fragment;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.anrreport.ANRReport;
import com.facebook.acra.criticaldata.CriticalAppData;
import com.google.common.collect.MapMakerInternalMap;
import java.io.File;
import java.io.IOException;
import java.io.PrintWriter;
import java.lang.reflect.Array;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.000, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass000 {
    public static Bundle A07(Parcel parcel) {
        if (parcel.readInt() != 0) {
            return (Bundle) Bundle.CREATOR.createFromParcel(parcel);
        }
        return null;
    }

    public static Object A0M(Object obj, Class cls, String str) {
        return cls.getMethod(str, new Class[0]).invoke(obj, new Object[0]);
    }

    public static void A0y(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[2] = obj;
        objArr[3] = obj2;
        objArr[4] = obj3;
        objArr[5] = obj4;
    }

    public static void A1I(Object[] objArr, Object obj, Object obj2) {
        objArr[0] = obj;
        objArr[1] = obj2;
    }

    public static void A1K(Object[] objArr, Object obj, Object obj2) {
        objArr[1] = obj;
        objArr[2] = obj2;
    }

    public static boolean A1M(int i) {
        return i != 0;
    }

    public static boolean A1N(int i) {
        return i == 0;
    }

    public static boolean A1O(int i) {
        return i >= 0;
    }

    public static boolean A1P(int i) {
        return i > 0;
    }

    public static boolean A1Q(int i, int i2) {
        return i != i2;
    }

    public static boolean A1R(int i, int i2) {
        return i == i2;
    }

    public static boolean A1S(int i, int i2) {
        return i < i2;
    }

    public static boolean A1U(IBinder iBinder, Parcel parcel, int i) {
        return iBinder.transact(i, parcel, null, 1);
    }

    public static boolean A1V(Object obj) {
        return obj != null;
    }

    public static boolean A1W(Object obj) {
        return obj == null;
    }

    public static boolean A1Y(Object obj, Object obj2) {
        return obj == obj2;
    }

    public static Object[] A1Z() {
        return new Object[2];
    }

    public static Object[] A1a(Object obj) {
        return new Object[]{obj};
    }

    public static Object[] A1b(Object obj, Object obj2, int i) {
        Object[] objArr = new Object[i];
        objArr[0] = obj;
        objArr[1] = obj2;
        return objArr;
    }

    public static int A00(int i, int i2) {
        int i3 = i + (i >> 1) + 1;
        if (i3 >= i2) {
            return i3;
        }
        int iHighestOneBit = Integer.highestOneBit(i2 - 1) << 1;
        if (iHighestOneBit < 0) {
            return Integer.MAX_VALUE;
        }
        return iHighestOneBit;
    }

    public static int A02(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    public static int A03(String str) {
        if (str.equals("spo")) {
            return Runtime.getRuntime().availableProcessors();
        }
        return 1;
    }

    public static int A04(int[] iArr, long[] jArr, int i, int i2) {
        int i3 = (int) (jArr[i] >>> 32);
        int i4 = i3 & i2;
        int i5 = iArr[i4];
        iArr[i4] = i;
        jArr[i] = (i3 << 32) | (4294967295L & i5);
        return i + 1;
    }

    public static SharedPreferences A05(Context context) {
        return context.getSharedPreferences(CriticalAppData.ACRA_CRITICAL_DATA_STORE, 0);
    }

    public static Bundle A06() {
        return new Bundle();
    }

    public static C0B4 A08(Object obj, int i) {
        return new C0B4(i, obj);
    }

    public static MapMakerInternalMap.Segment A0B(MapMakerInternalMap mapMakerInternalMap, int i) {
        return mapMakerInternalMap.A06[(i >>> mapMakerInternalMap.A04) & mapMakerInternalMap.A03];
    }

    public static File A0C(File file, String str) {
        return new File(file, str);
    }

    public static File A0D(String str) {
        return new File(str);
    }

    public static IOException A0E(String str) {
        return new IOException(str);
    }

    public static AssertionError A0F() {
        return new AssertionError();
    }

    public static AssertionError A0G(Object obj) {
        return new AssertionError(obj);
    }

    public static IllegalArgumentException A0H(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalStateException A0I() {
        return new IllegalStateException();
    }

    public static IllegalStateException A0J(String str) {
        return new IllegalStateException(str);
    }

    public static NullPointerException A0K(String str) {
        return new NullPointerException(str);
    }

    public static RuntimeException A0O(String str, Throwable th) {
        return new RuntimeException(str, th);
    }

    public static String A0T(String str, Object obj) {
        return str + obj;
    }

    public static String A0W(String str, Object[] objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static String A0X(StringBuilder sb) {
        sb.append('}');
        return sb.toString();
    }

    public static StringBuilder A0b() {
        return new StringBuilder();
    }

    public static StringBuilder A0c(int i) {
        return new StringBuilder(i);
    }

    public static StringBuilder A0d(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0e(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0f(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0g() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static UnsupportedOperationException A0h() {
        return new UnsupportedOperationException();
    }

    public static Method A0i(Class cls, Object obj, String str, Class[] clsArr, int i) {
        clsArr[i] = obj;
        return cls.getMethod(str, clsArr);
    }

    public static ArrayList A0j() {
        return new ArrayList();
    }

    public static ArrayList A0k(int i) {
        return new ArrayList(i);
    }

    public static HashMap A0l() {
        return new HashMap();
    }

    public static List A0o(Collection collection) {
        return Collections.unmodifiableList(new ArrayList(collection));
    }

    public static Set A0r(Object obj, Object[] objArr, int i) {
        objArr[i] = obj;
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    public static Set A0s(Object obj, Object[] objArr, int i) {
        objArr[i] = obj;
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    public static void A0u(ANRReport aNRReport, String str) {
        ErrorReporter.putCustomDataInternal(str, aNRReport.mANRProcessErrorProperties.get(str));
    }

    public static void A0w(InterfaceC03810dG interfaceC03810dG, MapMakerInternalMap.Segment segment, Object obj) {
        segment.modCount++;
        segment.map.A05.A7q(interfaceC03810dG, segment, obj);
    }

    public static void A0z(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[13] = obj;
        objArr[14] = obj2;
        objArr[15] = obj3;
        objArr[16] = obj4;
    }

    public static void A10(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[19] = obj;
        objArr[20] = obj2;
        objArr[21] = obj3;
        objArr[22] = obj4;
    }

    public static void A11(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[23] = obj;
        objArr[24] = obj2;
        objArr[25] = obj3;
        objArr[26] = obj4;
    }

    public static void A12(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[29] = obj;
        objArr[30] = obj2;
        objArr[31] = obj3;
        objArr[32] = obj4;
    }

    public static void A13(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[33] = obj;
        objArr[34] = obj2;
        objArr[35] = obj3;
        objArr[36] = obj4;
    }

    public static void A14(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[37] = obj;
        objArr[38] = obj2;
        objArr[39] = obj3;
        objArr[40] = obj4;
    }

    public static void A1J(Object[] objArr, Object obj, Object obj2) {
        objArr[17] = obj;
        objArr[18] = obj2;
    }

    public static boolean A1L() {
        return C0Qr.A01.A4P(4);
    }

    public static boolean A1X(Object obj) {
        return ((Boolean) obj).booleanValue();
    }

    public static int A01(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readInt();
    }

    public static Fragment A09(Iterator it) {
        return (Fragment) it.next();
    }

    public static C0Yw A0A(InterfaceC02450Qd interfaceC02450Qd, EnumC02530Qo enumC02530Qo) {
        return interfaceC02450Qd.A2V(enumC02530Qo).A27();
    }

    public static Object A0L(Object obj, int i) {
        return Array.newInstance(obj.getClass().getComponentType(), i);
    }

    public static Object A0N(List list) {
        return list.get(list.size() - 1);
    }

    public static String A0P(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0Q(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0R(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0S(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0U(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0V(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0Y(StringBuilder sb, char c) {
        sb.append(c);
        return sb.toString();
    }

    public static String A0Z(Iterator it) {
        return (String) it.next();
    }

    public static String A0a(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static Iterator A0m(HashMap map) {
        return map.values().iterator();
    }

    public static Iterator A0n(Map map) {
        return map.entrySet().iterator();
    }

    public static Map.Entry A0p(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static Set A0q(Object obj) {
        return Collections.unmodifiableSet(new HashSet(Collections.singletonList(obj)));
    }

    public static void A0t(Context context, String str, StringBuilder sb) {
        sb.append(str);
        String packageName = context.getPackageName();
        if (TextUtils.isEmpty(packageName)) {
            return;
        }
        sb.append('.');
        sb.append(packageName);
    }

    public static void A0v(C05y c05y, ExecutorServiceC005505x executorServiceC005505x, TimeUnit timeUnit, long j) {
        ExecutorServiceC005505x.A00(c05y, executorServiceC005505x, SystemClock.elapsedRealtime() + timeUnit.toMillis(j));
    }

    public static void A0x(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A15(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A16(Object obj, Map map, long j) {
        map.put(obj, Long.toString(j));
    }

    public static void A17(String str, StringBuilder sb) {
        sb.append(str);
        sb.append('=');
    }

    public static void A18(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(Integer.toHexString(i));
    }

    public static void A19(ArrayList arrayList) {
        arrayList.remove(arrayList.size() - 1);
    }

    public static void A1A(Iterator it, List list, int i) {
        Integer num;
        Object obj;
        List list2 = (List) it.next();
        if (list2 == null || list2.size() < 2 || (num = (Integer) list2.get(0)) == null || num.intValue() != i || (obj = list2.get(1)) == null) {
            return;
        }
        list.add(obj);
    }

    public static void A1B(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.writeLock().unlock();
    }

    public static void A1C(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    public static void A1E(Object[] objArr, int i) {
        objArr[0] = Integer.valueOf(i);
    }

    public static void A1F(Object[] objArr, int i) {
        objArr[1] = Integer.valueOf(i);
    }

    public static void A1G(Object[] objArr, int i, int i2) {
        objArr[i2] = Integer.valueOf(i);
    }

    public static void A1H(Object[] objArr, int i, long j) {
        objArr[i] = Long.valueOf(j);
    }

    public static boolean A1T(Context context) {
        return C06080l8.A1C.contains(C06400li.A03(context, context.getPackageName()));
    }

    public static void A1D(long[] jArr, int i, int i2, long j) {
        jArr[i2] = (j & (-4294967296L)) | (i & 4294967295L);
    }
}
