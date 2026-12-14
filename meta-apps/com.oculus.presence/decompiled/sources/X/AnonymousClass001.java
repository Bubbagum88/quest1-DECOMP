package X;

import android.content.Context;
import android.content.pm.ShortcutManager;
import android.graphics.drawable.Icon;
import android.os.Parcel;
import android.util.Log;
import android.view.FrameMetrics;
import android.view.View;
import android.view.WindowInsets;
import android.view.animation.AnimationUtils;
import androidx.collection.SimpleArrayMap;
import androidx.core.app.FrameMetricsAggregator;
import androidx.core.graphics.Insets;
import androidx.core.graphics.drawable.IconCompat;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.ListFragment;
import androidx.viewpager.widget.ViewPager;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.critical.AppStateCollector;
import com.facebook.errorreporting.lacrima.common.ReportFieldLong;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.common.propertyfile.simple.SimplePropertyFiles;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.soloader.DirectorySoSource;
import com.facebook.soloader.UnpackingSoSource;
import java.io.File;
import java.io.PrintWriter;
import java.io.RandomAccessFile;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.TreeSet;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import kotlin.UByte;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.UShort;
import kotlin.collections.AbstractList;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.ClosedRange;
import kotlin.ranges.IntRange;
import kotlin.ranges.LongRange;
import kotlin.time.DurationKt;
import okio.Buffer;
import okio.RealBufferedSource;
import okio.Segment;
import okio.SegmentPool;

