package X;

import X.AnonymousClass000;
import android.app.Dialog;
import android.content.DialogInterface;
import android.graphics.Rect;
import android.os.Bundle;
import android.os.Parcel;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.collection.ArrayMap;
import androidx.collection.SimpleArrayMap;
import androidx.coordinatorlayout.widget.CoordinatorLayout;
import androidx.core.view.ViewPropertyAnimatorCompat;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.fragment.app.BackStackRecord;
import androidx.fragment.app.DialogFragment;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.FragmentTransaction;
import androidx.fragment.app.FragmentTransition;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.Observer;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportFieldString;
import com.facebook.errorreporting.lacrima.common.asl.AppStateNativeParser;
import com.facebook.errorreporting.lacrima.detector.Detector;
import java.io.File;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.AbstractCollection;
import java.util.AbstractList;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Set;
import kotlin.Pair;
import kotlin.UByte;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.UShort;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.collections.IntIterator;
import kotlin.collections.MapsKt__MapsJVMKt;
import kotlin.internal.PlatformImplementationsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.ranges.IntRange;
import kotlin.sequences.Sequence;

/* renamed from: X.000, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass000 {
    public static int A08(int i, int i2) {
        int i3 = i % i2;
        return i3 + (i2 & (((i3 ^ i2) & ((-i3) | i3)) >> 31));
    }

    public static long A0H(long j, long j2) {
        long j3 = j % j2;
        return j3 + (j2 & (((j3 ^ j2) & ((-j3) | j3)) >> 63));
    }

    public static Rect A0K(CoordinatorLayout.LayoutParams layoutParams) {
        layoutParams.mBehaviorResolved = false;
        layoutParams.gravity = 0;
        layoutParams.anchorGravity = 0;
        layoutParams.keyline = -1;
        layoutParams.mAnchorId = -1;
        layoutParams.insetEdge = 0;
        layoutParams.dodgeInsetEdges = 0;
        return new Rect();
    }

    public static Bundle A0L(Parcel parcel) {
        if (parcel.readInt() != 0) {
            return (Bundle) Bundle.CREATOR.createFromParcel(parcel);
        }
        return null;
    }

    public static Iterator A0z(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return iterable.iterator();
    }

    public static Iterator A10(Iterable iterable, Object obj) {
        Intrinsics.A03(obj, 2);
        return iterable.iterator();
    }

    public static Iterator A11(Object obj, Sequence sequence) {
        Intrinsics.A03(obj, 2);
        return sequence.iterator();
    }

    public static Iterator A13(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return sequence.iterator();
    }

    public static LinkedHashMap A14(Object obj) {
        Intrinsics.A03(obj, 2);
        return new LinkedHashMap();
    }

    public static Random.Default A1G(Object obj) {
        Intrinsics.A03(obj, 0);
        return Random.Default;
    }

    public static void A1K(Appendable appendable, CharSequence charSequence, Object obj, Object obj2) {
        Intrinsics.A03(obj, 4);
        Intrinsics.A03(obj2, 6);
        appendable.append(charSequence);
    }

    public static void A1L(Object obj, Object obj2) {
        Intrinsics.A03(obj, 0);
        Intrinsics.A03(obj2, 1);
    }

    public static void A1M(Object obj, Object obj2) {
        Intrinsics.A03(obj, 0);
        Intrinsics.A03(obj2, 2);
    }

    public static void A1N(Object obj, Object obj2) {
        Intrinsics.A03(obj, 1);
        Intrinsics.A03(obj2, 2);
    }

    public static void A1O(Object obj, Object obj2) {
        Intrinsics.A03(obj, 2);
        Intrinsics.A03(obj2, 3);
    }

    public static boolean A1S(int i) {
        return i != 0;
    }

    public static boolean A1T(int i) {
        return i == 0;
    }

    public static boolean A1U(int i) {
        return i > 0;
    }

    public static boolean A1V(int i, int i2) {
        return i == i2;
    }

    public static boolean A1W(Object obj) {
        Intrinsics.A03(obj, 0);
        return PlatformImplementationsKt.apiVersionIsAtLeast(1, 3, 0);
    }

    public static boolean A1X(Object obj) {
        return obj != null;
    }

    public static boolean A1Y(Object obj, Object obj2) {
        Intrinsics.A03(obj, 0);
        Intrinsics.A03(obj2, 1);
        return false;
    }

    public static boolean A1Z(Object obj, Object obj2) {
        Intrinsics.A03(obj, 0);
        Intrinsics.A03(obj2, 1);
        return true;
    }

    public static char A00(File file, String str) {
        return new AppStateNativeParser(new File(file, str)).readStatusSymbol();
    }

    public static double A01(double d, int i) {
        if (i == 0) {
            return Double.NaN;
        }
        return d / i;
    }

    public static int A07(int i, int i2) {
        if ((i & 2) != 0) {
            return 0;
        }
        return i2;
    }

    public static View A0M(ViewPropertyAnimatorCompat viewPropertyAnimatorCompat) {
        return (View) viewPropertyAnimatorCompat.mView.get();
    }

    public static FragmentManager A0O(BackStackRecord backStackRecord, Fragment fragment, FragmentTransaction.Op op) {
        fragment.setAnimations(op.mEnterAnim, op.mExitAnim, op.mPopEnterAnim, op.mPopExitAnim);
        return backStackRecord.mManager;
    }

    public static ReportFieldString A0P(String str, boolean z) {
        return new ReportFieldString(str, z);
    }

    public static Boolean A0Q(boolean[] zArr, int i) {
        return Boolean.valueOf(zArr[i]);
    }

    public static Byte A0R(byte[] bArr, int i) {
        return Byte.valueOf(bArr[i]);
    }

    public static Character A0T(char[] cArr, int i) {
        return Character.valueOf(cArr[i]);
    }

    public static Double A0V(double[] dArr, int i) {
        return Double.valueOf(dArr[i]);
    }

    public static Float A0W(float[] fArr, int i) {
        return Float.valueOf(fArr[i]);
    }

    public static IllegalArgumentException A0X(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalArgumentException A0Y(StringBuilder sb) {
        sb.append('.');
        return new IllegalArgumentException(sb.toString());
    }

    public static IllegalStateException A0Z(String str) {
        return new IllegalStateException(str);
    }

    public static Long A0a(long[] jArr, int i) {
        return Long.valueOf(jArr[i]);
    }

    public static Short A0h(short[] sArr, int i) {
        return Short.valueOf(sArr[i]);
    }

    public static StringBuilder A0m(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0n(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0o(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0p() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static UnsupportedOperationException A0q() {
        return new UnsupportedOperationException("Empty array can't be reduced.");
    }

    public static BigDecimal A0r() {
        BigDecimal valueOf = BigDecimal.valueOf(0L);
        Intrinsics.A01(valueOf);
        return valueOf;
    }

    public static BigInteger A0t() {
        BigInteger valueOf = BigInteger.valueOf(0L);
        Intrinsics.A01(valueOf);
        return valueOf;
    }

    public static ArrayList A0v() {
        return new ArrayList();
    }

    public static ArrayList A0w(int i) {
        return new ArrayList(i);
    }

    public static ArrayList A0x(Iterable iterable, int i) {
        return new ArrayList(Math.min(CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 10), i));
    }

    public static ArrayList A0y(Object obj, int i) {
        ArrayList arrayList = new ArrayList(i + 1);
        arrayList.add(obj);
        return arrayList;
    }

    public static NoSuchElementException A18() {
        return new NoSuchElementException();
    }

    public static UByte A1A(byte[] bArr, int i) {
        return new UByte(bArr[i]);
    }

    public static UInt A1B(int[] iArr, int i) {
        return new UInt(iArr[i]);
    }

    public static ULong A1C(long[] jArr, int i) {
        return new ULong(jArr[i]);
    }

    public static UShort A1D(short[] sArr, int i) {
        return new UShort(sArr[i]);
    }

    public static IntIterator A1E(int i, int i2) {
        return new IntRange(i, i2).iterator();
    }

    public static IntIterator A1F(int i, int i2) {
        return new IntRange(i2, i - 1).iterator();
    }

    public static void A1I(final DialogFragment dialogFragment) {
        dialogFragment.mDismissRunnable = new Runnable() { // from class: androidx.fragment.app.DialogFragment.1
            @Override // java.lang.Runnable
            public void run() {
                DialogFragment dialogFragment2 = DialogFragment.this;
                dialogFragment2.mOnDismissListener.onDismiss(dialogFragment2.mDialog);
            }
        };
        dialogFragment.mOnCancelListener = new DialogInterface.OnCancelListener() { // from class: androidx.fragment.app.DialogFragment.2
            @Override // android.content.DialogInterface.OnCancelListener
            public void onCancel(DialogInterface dialogInterface) {
            }
        };
        dialogFragment.mOnDismissListener = new DialogInterface.OnDismissListener() { // from class: androidx.fragment.app.DialogFragment.3
            @Override // android.content.DialogInterface.OnDismissListener
            public void onDismiss(DialogInterface dialogInterface) {
                DialogFragment dialogFragment2 = DialogFragment.this;
                Dialog dialog = dialogFragment2.mDialog;
                if (dialog != null) {
                    dialogFragment2.onDismiss(dialog);
                }
            }
        };
        dialogFragment.mStyle = 0;
        dialogFragment.mTheme = 0;
        dialogFragment.mCancelable = true;
        dialogFragment.mShowsDialog = true;
        dialogFragment.mBackStackId = -1;
        dialogFragment.mObserver = new Observer() { // from class: androidx.fragment.app.DialogFragment.4
            @Override // androidx.lifecycle.Observer
            public void onChanged(LifecycleOwner lifecycleOwner) {
                if (lifecycleOwner != null) {
                    DialogFragment dialogFragment2 = DialogFragment.this;
                    if (dialogFragment2.mShowsDialog) {
                        View requireView = dialogFragment2.requireView();
                        if (requireView.getParent() != null) {
                            throw AnonymousClass000.A0Z("DialogFragment can not be attached to a container view");
                        }
                        Dialog dialog = DialogFragment.this.mDialog;
                        if (dialog != null) {
                            dialog.setContentView(requireView);
                        }
                    }
                }
            }
        };
        dialogFragment.mDialogCreated = false;
    }

    public static void A1P(Object obj, Object obj2, AbstractCollection abstractCollection) {
        abstractCollection.add(new Pair(obj, obj2));
    }

    public static double A02(Object obj, Function1 function1) {
        return ((Number) function1.invoke(obj)).doubleValue();
    }

    public static double A03(Iterator it) {
        return ((Number) it.next()).doubleValue();
    }

    public static float A04(Object obj, Function1 function1) {
        return ((Number) function1.invoke(obj)).floatValue();
    }

    public static float A05(Iterator it) {
        return ((Number) it.next()).floatValue();
    }

    public static int A06(int i) {
        int mapCapacity = MapsKt__MapsJVMKt.mapCapacity(i);
        if (mapCapacity < 16) {
            return 16;
        }
        return mapCapacity;
    }

    public static int A09(Object obj, Object obj2, AbstractCollection abstractCollection, Function2 function2, int i) {
        abstractCollection.add(function2.invoke(obj, obj2));
        return i + 1;
    }

    public static int A0A(Object obj, Object obj2, Collection collection, Function2 function2, int i) {
        CollectionsKt__MutableCollectionsKt.addAll(collection, (Iterable) function2.invoke(obj, obj2));
        return i + 1;
    }

    public static int A0B(Object obj, AbstractMap abstractMap, Function1 function1, int i) {
        Pair pair = (Pair) function1.invoke(obj);
        abstractMap.put(pair.first, pair.second);
        return i + 1;
    }

    public static int A0C(Object obj, Collection collection, Function1 function1, int i) {
        CollectionsKt__MutableCollectionsKt.addAll(collection, (Iterable) function1.invoke(obj));
        return i + 1;
    }

    public static int A0D(Object obj, List list, Function1 function1, int i) {
        list.add(function1.invoke(obj));
        return i + 1;
    }

    public static int A0E(Object obj, Map map, Function1 function1, int i) {
        Pair pair = (Pair) function1.invoke(obj);
        map.put(pair.first, pair.second);
        return i + 1;
    }

    public static int A0F(Object obj, Function1 function1, int i) {
        return i + ((Number) function1.invoke(obj)).intValue();
    }

    public static int A0G(Iterator it) {
        return ((Number) it.next()).intValue();
    }

    public static long A0I(Object obj, Map map) {
        Number number = (Number) map.get(obj);
        if (number == null) {
            return 0L;
        }
        return number.longValue();
    }

    public static long A0J(Object obj, Function1 function1, long j) {
        return j + ((Number) function1.invoke(obj)).longValue();
    }

    public static AccessibilityNodeInfo A0N(Rect rect, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat2) {
        accessibilityNodeInfoCompat.getBoundsInScreen(rect);
        accessibilityNodeInfoCompat2.setBoundsInScreen(rect);
        accessibilityNodeInfoCompat2.setVisibleToUser(accessibilityNodeInfoCompat.mInfo.isVisibleToUser());
        accessibilityNodeInfoCompat2.setPackageName(accessibilityNodeInfoCompat.mInfo.getPackageName());
        accessibilityNodeInfoCompat2.setClassName(accessibilityNodeInfoCompat.mInfo.getClassName());
        accessibilityNodeInfoCompat2.setContentDescription(accessibilityNodeInfoCompat.mInfo.getContentDescription());
        accessibilityNodeInfoCompat2.setEnabled(accessibilityNodeInfoCompat.mInfo.isEnabled());
        return accessibilityNodeInfoCompat.mInfo;
    }

    public static Character A0S(CharSequence charSequence, int i) {
        return Character.valueOf(charSequence.charAt(i));
    }

    public static Comparable A0U(Object obj, Function1 function1) {
        return (Comparable) function1.invoke(obj);
    }

    public static Object A0b(Object obj, Object obj2, Comparator comparator, Function1 function1) {
        Object invoke = function1.invoke(obj);
        return comparator.compare(obj2, invoke) < 0 ? invoke : obj2;
    }

    public static Object A0c(Object obj, Object obj2, Comparator comparator, Function1 function1) {
        Object invoke = function1.invoke(obj);
        return comparator.compare(obj2, invoke) > 0 ? invoke : obj2;
    }

    public static Object A0d(Object obj, AbstractMap abstractMap, Function1 function1) {
        Object invoke = function1.invoke(obj);
        Object obj2 = abstractMap.get(invoke);
        if (obj2 != null) {
            return obj2;
        }
        ArrayList arrayList = new ArrayList();
        abstractMap.put(invoke, arrayList);
        return arrayList;
    }

    public static Object A0e(Object obj, Map map, Function1 function1) {
        Object invoke = function1.invoke(obj);
        Object obj2 = map.get(invoke);
        if (obj2 != null) {
            return obj2;
        }
        ArrayList arrayList = new ArrayList();
        map.put(invoke, arrayList);
        return arrayList;
    }

    public static Object A0f(Iterator it, Function1 function1) {
        return function1.invoke(it.next());
    }

    public static Object A0g(Function1 function1, int i) {
        return function1.invoke(Integer.valueOf(i));
    }

    public static String A0i(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0j(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0k(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0l(StringBuilder sb, char c) {
        sb.append(c);
        return sb.toString();
    }

    public static BigDecimal A0s(Object obj, BigDecimal bigDecimal, Function1 function1) {
        BigDecimal add = bigDecimal.add((BigDecimal) function1.invoke(obj));
        Intrinsics.A01(add);
        return add;
    }

    public static BigInteger A0u(Object obj, BigInteger bigInteger, Function1 function1) {
        BigInteger add = bigInteger.add((BigInteger) function1.invoke(obj));
        Intrinsics.A01(add);
        return add;
    }

    public static Iterator A12(Map map) {
        return map.entrySet().iterator();
    }

    public static LinkedHashSet A15(int i) {
        return new LinkedHashSet(MapsKt__MapsJVMKt.mapCapacity(i));
    }

    public static List A16(Object obj) {
        List singletonList = Collections.singletonList(obj);
        Intrinsics.A01(singletonList);
        return singletonList;
    }

    public static Map.Entry A17(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static Set A19(Object[] objArr) {
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    public static void A1H(ArrayMap arrayMap, SimpleArrayMap simpleArrayMap, AbstractList abstractList, int i) {
        String findKeyForValue;
        String str = (String) abstractList.get(i);
        View view = (View) simpleArrayMap.get(str);
        if (view == null) {
            String findKeyForValue2 = FragmentTransition.findKeyForValue(arrayMap, str);
            if (findKeyForValue2 != null) {
                arrayMap.remove(findKeyForValue2);
                return;
            }
            return;
        }
        if (str.equals(view.getTransitionName()) || (findKeyForValue = FragmentTransition.findKeyForValue(arrayMap, str)) == null) {
            return;
        }
        arrayMap.put(findKeyForValue, view.getTransitionName());
    }

    public static void A1J(Collector collector, CollectorManager collectorManager, ReportCategory reportCategory, Class cls) {
        Detector detector = (Detector) collectorManager.getDetectorByClass(cls);
        if (detector == null) {
            C0Ki.A02("lacrima", "Cannot find registered detector");
        } else {
            collectorManager.registerCollector(detector, collector, reportCategory);
        }
    }

    public static void A1Q(Object obj, StringBuilder sb) {
        Class<?> cls = obj.getClass();
        sb.append(cls.getSimpleName());
        sb.append("{");
        sb.append(Integer.toHexString(System.identityHashCode(cls)));
    }

    public static void A1R(AbstractCollection abstractCollection, Iterator it, int i) {
        Number number;
        Object obj;
        List list = (List) it.next();
        if (list == null || list.size() < 2 || (number = (Number) list.get(0)) == null || number.intValue() != i || (obj = list.get(1)) == null) {
            return;
        }
        abstractCollection.add(obj);
    }

    public static boolean A1a(Object obj, Object obj2, Function2 function2) {
        return ((Boolean) function2.invoke(obj, obj2)).booleanValue();
    }

    public static boolean A1b(Object obj, Function1 function1) {
        return ((Boolean) function1.invoke(obj)).booleanValue();
    }
}
