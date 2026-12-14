package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.util.SparseArray;
import androidx.fragment.app.Fragment;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.anrreport.ANRReport;
import com.facebook.acra.criticaldata.CriticalAppData;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.SingletonImmutableSet;
import java.io.PrintWriter;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.00, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass00 {
    public static Bundle A03(Parcel parcel) {
        if (parcel.readInt() != 0) {
            return (Bundle) Bundle.CREATOR.createFromParcel(parcel);
        }
        return null;
    }

    public static Object A0C(Class cls, Object obj, String str, Class[] clsArr) {
        return cls.getMethod(str, clsArr).invoke(obj, new Object[0]);
    }

    public static void A0V(SparseArray sparseArray, Object obj, Field field) {
        sparseArray.put(field.getInt(null), obj);
    }

    public static boolean A0a(int i) {
        return i != 0;
    }

    public static boolean A0b(int i) {
        return i == 0;
    }

    public static boolean A0c(int i) {
        return i >= 0;
    }

    public static boolean A0d(IBinder iBinder, Parcel parcel, int i) {
        return iBinder.transact(i, parcel, null, 1);
    }

    public static boolean A0e(Object obj) {
        return obj != null;
    }

    public static boolean A0f(Object obj) {
        return obj == null;
    }

    public static int A01(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    public static SharedPreferences A02(Context context) {
        return context.getSharedPreferences(CriticalAppData.ACRA_CRITICAL_DATA_STORE, 0);
    }

    public static MapMakerInternalMap.Segment A05(MapMakerInternalMap mapMakerInternalMap, int i) {
        return mapMakerInternalMap.A06[(i >>> mapMakerInternalMap.A04) & mapMakerInternalMap.A03];
    }

    public static IllegalArgumentException A08(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalStateException A09(Object obj, String str) {
        return new IllegalStateException(str + obj);
    }

    public static IllegalStateException A0A(String str) {
        return new IllegalStateException(str);
    }

    public static NullPointerException A0B(String str) {
        return new NullPointerException(str);
    }

    public static String A0H(StringBuilder sb) {
        sb.append('}');
        return sb.toString();
    }

    public static StringBuilder A0K() {
        return new StringBuilder();
    }

    public static StringBuilder A0L(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0M(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0N(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0O() {
        return new UnsupportedOperationException();
    }

    public static ArrayList A0P() {
        return new ArrayList();
    }

    public static HashMap A0Q() {
        return new HashMap();
    }

    public static void A0W(ANRReport aNRReport, String str) {
        ErrorReporter.putCustomDataInternal(str, aNRReport.mANRProcessErrorProperties.get(str));
    }

    public static int A00(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readInt();
    }

    public static Fragment A04(Iterator it) {
        return (Fragment) it.next();
    }

    public static SingletonImmutableSet A06(ImmutableMap.Builder builder, Object obj, Object obj2, Object obj3) {
        builder.put(obj, obj2);
        return new SingletonImmutableSet(obj3);
    }

    public static IllegalArgumentException A07(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return new IllegalArgumentException(sb.toString());
    }

    public static String A0D(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0E(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0F(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0G(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0I(Iterator it) {
        return (String) it.next();
    }

    public static String A0J(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static Iterator A0R(HashMap hashMap) {
        return hashMap.values().iterator();
    }

    public static Iterator A0S(Map map) {
        return map.entrySet().iterator();
    }

    public static Map.Entry A0T(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static Set A0U(AF af) {
        return A2.A02(af);
    }

    public static void A0X(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A0Y(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static Object[] A0g(int i) {
        return new Object[]{Integer.valueOf(i)};
    }

    public static Object[] A0h(int i, int i2) {
        return new Object[]{Integer.valueOf(i), Integer.valueOf(i2)};
    }

    public static void A0Z(long[] jArr, int i, int i2, long j) {
        jArr[i2] = (j & (-4294967296L)) | (i & 4294967295L);
    }
}
