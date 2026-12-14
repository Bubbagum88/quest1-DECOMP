package X;

import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.print.PrintDocumentInfo;
import android.view.View;
import android.view.WindowInsets;
import androidx.core.content.pm.ShortcutManagerCompat;
import androidx.core.os.TraceCompat;
import androidx.core.util.Preconditions;
import androidx.core.view.WindowInsetsCompat;
import androidx.customview.widget.ViewDragHelper;
import androidx.drawerlayout.widget.DrawerLayout;
import androidx.tracing.Trace;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportFieldBase;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.mixer.ReportAssembler;
import com.facebook.msys.mci.Execution;
import com.facebook.soloader.SoLoader;
import com.oculus.presence.logging.QplHelper;
import com.oculus.presence.logging.TelemetryUtils;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.RandomAccessFile;
import java.io.Reader;
import java.lang.reflect.Array;
import java.lang.reflect.Method;
import java.net.URLConnection;
import java.nio.charset.Charset;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.Arrays;
import java.util.Collection;
import java.util.Dictionary;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.ListIterator;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import kotlin.collections.ArrayDeque;
import kotlin.collections.IntIterator;
import kotlin.collections.MapsKt__MapsJVMKt;
import kotlin.comparisons.ReverseOrderComparator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.CollectionToArray;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.LongProgression;
import kotlin.ranges.LongRange;
import kotlin.reflect.KClass;
import kotlin.text.StringsKt__StringsKt;
import okio.Segment;

