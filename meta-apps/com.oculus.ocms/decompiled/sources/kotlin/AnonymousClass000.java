package kotlin;

import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import androidx.fragment.app.Fragment;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.google.common.base.Preconditions;
import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.RegularImmutableSortedSet;
import com.squareup.okhttp.Response;
import com.squareup.okhttp.internal.framed.FramedConnection;
import com.squareup.okhttp.internal.framed.Header;
import com.squareup.okhttp.internal.http.HttpEngine;
import java.io.IOException;
import java.io.PrintWriter;
import java.lang.reflect.Array;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.logging.Logger;

/* renamed from: X.000, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass000 {
    public static Bundle A06(Parcel parcel) {
        if (parcel.readInt() != 0) {
            return (Bundle) Bundle.CREATOR.createFromParcel(parcel);
        }
        return null;
    }

    public static Object A0J(Object obj, Class cls, String str) {
        return cls.getMethod(str, new Class[0]).invoke(obj, new Object[0]);
    }

    public static void A0s(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[2] = obj;
        objArr[3] = obj2;
        objArr[4] = obj3;
        objArr[5] = obj4;
    }

    public static void A0t(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[6] = obj;
        objArr[7] = obj2;
        objArr[8] = obj3;
        objArr[9] = obj4;
    }

    public static void A18(Object[] objArr, Object obj, Object obj2) {
        objArr[0] = obj;
        objArr[1] = obj2;
    }

    public static boolean A1A(int i) {
        return i != 0;
    }

    public static boolean A1B(int i) {
        return i == 0;
    }

    public static boolean A1C(int i) {
        return i >= 0;
    }

    public static boolean A1D(int i) {
        return i > 0;
    }

    public static boolean A1E(int i, int i2) {
        return i != i2;
    }

    public static boolean A1F(int i, int i2) {
        return i == i2;
    }

    public static boolean A1G(int i, int i2) {
        return i < i2;
    }

    public static boolean A1H(IBinder iBinder, Parcel parcel, int i) {
        return iBinder.transact(i, parcel, null, 1);
    }

    public static boolean A1I(Object obj) {
        return obj != null;
    }

    public static boolean A1J(Object obj) {
        return obj == null;
    }

    public static boolean A1K(Object obj, Object obj2) {
        return obj == obj2;
    }

    public static Object[] A1L(FramedConnection framedConnection, int i) {
        return new Object[]{framedConnection.hostName, Integer.valueOf(i)};
    }

    public static Object[] A1M(Object obj) {
        return new Object[]{obj};
    }

    public static Object[] A1P(Object obj, Object obj2, int i) {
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

    public static int A03(int[] iArr, long[] jArr, int i, int i2) {
        int i3 = (int) (jArr[i] >>> 32);
        int i4 = i3 & i2;
        int i5 = iArr[i4];
        iArr[i4] = i;
        jArr[i] = (i3 << 32) | (4294967295L & i5);
        return i + 1;
    }

    public static int A04(long[] jArr, int i) {
        return (int) (jArr[i] >>> 32);
    }

    public static Bundle A05() {
        return new Bundle();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonDeserializer A08(C0Tn c0Tn, AbstractC02470Tm abstractC02470Tm, JsonDeserializer jsonDeserializer) {
        return jsonDeserializer instanceof InterfaceC00960Dr ? ((InterfaceC00960Dr) jsonDeserializer).A1q(c0Tn, abstractC02470Tm) : jsonDeserializer;
    }

    public static MapMakerInternalMap.Segment A09(MapMakerInternalMap mapMakerInternalMap, int i) {
        return mapMakerInternalMap.A06[(i >>> mapMakerInternalMap.A04) & mapMakerInternalMap.A03];
    }

    public static RegularImmutableSortedSet A0A(Object obj, Object obj2, boolean z) {
        RegularImmutableSortedSet regularImmutableSortedSet = (RegularImmutableSortedSet) obj;
        return regularImmutableSortedSet.A0O(regularImmutableSortedSet.A0N(obj2, z), regularImmutableSortedSet.size());
    }

    public static Header A0B(String str, String str2) {
        return new Header(str, str2);
    }

    public static IOException A0C() {
        return new IOException("closed");
    }

    public static IOException A0D(String str) {
        return new IOException(str);
    }

    public static AssertionError A0E() {
        return new AssertionError();
    }

    public static AssertionError A0F(Object obj) {
        return new AssertionError(obj);
    }

    public static IllegalArgumentException A0G(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalStateException A0H(String str) {
        return new IllegalStateException(str);
    }

    public static NullPointerException A0I(String str) {
        return new NullPointerException(str);
    }

    public static String A0P(String str, Object obj) {
        return str + obj;
    }

    public static StringBuilder A0U() {
        return new StringBuilder();
    }

    public static StringBuilder A0V(int i) {
        return new StringBuilder(i);
    }

    public static StringBuilder A0W(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0X(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0Y(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0Z() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static UnsupportedOperationException A0a() {
        return new UnsupportedOperationException();
    }

    public static Method A0b(Class cls, Object obj, String str, Class[] clsArr, int i) {
        clsArr[i] = obj;
        return cls.getMethod(str, clsArr);
    }

    public static ArrayList A0c() {
        return new ArrayList();
    }

    public static ArrayList A0d(int i) {
        return new ArrayList(i);
    }

    public static HashMap A0e() {
        return new HashMap();
    }

    public static NoSuchElementException A0i() {
        return new NoSuchElementException();
    }

    public static Set A0k(Object obj, Object[] objArr, int i) {
        objArr[i] = obj;
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    public static Set A0l(Object obj, Object[] objArr, int i) {
        objArr[i] = obj;
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    public static void A0n(InterfaceC04410jQ interfaceC04410jQ, MapMakerInternalMap.Segment segment, Object obj) {
        segment.modCount++;
        segment.map.A05.A6I(interfaceC04410jQ, segment, obj);
    }

    public static void A0o(Response.Builder builder, HttpEngine httpEngine) {
        builder.request = httpEngine.userRequest;
        builder.priorResponse(HttpEngine.stripBody(httpEngine.priorResponse));
    }

    public static void A0u(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[13] = obj;
        objArr[14] = obj2;
        objArr[15] = obj3;
        objArr[16] = obj4;
    }

    public static void A0v(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[17] = obj;
        objArr[18] = obj2;
        objArr[19] = obj3;
        objArr[20] = obj4;
    }

    public static void A0w(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[23] = obj;
        objArr[24] = obj2;
        objArr[25] = obj3;
        objArr[26] = obj4;
    }

    public static void A0x(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[27] = obj;
        objArr[28] = obj2;
        objArr[29] = obj3;
        objArr[30] = obj4;
    }

    public static void A0y(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[31] = obj;
        objArr[32] = obj2;
        objArr[33] = obj3;
        objArr[34] = obj4;
    }

    public static void A0z(Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        objArr[37] = obj;
        objArr[38] = obj2;
        objArr[39] = obj3;
        objArr[40] = obj4;
    }

    public static void A13(String str, List list, C0YJ c0yj) {
        list.add(new Header(c0yj, str));
    }

    public static boolean A19() {
        return C0LP.A01.A45(6);
    }

    public static Object[] A1N(Object obj, int i) {
        Object[] objArr = new Object[i];
        objArr[0] = obj;
        return objArr;
    }

    public static int A01(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readInt();
    }

    public static Fragment A07(Iterator it) {
        return (Fragment) it.next();
    }

    public static Object A0K(List list) {
        return list.get(list.size() - 1);
    }

    public static String A0L(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0M(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0N(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0O(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0Q(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0R(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0S(StringBuilder sb, char c) {
        sb.append(c);
        return sb.toString();
    }

    public static String A0T(Iterator it) {
        return (String) it.next();
    }

    public static Iterator A0f(HashMap map) {
        return map.values().iterator();
    }

    public static Iterator A0g(Map map) {
        return map.entrySet().iterator();
    }

    public static Map.Entry A0h(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static Set A0j(Object obj) {
        return Collections.unmodifiableSet(new HashSet(Collections.singletonList(obj)));
    }

    public static Logger A0m(Class cls) {
        return Logger.getLogger(cls.getName());
    }

    public static void A0p(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A0q(Class cls, Object obj, HashMap map) {
        map.put(cls.getName(), obj);
    }

    public static void A0r(Class cls, StringBuilder sb) {
        sb.append(cls.getName());
    }

    public static void A10(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A11(String str, StringBuilder sb) {
        sb.append(str);
        sb.append(Integer.MIN_VALUE);
        sb.append(" - ");
        sb.append(Integer.MAX_VALUE);
    }

    public static void A12(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(Integer.toHexString(i));
    }

    public static void A14(List list) {
        Preconditions.checkState(!list.isEmpty());
        list.remove(list.size() - 1);
    }

    public static void A16(Object[] objArr, int i, int i2) {
        objArr[i2] = Integer.valueOf(i);
    }

    public static void A17(Object[] objArr, int i, long j) {
        objArr[i] = Long.valueOf(j);
    }

    public static Object[] A1O(Object obj, int i) {
        return (Object[]) Array.newInstance(obj.getClass().getComponentType(), i);
    }

    public static void A15(long[] jArr, int i, int i2, long j) {
        jArr[i2] = (j & (-4294967296L)) | (i & 4294967295L);
    }
}