/* renamed from: X.001, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass001 {
    public static int A01(int i, int i2) {
        int i3 = i - i2;
        if (i3 < 0) {
            return 0;
        }
        return i3;
    }

    public static int A03(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return charSequence.length();
    }

    public static int A04(CharSequence charSequence, Object obj) {
        Intrinsics.A03(obj, 2);
        return charSequence.length();
    }

    public static int A0D(Object obj, byte[] bArr) {
        Intrinsics.A03(obj, 2);
        return bArr.length;
    }

    public static int A0E(Object obj, int[] iArr) {
        Intrinsics.A03(obj, 2);
        return iArr.length;
    }

    public static int A0F(Object obj, long[] jArr) {
        Intrinsics.A03(obj, 2);
        return jArr.length;
    }

    public static int A0G(Object obj, short[] sArr) {
        Intrinsics.A03(obj, 2);
        return sArr.length;
    }

    public static int A0H(Collection collection) {
        Intrinsics.A03(collection, 0);
        return collection.size();
    }

    public static int A0J(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr.length;
    }

    public static int A0K(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return cArr.length;
    }

    public static int A0L(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return dArr.length;
    }

    public static int A0M(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return fArr.length;
    }

    public static int A0N(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr.length;
    }

    public static int A0O(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr.length;
    }

    public static int A0P(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return objArr.length;
    }

    public static int A0Q(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr.length;
    }

    public static long A0R(int i) {
        return i & 255;
    }

    public static long A0S(int i) {
        return i & 4294967295L;
    }

    public static long A0T(int i) {
        return i & 65535;
    }

    public static WindowInsets A0Y(WindowInsets windowInsets, int i) {
        return i == 3 ? windowInsets.replaceSystemWindowInsets(windowInsets.getSystemWindowInsetLeft(), windowInsets.getSystemWindowInsetTop(), 0, windowInsets.getSystemWindowInsetBottom()) : i == 5 ? windowInsets.replaceSystemWindowInsets(0, windowInsets.getSystemWindowInsetTop(), windowInsets.getSystemWindowInsetRight(), windowInsets.getSystemWindowInsetBottom()) : windowInsets;
    }

    public static IconCompat A0b(Icon icon, int i) {
        if (i == 4) {
            return IconCompat.createWithContentUri(icon.getUri());
        }
        if (i == 6) {
            return IconCompat.createWithAdaptiveBitmapContentUri(icon.getUri());
        }
        IconCompat iconCompat = new IconCompat(-1);
        iconCompat.mObj1 = icon;
        return iconCompat;
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [androidx.viewpager.widget.ViewPager$3] */
    public static ViewPager.AnonymousClass3 A0c(final ViewPager viewPager) {
        viewPager.mRestoredCurItem = -1;
        viewPager.mRestoredAdapterState = null;
        viewPager.mRestoredClassLoader = null;
        viewPager.mFirstOffset = -3.4028235E38f;
        viewPager.mLastOffset = Float.MAX_VALUE;
        viewPager.mOffscreenPageLimit = 1;
        viewPager.mDragInGutterEnabled = true;
        viewPager.mActivePointerId = -1;
        viewPager.mFirstLayout = true;
        return new Runnable() { // from class: androidx.viewpager.widget.ViewPager.3
            public AnonymousClass3() {
            }

            @Override // java.lang.Runnable
            public void run() {
                ViewPager.this.setScrollState(0);
                ViewPager.this.populate();
            }
        };
    }

    public static CollectorDataMap A0d() {
        return new CollectorDataMap(null);
    }

    public static Object A0n(Class cls, Class cls2) {
        return cls.asSubclass(cls2).getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
    }

    public static String A0w(String str, String str2, ByteBuffer byteBuffer) {
        byteBuffer.put(SimplePropertyFiles.getPropertyString(str, true).getBytes("Ascii"));
        byteBuffer.put("=".getBytes("Ascii"));
        byteBuffer.put(SimplePropertyFiles.getPropertyString(str2, false).getBytes("Ascii"));
        return "Ascii";
    }

    public static TreeSet A17(Object obj) {
        Intrinsics.A03(obj, 0);
        return new TreeSet();
    }

    public static AbstractList.Companion A1C(Object obj) {
        Intrinsics.A03(obj, 0);
        return AbstractList.Companion;
    }

    public static void A1J(DirectorySoSource directorySoSource) {
        if (directorySoSource.soDirectory.setWritable(false)) {
            return;
        }
        Log.w(UnpackingSoSource.TAG, C00170Hu.A0B("error removing ", directorySoSource.soDirectory.getCanonicalPath(), " write permission"));
    }

    public static boolean A1T(int i) {
        return i >= 0;
    }

    public static boolean A1U(int i, int i2) {
        return i < i2;
    }

    public static boolean A1Y(Object obj) {
        return obj == null;
    }

    public static int A00(int i, int i2) {
        int i3 = i / i2;
        return ((i ^ i2) >= 0 || i2 * i3 == i) ? i3 : i3 - 1;
    }

    public static int A05(Iterable iterable) {
        return CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 10);
    }

    public static int A06(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    public static int A07(Object obj) {
        return ((Number) obj).intValue();
    }

    public static int A08(Object obj) {
        if (obj != null) {
            return obj.hashCode();
        }
        return 0;
    }

    public static long A0U(Object obj) {
        return ((Number) obj).longValue();
    }

    public static long A0W(Buffer buffer, RealBufferedSource realBufferedSource) {
        return realBufferedSource.source.read(buffer, BreakpadManager.MD_FB_PROC_SMAPS);
    }

    public static ShortcutManager A0X(Context context) {
        return (ShortcutManager) context.getSystemService(ShortcutManager.class);
    }

    public static Insets A0Z(Insets insets, Insets insets2) {
        return Insets.of(Math.max(insets.left, insets2.left), Math.max(insets.top, insets2.top), Math.max(insets.right, insets2.right), Math.max(insets.bottom, insets2.bottom));
    }

    public static Insets A0a(Insets insets, Insets insets2) {
        return Insets.of(Math.min(insets.left, insets2.left), Math.min(insets.top, insets2.top), Math.min(insets.right, insets2.right), Math.min(insets.bottom, insets2.bottom));
    }

    public static ReportFieldLong A0f(String str, boolean z) {
        return new ReportFieldLong(str, z);
    }

    public static File A0g(File file, String str) {
        return new File(file, str);
    }

    public static RandomAccessFile A0h(AppStateParser appStateParser) {
        return new RandomAccessFile(appStateParser.mAslFile, "r");
    }

    public static Integer A0k(int[] iArr, int i) {
        return Integer.valueOf(iArr[i]);
    }

    public static NullPointerException A0l(String str) {
        return new NullPointerException(str);
    }

    public static Object A0m(SimpleArrayMap simpleArrayMap, int i) {
        return simpleArrayMap.mArray[(i << 1) + 1];
    }

    public static String A0r(Iterable iterable) {
        return CollectionsKt___CollectionsKt.joinToString(iterable, ", ", "[", "]", -1, "...", null);
    }

    public static String A0s(Iterable iterable, int i) {
        StringBuilder sb = new StringBuilder(i);
        CollectionsKt___CollectionsKt.joinTo(iterable, sb, DirectReportInternal.LINE_BREAK, "", "", -1, "...", null);
        String obj = sb.toString();
        Intrinsics.A01(obj);
        return obj;
    }

    public static StringBuilder A0z() {
        return new StringBuilder();
    }

    public static HashMap A11() {
        return new HashMap();
    }

    public static Iterator A12(FragmentManager fragmentManager) {
        return fragmentManager.mFragmentStore.getFragments().iterator();
    }

    public static NoSuchElementException A14() {
        return new NoSuchElementException("Array contains no element matching the predicate.");
    }

    public static NoSuchElementException A15() {
        return new NoSuchElementException("Array is empty.");
    }

    public static UByte A18(byte b) {
        return new UByte(b);
    }

    public static UInt A19(int i) {
        return new UInt(i);
    }

    public static ULong A1A(long j) {
        return new ULong(j);
    }

    public static UShort A1B(short s) {
        return new UShort(s);
    }

    public static IntRange A1D(int i, int i2) {
        return new IntRange(i2, i - 1);
    }

    public static void A1E(FrameMetrics frameMetrics, FrameMetricsAggregator.FrameMetricsApi24Impl frameMetricsApi24Impl, int i, int i2, int i3) {
        if (i != 0) {
            frameMetricsApi24Impl.addDurationItem(frameMetricsApi24Impl.mMetrics[i2], frameMetrics.getMetric(i3));
        }
    }

    public static void A1F(View view, ListFragment listFragment, int i, int i2, int i3) {
        if (i != 0) {
            view.startAnimation(AnimationUtils.loadAnimation(listFragment.getContext(), i2));
            listFragment.mListContainer.startAnimation(AnimationUtils.loadAnimation(listFragment.getContext(), i3));
        } else {
            view.clearAnimation();
            listFragment.mListContainer.clearAnimation();
        }
    }

    public static boolean A1V(int i, int i2, int i3) {
        return new IntRange(i, i2).contains(i3);
    }

    public static boolean A1W(int i, boolean z) {
        if ((i & 4) != 0) {
            return false;
        }
        return z;
    }

    public static boolean A1a(ClosedRange closedRange, Comparable comparable) {
        if (comparable != null) {
            return closedRange.contains(comparable);
        }
        return false;
    }

    public static int A02(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readInt();
    }

    public static int A09(Object obj, Object obj2, Collection collection, Function2 function2, int i) {
        collection.add(function2.invoke(obj, obj2));
        return i + 1;
    }

    public static int A0A(Object obj, AbstractCollection abstractCollection, Function1 function1, int i) {
        abstractCollection.add(function1.invoke(obj));
        return i + 1;
    }

    public static int A0B(Object obj, Collection collection, Function1 function1, int i) {
        collection.add(function1.invoke(obj));
        return i + 1;
    }

    public static int A0C(Object obj, Function1 function1, int i) {
        return i + ((UInt) function1.invoke(obj)).data;
    }

    public static int A0I(Comparator comparator, char c, char c2) {
        return comparator.compare(Character.valueOf(c), Character.valueOf(c2));
    }

    public static long A0V(Object obj, Function1 function1, long j) {
        return j + ((ULong) function1.invoke(obj)).data;
    }

    public static AppStateCollector A0e(LacrimaConfig lacrimaConfig) {
        File previousSessionDir = lacrimaConfig.getSessionManager().getPreviousSessionDir(lacrimaConfig.getSessionManager().mProcessName);
        if (previousSessionDir == null) {
            return null;
        }
        return new AppStateCollector(previousSessionDir, lacrimaConfig.getSessionManager(), (C0HV) lacrimaConfig.getForegroundEntityMapperProvider().get());
    }

    public static Comparable A0i(Comparable comparable, Comparable comparable2) {
        return comparable.compareTo(comparable2) < 0 ? comparable2 : comparable;
    }

    public static Comparable A0j(Comparable comparable, Comparable comparable2) {
        return comparable.compareTo(comparable2) > 0 ? comparable2 : comparable;
    }

    public static Object A0o(Object obj, Object obj2, Object obj3, AbstractCollection abstractCollection, Function3 function3) {
        Object invoke = function3.invoke(obj, obj2, obj3);
        abstractCollection.add(invoke);
        return invoke;
    }

    public static Object A0p(Object obj, Object obj2, AbstractCollection abstractCollection, Function2 function2) {
        Object invoke = function2.invoke(obj, obj2);
        abstractCollection.add(invoke);
        return invoke;
    }

    public static String A0q(RandomAccessFile randomAccessFile, long j) {
        randomAccessFile.seek(j);
        int readByte = randomAccessFile.readByte();
        if (readByte == 0) {
            return "unknown";
        }
        byte[] bArr = new byte[readByte];
        randomAccessFile.readFully(bArr, 0, readByte);
        return new String(bArr);
    }

    public static String A0t(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0u(Object obj) {
        String obj2 = obj.toString();
        Intrinsics.A01(obj2);
        return obj2;
    }

    public static String A0v(String str, int i, int i2) {
        String substring = str.substring(i, i2);
        Intrinsics.A01(substring);
        return substring;
    }

    public static String A0x(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0y(Iterator it) {
        return (String) it.next();
    }

    public static Method A10(Class cls, Class cls2, String str) {
        return cls2.getMethod(str, cls);
    }

    public static Iterator A13(Map map) {
        return map.entrySet().iterator();
    }

    public static NoSuchElementException A16(Throwable th) {
        return new NoSuchElementException(th.getMessage());
    }

    public static void A1G(SimpleArrayMap simpleArrayMap, SimpleArrayMap simpleArrayMap2, java.util.AbstractList abstractList, int i) {
        String str = (String) abstractList.get(i);
        View view = (View) simpleArrayMap.get(str);
        if (view == null) {
            simpleArrayMap2.remove(str);
        } else {
            if (str.equals(view.getTransitionName())) {
                return;
            }
            simpleArrayMap2.put(view.getTransitionName(), simpleArrayMap2.remove(str));
        }
    }

    public static void A1H(CollectorData collectorData, ReportFieldLong reportFieldLong, long j) {
        collectorData.put(reportFieldLong, Long.valueOf(j));
    }

    public static void A1I(CollectorDataMap collectorDataMap, ReportFieldLong reportFieldLong, long j) {
        collectorDataMap.put(reportFieldLong, Long.valueOf(j));
    }

    public static void A1K(PrintWriter printWriter, Object obj, String str, int i) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
        printWriter.println(obj.toString());
    }

    public static void A1L(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 1;
    }

    public static void A1M(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 2;
    }

    public static void A1N(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 3;
    }

    public static void A1O(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1P(Object obj, Map map, int i) {
        map.put(obj, Integer.valueOf(i));
    }

    public static void A1Q(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(Integer.toHexString(i));
    }

    public static void A1R(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    public static void A1S(Buffer buffer, Segment segment) {
        buffer.head = segment.pop();
        SegmentPool.recycle(segment);
    }

    public static boolean A1Z(java.util.AbstractList abstractList, int i) {
        return ((Boolean) abstractList.get(i)).booleanValue();
    }

    public static Object[] A1b(int i) {
        return new Object[]{Integer.valueOf(i)};
    }

    public static boolean A1X(long j) {
        return new LongRange(-4611686018426L, DurationKt.MAX_NANOS_IN_MILLIS).contains(j);
    }
}