/* renamed from: X.002, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass002 {
    public static int A0H(Object obj, char[] cArr) {
        Intrinsics.A03(obj, 2);
        return cArr.length;
    }

    public static int A0I(Object obj, double[] dArr) {
        Intrinsics.A03(obj, 2);
        return dArr.length;
    }

    public static int A0J(Object obj, float[] fArr) {
        Intrinsics.A03(obj, 2);
        return fArr.length;
    }

    public static int A0K(Object obj, boolean[] zArr) {
        Intrinsics.A03(obj, 2);
        return zArr.length;
    }

    public static int A0P(Object[] objArr, Object obj) {
        Intrinsics.A03(obj, 2);
        return objArr.length;
    }

    public static int A0Q(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return zArr.length;
    }

    public static Long A0i(Object obj, int i) {
        Intrinsics.A03(obj, 0);
        return Long.valueOf(i);
    }

    public static String A0q(Object obj) {
        Intrinsics.A03(obj, 0);
        return obj.toString();
    }

    public static ReverseOrderComparator A14(Object obj) {
        Intrinsics.A03(obj, 0);
        ReverseOrderComparator reverseOrderComparator = ReverseOrderComparator.INSTANCE;
        Intrinsics.checkNotNull(reverseOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reverseOrder>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reverseOrder> }");
        return reverseOrderComparator;
    }

    public static void A1A(C0SO c0so) {
        Execution.executeAsyncWithPriority(c0so, 3, 0);
    }

    public static void A1F(Object obj, Object obj2) {
        Intrinsics.A03(obj, 0);
        Intrinsics.A03(obj2, 3);
    }

    public static void A1I(Object obj, Method method, int i) {
        method.invoke(null, Long.valueOf(TraceCompat.sTraceTagApp), obj, Integer.valueOf(i));
    }

    public static void A1J(Object obj, Method method, int i) {
        method.invoke(null, Long.valueOf(Trace.sTraceTagApp), obj, Integer.valueOf(i));
    }

    public static boolean A1S(int i, int i2) {
        return i != i2;
    }

    public static boolean A1W(Object obj, Object obj2) {
        return obj == obj2;
    }

    public static Object[] A1a(Object[] objArr, Collection collection) {
        Intrinsics.A03(objArr, 0);
        return CollectionToArray.toArray(collection, objArr);
    }

    public static int A05(int i, int i2) {
        if ((i & 1) != 0) {
            return 0;
        }
        return i2;
    }

    public static int A06(int i, int i2) {
        if ((i & 4) != 0) {
            return 0;
        }
        return i2;
    }

    public static int A07(int i, int i2) {
        return Intrinsics.compare(i & 255, i2 & 255);
    }

    public static int A09(int i, int i2) {
        int i3 = i + (i >> 1) + 1;
        if (i3 >= i2) {
            return i3;
        }
        int highestOneBit = Integer.highestOneBit(i2 - 1) << 1;
        return highestOneBit < 0 ? IntCompanionObject.MAX_VALUE : highestOneBit;
    }

    public static int A0A(int i, long j) {
        return (i + ((int) (j ^ (j >>> 32)))) * 31;
    }

    public static int A0L(String str) {
        if (str.equals("spo")) {
            return Runtime.getRuntime().availableProcessors();
        }
        return 1;
    }

    public static int A0N(ArrayDeque arrayDeque) {
        int size = arrayDeque.head + arrayDeque.size();
        int length = arrayDeque.elementData.length;
        return size >= length ? size - length : size;
    }

    public static long A0R(AppStateParser appStateParser) {
        return appStateParser.mAslFile.length();
    }

    public static long A0T(Segment segment) {
        return segment.limit - segment.pos;
    }

    public static Bundle A0U() {
        return new Bundle();
    }

    public static PrintDocumentInfo A0W(String str) {
        return new PrintDocumentInfo.Builder(str).setContentType(1).setPageCount(1).build();
    }

    public static CollectorName A0Z(String str, String str2, int i) {
        return new CollectorName(str, i, str2);
    }

    public static BufferedReader A0b(File file, Charset charset, int i) {
        Reader inputStreamReader = new InputStreamReader(new FileInputStream(file), charset);
        return inputStreamReader instanceof BufferedReader ? (BufferedReader) inputStreamReader : new BufferedReader(inputStreamReader, i);
    }

    public static File A0d(String str) {
        return new File(str);
    }

    public static IOException A0e(String str) {
        return new IOException(str);
    }

    public static Object A0j() {
        return new Object();
    }

    public static RuntimeException A0o(String str, Throwable th) {
        return new RuntimeException(str, th);
    }

    public static String A0s(String str, Object[] objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static UnsupportedOperationException A0u() {
        return new UnsupportedOperationException();
    }

    public static HashSet A0w() {
        return new HashSet();
    }

    public static LinkedHashMap A11(int i) {
        return new LinkedHashMap(i);
    }

    public static ReentrantReadWriteLock A13() {
        ReentrantReadWriteLock reentrantReadWriteLock = SoLoader.sSoSourcesLock;
        reentrantReadWriteLock.readLock().lock();
        return reentrantReadWriteLock;
    }

    public static LongProgression A15(long j, long j2) {
        return new LongProgression(j, j2, -1L);
    }

    public static LongRange A16(long j, long j2) {
        return new LongRange(j2, j - 1);
    }

    public static void A18(int i, String str) {
        QplHelper.A03(i, TelemetryUtils.FAIL_REASON, str);
        QplHelper.A04(i, (short) 3);
    }

    public static void A19(ViewDragHelper viewDragHelper, int i) {
        int i2 = viewDragHelper.mInitialEdgesTouched[i] & viewDragHelper.mTrackingEdges;
        if (i2 != 0) {
            viewDragHelper.mCallback.onEdgeTouched(i2, i);
        }
    }

    public static void A1B(C0uT c0uT, int i, long j) {
        if (i != 0) {
            c0uT.A03("<T");
            c0uT.A03(Long.toString(j));
            c0uT.A03(">");
        }
    }

    public static void A1K(Object obj, AbstractCollection abstractCollection, AbstractCollection abstractCollection2, int i) {
        if (i != 0) {
            abstractCollection.add(obj);
        } else {
            abstractCollection2.add(obj);
        }
    }

    public static boolean A1T(int i, boolean z) {
        if ((i & 2) != 0) {
            return false;
        }
        return z;
    }

    public static boolean A1U(AppStateParser appStateParser) {
        return appStateParser.mAslFile.exists();
    }

    public static boolean A1V(Object obj) {
        return !(obj instanceof KClass);
    }

    public static byte A00(RandomAccessFile randomAccessFile, long j) {
        randomAccessFile.seek(j);
        return randomAccessFile.readByte();
    }

    public static byte A01(IntIterator intIterator, byte[] bArr) {
        return bArr[intIterator.nextInt()];
    }

    public static char A02(CharSequence charSequence, IntIterator intIterator) {
        return charSequence.charAt(intIterator.nextInt());
    }

    public static char A03(Object obj, Object obj2, Object obj3, Function3 function3) {
        return ((Character) function3.invoke(obj, obj2, obj3)).charValue();
    }

    public static char A04(Object obj, Object obj2, Function2 function2) {
        return ((Character) function2.invoke(obj, obj2)).charValue();
    }

    public static int A08(int i, int i2) {
        return Intrinsics.compare(i & 65535, 65535 & i2);
    }

    public static int A0B(CharSequence charSequence) {
        return charSequence.length() - 1;
    }

    public static int A0C(Object obj, int i) {
        return i + obj.hashCode();
    }

    public static int A0D(Object obj, Object obj2, AbstractMap abstractMap, Function1 function1, int i) {
        abstractMap.put(obj2, function1.invoke(obj));
        return i + 1;
    }

    public static int A0E(Object obj, Object obj2, Map map, Function1 function1, int i) {
        map.put(obj2, function1.invoke(obj));
        return i + 1;
    }

    public static int A0F(Object obj, AbstractMap abstractMap, Function1 function1, int i) {
        abstractMap.put(obj, function1.invoke(obj));
        return i + 1;
    }

    public static int A0G(Object obj, Map map, Function1 function1, int i) {
        map.put(obj, function1.invoke(obj));
        return i + 1;
    }

    public static int A0M(List list) {
        return list.size() - 1;
    }

    public static int A0O(IntIterator intIterator, int[] iArr) {
        return iArr[intIterator.nextInt()];
    }

    public static long A0S(IntIterator intIterator, long[] jArr) {
        return jArr[intIterator.nextInt()];
    }

    public static Handler A0V() {
        return new Handler(Looper.getMainLooper());
    }

    public static WindowInsetsCompat A0X(WindowInsets windowInsets) {
        Preconditions.checkNotNull(windowInsets);
        return new WindowInsetsCompat(windowInsets);
    }

    public static DrawerLayout.LayoutParams A0Y(View view) {
        return (DrawerLayout.LayoutParams) view.getLayoutParams();
    }

    public static ReportAssembler A0a(LacrimaConfig lacrimaConfig) {
        return (ReportAssembler) lacrimaConfig.getReportAssemblerProvider().get();
    }

    public static File A0c(Context context) {
        return new File(context.getApplicationInfo().sourceDir);
    }

    public static CharSequence A0f(CharSequence charSequence, int i) {
        return charSequence.subSequence(i, charSequence.length());
    }

    public static Character A0g(String str, int i) {
        return Character.valueOf(str.charAt(i));
    }

    public static ClassLoader A0h(Object obj) {
        return obj.getClass().getClassLoader();
    }

    public static Object A0k(Object obj, int i) {
        return Array.newInstance(obj.getClass().getComponentType(), i);
    }

    public static Object A0l(Object obj, Object obj2, Method method) {
        return method.invoke(obj2, obj);
    }

    public static Object A0m(Object obj, Function2 function2, int i) {
        return function2.invoke(Integer.valueOf(i), obj);
    }

    public static Object A0n(IntIterator intIterator, Object[] objArr) {
        return objArr[intIterator.nextInt()];
    }

    public static String A0p(CharSequence charSequence, CharSequence charSequence2, int i, int i2) {
        return StringsKt__StringsKt.replaceRange(charSequence, i, i2, charSequence2).toString();
    }

    public static String A0r(String str, int i) {
        String substring = str.substring(i);
        Intrinsics.A01(substring);
        return substring;
    }

    public static String A0t(List list, int i) {
        return (String) list.get(i);
    }

    public static Method A0v(Class cls, Class cls2, String str) {
        return cls2.getDeclaredMethod(str, cls);
    }

    public static HashSet A0x(int i) {
        return new HashSet(MapsKt__MapsJVMKt.mapCapacity(i));
    }

    public static Iterator A0y(Context context) {
        ShortcutManagerCompat.getShortcutInfoSaverInstance(context);
        return ShortcutManagerCompat.getShortcutInfoListeners(context).iterator();
    }

    public static Iterator A0z(AbstractMap abstractMap) {
        return abstractMap.entrySet().iterator();
    }

    public static Iterator A10(AbstractMap abstractMap) {
        return abstractMap.values().iterator();
    }

    public static ListIterator A12(List list) {
        return list.listIterator(list.size());
    }

    public static short A17(IntIterator intIterator, short[] sArr) {
        return sArr[intIterator.nextInt()];
    }

    public static void A1C(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 4;
    }

    public static void A1D(Enum r0, int[] iArr, int i) {
        iArr[r0.ordinal()] = i;
    }

    public static void A1E(Object obj, int i, Object obj2) {
        Intrinsics.A03(obj, i);
        Intrinsics.A03(obj2, 4);
    }

    public static void A1G(Object obj, Object obj2, AbstractCollection abstractCollection, Function2 function2) {
        abstractCollection.add(function2.invoke(obj, obj2));
    }

    public static void A1H(Object obj, StringBuilder sb) {
        sb.append(obj.toString());
    }

    public static void A1L(Object obj, Map map, long j) {
        map.put(obj, Long.valueOf(j));
    }

    public static void A1M(URLConnection uRLConnection, Map.Entry entry) {
        uRLConnection.setRequestProperty(entry.getKey().toString(), entry.getValue().toString());
    }

    public static void A1N(AbstractCollection abstractCollection, float f) {
        abstractCollection.add(Float.valueOf(f));
    }

    public static void A1O(AbstractCollection abstractCollection, int i) {
        abstractCollection.add(Integer.valueOf(i));
    }

    public static void A1P(AbstractCollection abstractCollection, boolean z) {
        abstractCollection.add(Boolean.valueOf(z));
    }

    public static void A1Q(Dictionary dictionary, Map.Entry entry) {
        dictionary.put(((ReportFieldBase) entry.getKey()).mName, entry.getValue().toString());
    }

    public static void A1R(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.writeLock().unlock();
    }

    public static byte[] A1X(byte[] bArr, int i) {
        byte[] copyOf = Arrays.copyOf(bArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static Object[] A1Y(Object obj, int i) {
        return new Object[]{obj, Integer.valueOf(i)};
    }

    public static Object[] A1Z(Object obj, int i, int i2) {
        return new Object[]{obj, Integer.valueOf(i), Integer.valueOf(i2)};
    }

    public static String[] A1b(AbstractCollection abstractCollection) {
        return (String[]) abstractCollection.toArray(new String[abstractCollection.size()]);
    }
}
