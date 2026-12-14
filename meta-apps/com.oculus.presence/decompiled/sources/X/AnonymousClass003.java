package X;

import android.content.Context;
import android.os.IBinder;
import android.os.Parcel;
import android.util.DisplayMetrics;
import android.view.View;
import android.view.ViewGroup;
import androidx.coordinatorlayout.widget.CoordinatorLayout;
import androidx.core.text.util.FindAddress;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.FragmentTransaction;
import androidx.fragment.app.SpecialEffectsController;
import com.facebook.errorreporting.lacrima.common.asl.CrashType;
import com.facebook.errorreporting.lacrima.common.asl.LogFileState;
import com.facebook.errorreporting.lacrima.common.mappedmap.CyclicMappedByteBuffer;
import com.facebook.errorreporting.lacrima.common.mappedmap.MappedMap;
import java.io.File;
import java.io.FileInputStream;
import java.io.PrintWriter;
import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Set;
import java.util.UUID;
import java.util.logging.Logger;
import java.util.regex.Pattern;
import javax.inject.Provider;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntProgression;
import kotlin.time.MonotonicTimeSource;

/* renamed from: X.003, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass003 {
    public static float A03(float[] fArr, float f, float f2) {
        return (f * fArr[0]) + (f2 * fArr[1]);
    }

    public static int A05(int i, int i2, int i3) {
        return Math.min(i3, i - i2);
    }

    public static int A07(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return charSequence.length();
    }

    public static long A0A(long j) {
        return (j << 1) + 1;
    }

    public static FindAddress.ZipRange A0E(int i, int i2) {
        return new FindAddress.ZipRange(i, i2, -1, -1);
    }

    public static IntProgression A0c(int i, int i2) {
        return new IntProgression(i, i2, -1);
    }

    public static void A0g(FragmentManager fragmentManager) {
        fragmentManager.mStateSaved = false;
        fragmentManager.mStopped = false;
        fragmentManager.mNonConfig.mIsStateSaved = false;
    }

    public static void A0n(StringBuilder sb, int i) {
        Intrinsics.A03(sb, 0);
        sb.append(i);
    }

    public static boolean A0u(int i) {
        return i <= 0;
    }

    public static boolean A0v(int i, int i2) {
        return i >= i2;
    }

    public static boolean A0w(IBinder iBinder, Parcel parcel, int i) {
        return iBinder.transact(i, parcel, null, 1);
    }

    public static boolean A0y(Object obj) {
        Intrinsics.A03(obj, 0);
        return obj instanceof Collection;
    }

    public static byte A00(Object obj) {
        return ((Number) obj).byteValue();
    }

    public static double A01(Object obj) {
        return ((Number) obj).doubleValue();
    }

    public static float A02(Object obj) {
        return ((Number) obj).floatValue();
    }

    public static int A04(int i, int i2) {
        if ((i & 16) != 0) {
            return -1;
        }
        return i2;
    }

    public static int A06(CyclicMappedByteBuffer cyclicMappedByteBuffer) {
        return cyclicMappedByteBuffer.mBuffer.position();
    }

    public static FragmentTransaction.Op A0G(FragmentTransaction fragmentTransaction, int i) {
        return (FragmentTransaction.Op) fragmentTransaction.mOps.get(i);
    }

    public static LogFileState A0I(CrashType crashType, String str, String str2, char c, int i) {
        return new LogFileState(str, i, c, str2, crashType);
    }

    public static MappedMap.Key A0J(String str, String str2, int i, int i2) {
        return new MappedMap.Key(str, i, i2, str2);
    }

    public static FileInputStream A0K(File file) {
        return new FileInputStream(file);
    }

    public static AssertionError A0L() {
        return new AssertionError();
    }

    public static AssertionError A0M(Object obj) {
        return new AssertionError(obj);
    }

    public static IllegalArgumentException A0N() {
        return new IllegalArgumentException();
    }

    public static RuntimeException A0P(String str) {
        return new RuntimeException(str);
    }

    public static String A0R(int i, String str) {
        return str.substring(i + 1);
    }

    public static StringBuilder A0V(int i) {
        return new StringBuilder(i);
    }

    public static UnsupportedOperationException A0W(String str) {
        return new UnsupportedOperationException(str);
    }

    public static ArrayList A0X(Collection collection) {
        return new ArrayList(collection);
    }

    public static LinkedHashMap A0Y() {
        return new LinkedHashMap();
    }

    public static NoSuchElementException A0Z(String str) {
        return new NoSuchElementException(str);
    }

    public static short A0d(Object obj) {
        return ((Number) obj).shortValue();
    }

    public static void A0f(Fragment fragment, FragmentTransaction fragmentTransaction, int i) {
        fragmentTransaction.addOp(new FragmentTransaction.Op(i, fragment));
    }

    public static void A0h(CyclicMappedByteBuffer cyclicMappedByteBuffer, int i) {
        cyclicMappedByteBuffer.mBuffer.position(i);
    }

    public static void A0m(StringBuilder sb) {
        sb.append(", ");
    }

    public static boolean A0z(Object obj) {
        return ((Boolean) obj).booleanValue();
    }

    public static int A08(Object obj, Object obj2, Comparator comparator, Function1 function1) {
        return comparator.compare(function1.invoke(obj), function1.invoke(obj2));
    }

    public static long A09() {
        return System.nanoTime() - MonotonicTimeSource.zero;
    }

    public static DisplayMetrics A0B(Context context) {
        return context.getResources().getDisplayMetrics();
    }

    public static View A0C(AbstractList abstractList, int i) {
        return (View) abstractList.get(i);
    }

    public static CoordinatorLayout.LayoutParams A0D(View view) {
        return (CoordinatorLayout.LayoutParams) view.getLayoutParams();
    }

    public static Fragment A0F(Iterator it) {
        return (Fragment) it.next();
    }

    public static SpecialEffectsController A0H(ViewGroup viewGroup, FragmentManager fragmentManager) {
        return SpecialEffectsController.getOrCreateController(viewGroup, fragmentManager.getSpecialEffectsControllerFactory());
    }

    public static Object A0O(Object obj, Iterator it, Function2 function2) {
        return function2.invoke(obj, it.next());
    }

    public static String A0Q() {
        return UUID.randomUUID().toString();
    }

    public static String A0S(StringBuilder sb, int i) {
        sb.append(i);
        return sb.toString();
    }

    public static String A0T(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static String A0U(Provider provider) {
        return (String) provider.get();
    }

    public static Set A0a(Object obj) {
        Set singleton = Collections.singleton(obj);
        Intrinsics.A01(singleton);
        return singleton;
    }

    public static Logger A0b(Class cls) {
        return Logger.getLogger(cls.getName());
    }

    public static void A0e() {
        Thread.currentThread().interrupt();
    }

    public static void A0i(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A0j(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 6;
    }

    public static void A0k(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 7;
    }

    public static void A0l(Object obj, AbstractMap abstractMap, boolean z) {
        abstractMap.put(obj, Boolean.valueOf(z));
    }

    public static void A0o(AbstractCollection abstractCollection, byte b) {
        abstractCollection.add(Byte.valueOf(b));
    }

    public static void A0p(AbstractCollection abstractCollection, char c) {
        abstractCollection.add(Character.valueOf(c));
    }

    public static void A0q(AbstractCollection abstractCollection, double d) {
        abstractCollection.add(Double.valueOf(d));
    }

    public static void A0r(AbstractCollection abstractCollection, long j) {
        abstractCollection.add(Long.valueOf(j));
    }

    public static void A0s(AbstractCollection abstractCollection, Collection collection, Iterator it) {
        Object next = it.next();
        if (collection.contains(next)) {
            return;
        }
        abstractCollection.add(next);
    }

    public static void A0t(AbstractCollection abstractCollection, short s) {
        abstractCollection.add(Short.valueOf(s));
    }

    public static boolean A0x(CharSequence charSequence, Pattern pattern) {
        return pattern.matcher(charSequence).matches();
    }

    public static boolean A10(Object obj, AbstractCollection abstractCollection, Function1 function1) {
        return abstractCollection.add(function1.invoke(obj));
    }

    public static int[] A11(int[] iArr, int i) {
        int[] copyOf = Arrays.copyOf(iArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static long[] A12(long[] jArr, int i) {
        long[] copyOf = Arrays.copyOf(jArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static Object[] A13(long j) {
        return new Object[]{Long.valueOf(j)};
    }

    public static Object[] A14(Object[] objArr, int i) {
        Object[] copyOf = Arrays.copyOf(objArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static short[] A15(short[] sArr, int i) {
        short[] copyOf = Arrays.copyOf(sArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }
}
