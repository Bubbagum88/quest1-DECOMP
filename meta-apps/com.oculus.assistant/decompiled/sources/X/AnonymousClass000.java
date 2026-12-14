package X;

import com.google.common.collect.RegularImmutableSortedSet;
import java.io.PrintWriter;
import java.lang.reflect.Array;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.000, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass000 {
    public static float A00(float[] fArr, float f, float f2) {
        return (f * fArr[0]) + (f2 * fArr[1]);
    }

    public static boolean A0g(int i) {
        return i != 0;
    }

    public static boolean A0h(int i) {
        return i == 0;
    }

    public static boolean A0i(int i) {
        return i >= 0;
    }

    public static boolean A0j(int i) {
        return i > 0;
    }

    public static boolean A0k(int i, int i2) {
        return i < i2;
    }

    public static boolean A0l(Object obj) {
        return obj != null;
    }

    public static boolean A0m(Object obj) {
        return obj == null;
    }

    public static int A01(int i, int i2) {
        int i3 = i + (i >> 1) + 1;
        if (i3 >= i2) {
            return i3;
        }
        int highestOneBit = Integer.highestOneBit(i2 - 1) << 1;
        if (highestOneBit < 0) {
            return Integer.MAX_VALUE;
        }
        return highestOneBit;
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

    public static int A05(long[] jArr, int i) {
        return (int) (jArr[i] >>> 32);
    }

    public static C010208c A06(Object obj, int i) {
        return new C010208c(obj, i);
    }

    public static RegularImmutableSortedSet A08(Object obj, Object obj2, boolean z) {
        RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) obj;
        return regularImmutableSortedSet.A0B(regularImmutableSortedSet.A0A(obj2, z), regularImmutableSortedSet.size());
    }

    public static IllegalArgumentException A09(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalStateException A0A(String str) {
        return new IllegalStateException(str);
    }

    public static NullPointerException A0B(String str) {
        return new NullPointerException(str);
    }

    public static String A0F(String str, Object obj) {
        return str + obj;
    }

    public static String A0I(StringBuilder sb) {
        sb.append('}');
        return sb.toString();
    }

    public static StringBuilder A0L() {
        return new StringBuilder();
    }

    public static StringBuilder A0M(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0N(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0O(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0P() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static UnsupportedOperationException A0Q() {
        return new UnsupportedOperationException();
    }

    public static ArrayList A0R() {
        return new ArrayList();
    }

    public static ArrayList A0S(int i) {
        return new ArrayList(i);
    }

    public static HashMap A0T() {
        return new HashMap();
    }

    public static ComponentCallbacksC008306r A07(Iterator it) {
        return (ComponentCallbacksC008306r) it.next();
    }

    public static String A0C(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0D(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0E(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0G(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0H(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0J(StringBuilder sb, char c) {
        sb.append(c);
        return sb.toString();
    }

    public static String A0K(Iterator it) {
        return (String) it.next();
    }

    public static Iterator A0U(HashMap hashMap) {
        return hashMap.values().iterator();
    }

    public static Iterator A0V(Map map) {
        return map.entrySet().iterator();
    }

    public static Map.Entry A0W(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static Set A0X(C0RP c0rp) {
        return C0RQ.A01(c0rp);
    }

    public static Set A0Y(Object[] objArr) {
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    public static void A0Z(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A0a(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A0b(Object obj, StringBuilder sb) {
        sb.append(obj.getClass().getSimpleName());
    }

    public static void A0c(ArrayList arrayList) {
        arrayList.remove(arrayList.size() - 1);
    }

    public static void A0d(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.writeLock().unlock();
    }

    public static void A0e(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    public static Object[] A0n(Object obj, int i) {
        return (Object[]) Array.newInstance(obj.getClass().getComponentType(), i);
    }

    public static void A0f(long[] jArr, int i, int i2, long j) {
        jArr[i2] = (j & (-4294967296L)) | (i & 4294967295L);
    }
}
