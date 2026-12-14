package X;

import android.os.SystemClock;
import android.util.SparseBooleanArray;
import android.view.View;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.modules.i18nmanager.I18nUtil;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;

/* renamed from: X.07x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005107x {
    public long A00;
    public Object A01;
    public final C0QP A02;
    public final C0AU A03;
    public final C08P A04;
    public final C07E A05;
    public final C05w A06;
    public final C03s A07;
    public final int[] A08;
    public volatile boolean A09;

    private void A02(ReactShadowNode reactShadowNode) {
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        if (reactShadowNodeImpl.A0G || ReactShadowNodeImpl.A0E(reactShadowNodeImpl) || ReactShadowNodeImpl.A0F(reactShadowNodeImpl)) {
            for (int i = 0; i < reactShadowNode.A2i(); i++) {
                A02(reactShadowNodeImpl.A0J(i));
            }
            reactShadowNode.A5I(this.A03);
        }
    }

    private void A03(ReactShadowNode reactShadowNode) {
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        ArrayList arrayList = reactShadowNodeImpl.A0E;
        if (arrayList != null) {
            int size = arrayList.size();
            while (true) {
                size--;
                if (size < 0) {
                    break;
                } else {
                    ((ReactShadowNodeImpl) arrayList.get(size)).A07 = null;
                }
            }
            arrayList.clear();
        }
        C08P c08p = this.A04;
        int i = reactShadowNodeImpl.A00;
        c08p.A02.A00();
        if (c08p.A01.get(i)) {
            throw C000200j.A03("Trying to remove root node ", " without using removeRootNode!", i);
        }
        c08p.A00.remove(i);
        int A2i = reactShadowNode.A2i();
        while (true) {
            A2i--;
            if (A2i < 0) {
                reactShadowNode.A73();
                return;
            }
            A03(reactShadowNodeImpl.A0J(A2i));
        }
    }

    private final void A04(ReactShadowNode reactShadowNode, float f, float f2) {
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        if (reactShadowNodeImpl.A0G || ReactShadowNodeImpl.A0E(reactShadowNodeImpl) || ReactShadowNodeImpl.A0F(reactShadowNodeImpl)) {
            Iterable A1X = reactShadowNode.A1X();
            if (A1X != null) {
                Iterator it = A1X.iterator();
                while (it.hasNext()) {
                    A04((ReactShadowNode) it.next(), reactShadowNode.A3B() + f, reactShadowNode.A3C() + f2);
                }
            }
            int i = reactShadowNodeImpl.A00;
            C08P c08p = this.A04;
            c08p.A02.A00();
            if (!c08p.A01.get(i)) {
                C07E c07e = this.A05;
                C0AU c0au = this.A03;
                if (reactShadowNodeImpl.A0G) {
                    reactShadowNodeImpl.A0p(c07e);
                }
                if (ReactShadowNodeImpl.A0E(reactShadowNodeImpl)) {
                    float A3B = reactShadowNodeImpl.A3B();
                    float A3C = reactShadowNodeImpl.A3C();
                    float f3 = f + A3B;
                    int round = Math.round(f3);
                    float f4 = f2 + A3C;
                    int round2 = Math.round(f4);
                    int round3 = Math.round(f3 + reactShadowNodeImpl.A0H());
                    int round4 = Math.round(f4 + reactShadowNodeImpl.A0G());
                    int round5 = Math.round(A3B);
                    int round6 = Math.round(A3C);
                    int i2 = round3 - round;
                    int i3 = round4 - round2;
                    boolean z = (round5 == reactShadowNodeImpl.A04 && round6 == reactShadowNodeImpl.A05 && i2 == reactShadowNodeImpl.A03 && i3 == reactShadowNodeImpl.A02) ? false : true;
                    reactShadowNodeImpl.A04 = round5;
                    reactShadowNodeImpl.A05 = round6;
                    reactShadowNodeImpl.A03 = i2;
                    reactShadowNodeImpl.A02 = i3;
                    if (z) {
                        C0AU.A00(c0au, reactShadowNodeImpl);
                        if (reactShadowNodeImpl.A0H) {
                            C03s c03s = this.A07;
                            int i4 = reactShadowNodeImpl.A04;
                            int i5 = reactShadowNodeImpl.A05;
                            int i6 = reactShadowNodeImpl.A03;
                            int i7 = reactShadowNodeImpl.A02;
                            C0OH c0oh = (C0OH) C0OH.A04.A18();
                            if (c0oh == null) {
                                c0oh = new C0OH();
                            }
                            c0oh.A05(-1, SystemClock.uptimeMillis(), i);
                            c0oh.A02 = i4;
                            c0oh.A03 = i5;
                            c0oh.A01 = i6;
                            c0oh.A00 = i7;
                            c03s.A2A(c0oh);
                        }
                    }
                }
            }
            reactShadowNode.A4t();
            this.A03.A00.clear();
        }
    }

    public static void A05(ReactShadowNode reactShadowNode, ReactShadowNode reactShadowNode2, C005107x c005107x, int[] iArr) {
        int i;
        int i2;
        if (reactShadowNode == reactShadowNode2 || reactShadowNode.A4p()) {
            i = 0;
            i2 = 0;
        } else {
            i = Math.round(reactShadowNode.A3B());
            i2 = Math.round(reactShadowNode.A3C());
            ReactShadowNode reactShadowNode3 = reactShadowNode;
            while (true) {
                reactShadowNode3 = ((ReactShadowNodeImpl) reactShadowNode3).A08;
                if (reactShadowNode3 == reactShadowNode2) {
                    break;
                }
                C01860Id.A02(reactShadowNode3);
                c005107x.A01(reactShadowNode3);
                i += Math.round(reactShadowNode3.A3B());
                i2 += Math.round(reactShadowNode3.A3C());
            }
            c005107x.A01(reactShadowNode2);
        }
        iArr[0] = i;
        iArr[1] = i2;
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        iArr[2] = reactShadowNodeImpl.A03;
        iArr[3] = reactShadowNodeImpl.A02;
    }

    public C005107x(C0QP c0qp, C05w c05w, C03s c03s, int i) {
        C07E c07e = new C07E(c0qp, new C0Ag(c05w), i);
        this.A01 = AnonymousClass001.A0F();
        C08P c08p = new C08P();
        this.A04 = c08p;
        this.A08 = new int[4];
        this.A00 = 0L;
        this.A09 = true;
        this.A02 = c0qp;
        this.A06 = c05w;
        this.A05 = c07e;
        this.A03 = new C0AU(c08p, c07e);
        this.A07 = c03s;
    }

    public static final ReactShadowNode A00(C005107x c005107x) {
        ReactShadowNodeImpl reactShadowNodeImpl = new ReactShadowNodeImpl();
        if (I18nUtil.A00().A02(c005107x.A02)) {
            reactShadowNodeImpl.A0u(EnumC08100jn.RTL);
        }
        reactShadowNodeImpl.A0C = "Root";
        return reactShadowNodeImpl;
    }

    private void A01(ReactShadowNode reactShadowNode) {
        C05w c05w = this.A06;
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        String str = reactShadowNodeImpl.A0C;
        C01860Id.A02(str);
        NativeModule A01 = c05w.A01(str);
        C01860Id.A02(A01);
        if (!(A01 instanceof C0BV)) {
            String str2 = reactShadowNodeImpl.A0C;
            C01860Id.A02(str2);
            throw new C0OJ(C000200j.A0H("Trying to use view ", str2, " as a parent, but its Manager doesn't extends ViewGroupManager"));
        }
        C0BV c0bv = (C0BV) A01;
        if (c0bv == null || !c0bv.needsCustomLayoutForChildren()) {
            return;
        }
        String str3 = reactShadowNodeImpl.A0C;
        C01860Id.A02(str3);
        throw new C0OJ(C000200j.A0H("Trying to measure a view using measureLayout/measureLayoutRelativeToParent relative to an ancestor that requires custom layout for it's children (", str3, "). Use measure instead."));
    }

    public static boolean A06(C005107x c005107x, String str, int i) {
        if (c005107x.A04.A00(i) != null) {
            return true;
        }
        StringBuilder A0h = AnonymousClass000.A0h("Unable to execute operation ");
        A0h.append(str);
        A0h.append(" on view with tag: ");
        A0h.append(i);
        C0GF.A06("ReactNative", AnonymousClass000.A0P(", since the view does not exist", A0h));
        return false;
    }

    public final void A07(final int i) {
        int i2;
        C0d2 c0d2 = SystraceMessage.A00;
        C0d3 A00 = SystraceMessage.A00(c0d2, "UIImplementation.dispatchViewUpdates", 8192L);
        A00.A01("batchId", i);
        A00.A02();
        SystemClock.uptimeMillis();
        try {
            Systrace.A03(8192L, "UIImplementation.updateViewHierarchy");
            i2 = 0;
        } catch (Throwable th) {
            Systrace.A02(8192L);
            throw th;
        }
        while (true) {
            try {
                C08P c08p = this.A04;
                C05490dB c05490dB = c08p.A02;
                c05490dB.A00();
                SparseBooleanArray sparseBooleanArray = c08p.A01;
                if (i2 >= sparseBooleanArray.size()) {
                    break;
                }
                c05490dB.A00();
                ReactShadowNode A002 = c08p.A00(sparseBooleanArray.keyAt(i2));
                if (((ReactShadowNodeImpl) A002).A0B != null && ((ReactShadowNodeImpl) A002).A0A != null) {
                    C0d3 A003 = SystraceMessage.A00(c0d2, "UIImplementation.notifyOnBeforeLayoutRecursive", 8192L);
                    A003.A01("rootTag", ((ReactShadowNodeImpl) A002).A00);
                    A003.A02();
                    try {
                        A02(A002);
                        Systrace.A02(8192L);
                        C0d3 A004 = SystraceMessage.A00(c0d2, "cssRoot.calculateLayout", 8192L);
                        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) A002;
                        A004.A01("rootTag", reactShadowNodeImpl.A00);
                        A004.A02();
                        long uptimeMillis = SystemClock.uptimeMillis();
                        try {
                            A002.A1W(View.MeasureSpec.getMode(reactShadowNodeImpl.A0B.intValue()) == 0 ? Float.NaN : View.MeasureSpec.getSize(r3), View.MeasureSpec.getMode(reactShadowNodeImpl.A0A.intValue()) != 0 ? View.MeasureSpec.getSize(r10) : Float.NaN);
                            Systrace.A02(8192L);
                            this.A00 = SystemClock.uptimeMillis() - uptimeMillis;
                            C0d3 A005 = SystraceMessage.A00(c0d2, "UIImplementation.applyUpdatesRecursive", 8192L);
                            A005.A01("rootTag", ((ReactShadowNodeImpl) A002).A00);
                            A005.A02();
                            A04(A002, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                            Systrace.A02(8192L);
                        } catch (Throwable th2) {
                            Systrace.A02(8192L);
                            this.A00 = SystemClock.uptimeMillis() - uptimeMillis;
                            throw th2;
                        }
                    } catch (Throwable th3) {
                        Systrace.A02(8192L);
                        throw th3;
                    }
                }
                i2++;
            } catch (Throwable th4) {
                Systrace.A02(8192L);
                throw th4;
            }
            Systrace.A02(8192L);
            throw th;
        }
        Systrace.A02(8192L);
        this.A03.A00.clear();
        final C07E c07e = this.A05;
        C0d3 A006 = SystraceMessage.A00(c0d2, "UIViewOperationQueue.dispatchViewUpdates", 8192L);
        A006.A01("batchId", i);
        A006.A02();
        try {
            SystemClock.uptimeMillis();
            SystemClock.currentThreadTimeMillis();
            final ArrayList arrayList = c07e.A05;
            final ArrayDeque arrayDeque = null;
            if (arrayList.isEmpty()) {
                arrayList = null;
            } else {
                c07e.A05 = AnonymousClass000.A0i();
            }
            final ArrayList arrayList2 = c07e.A04;
            if (arrayList2.isEmpty()) {
                arrayList2 = null;
            } else {
                c07e.A04 = AnonymousClass000.A0i();
            }
            synchronized (c07e.A0D) {
                try {
                    if (!c07e.A02.isEmpty()) {
                        arrayDeque = c07e.A02;
                        c07e.A02 = new ArrayDeque();
                    }
                } catch (Throwable th5) {
                    throw th5;
                }
            }
            Runnable runnable = new Runnable() { // from class: X.07o
                public static final String __redex_internal_original_name = "UIViewOperationQueue$1";

                @Override // java.lang.Runnable
                public final void run() {
                    String str;
                    C0d3 A007 = SystraceMessage.A00(SystraceMessage.A00, "DispatchUI", 8192L);
                    A007.A01("BatchId", i);
                    A007.A02();
                    try {
                        try {
                            SystemClock.uptimeMillis();
                            ArrayList arrayList3 = arrayList;
                            if (arrayList3 != null) {
                                Iterator it = arrayList3.iterator();
                                while (it.hasNext()) {
                                    C07N c07n = (C07N) it.next();
                                    try {
                                        c07n.A2Q();
                                    } catch (C06740gD e) {
                                        if (c07n.A3Y() == 0) {
                                            c07n.A4R();
                                            C07E.this.A05.add(c07n);
                                        } else {
                                            str = "UIViewOperationQueue";
                                            th = new C06700g2(e);
                                            ReactSoftExceptionLogger.logSoftException(str, th);
                                        }
                                    } catch (Throwable th6) {
                                        th = th6;
                                        str = "UIViewOperationQueue";
                                        ReactSoftExceptionLogger.logSoftException(str, th);
                                    }
                                }
                            }
                            ArrayDeque arrayDeque2 = arrayDeque;
                            if (arrayDeque2 != null) {
                                Iterator it2 = arrayDeque2.iterator();
                                while (it2.hasNext()) {
                                    ((C07J) it2.next()).A2N();
                                }
                            }
                            ArrayList arrayList4 = arrayList2;
                            if (arrayList4 != null) {
                                Iterator it3 = arrayList4.iterator();
                                while (it3.hasNext()) {
                                    ((C07J) it3.next()).A2N();
                                }
                            }
                            C07E.this.A0A.A0A.A01();
                        } catch (Exception e2) {
                            C07E.this.A07 = true;
                            throw e2;
                        }
                    } finally {
                        Systrace.A02(8192L);
                    }
                }
            };
            C0d3 A007 = SystraceMessage.A00(c0d2, "acquiring mDispatchRunnablesLock", 8192L);
            A007.A01("batchId", i);
            A007.A02();
            synchronized (c07e.A0C) {
                try {
                    Systrace.A02(8192L);
                    c07e.A03.add(runnable);
                } finally {
                }
            }
            if (!c07e.A06) {
                final C0QP c0qp = c07e.A09;
                C06760gI.A00(new C0f8(c0qp) { // from class: X.0O9
                    public static final String __redex_internal_original_name = "UIViewOperationQueue$2";

                    @Override // X.C0f8
                    public final void A00() {
                        C07E.A00(c07e);
                    }
                });
            }
            Systrace.A02(8192L);
            Systrace.A02(8192L);
        } catch (Throwable th6) {
            Systrace.A02(8192L);
            throw th6;
        }
    }

    public final void A08(int i, ReadableArray readableArray, ReadableArray readableArray2, ReadableArray readableArray3, ReadableArray readableArray4, ReadableArray readableArray5) {
        int size;
        boolean z;
        if (this.A09) {
            synchronized (this.A01) {
                C08P c08p = this.A04;
                ReactShadowNode A00 = c08p.A00(i);
                if (readableArray != null) {
                    size = readableArray.size();
                } else {
                    size = 0;
                }
                int size2 = readableArray3 == null ? 0 : readableArray3.size();
                int size3 = readableArray5 == null ? 0 : readableArray5.size();
                if (size == 0 || (readableArray2 != null && size == readableArray2.size())) {
                    if (size2 == 0 || (readableArray4 != null && size2 == readableArray4.size())) {
                        int i2 = size + size2;
                        AnonymousClass074[] anonymousClass074Arr = new AnonymousClass074[i2];
                        int i3 = size + size3;
                        int[] iArr = new int[i3];
                        int[] iArr2 = new int[i3];
                        int[] iArr3 = new int[size3];
                        if (size > 0) {
                            C01860Id.A02(readableArray);
                            C01860Id.A02(readableArray2);
                            int i4 = 0;
                            do {
                                int i5 = readableArray.getInt(i4);
                                int i6 = ((ReactShadowNodeImpl) A00).A0J(i5).A00;
                                anonymousClass074Arr[i4] = new AnonymousClass074(i6, readableArray2.getInt(i4));
                                iArr[i4] = i5;
                                iArr2[i4] = i6;
                                i4++;
                            } while (i4 < size);
                        }
                        if (size2 > 0) {
                            C01860Id.A02(readableArray3);
                            C01860Id.A02(readableArray4);
                            int i7 = 0;
                            do {
                                anonymousClass074Arr[size + i7] = new AnonymousClass074(readableArray3.getInt(i7), readableArray4.getInt(i7));
                                i7++;
                            } while (i7 < size2);
                        }
                        if (size3 > 0) {
                            C01860Id.A02(readableArray5);
                            int i8 = 0;
                            do {
                                int i9 = readableArray5.getInt(i8);
                                int i10 = ((ReactShadowNodeImpl) A00).A0J(i9).A00;
                                int i11 = size + i8;
                                iArr[i11] = i9;
                                iArr2[i11] = i10;
                                iArr3[i8] = i10;
                                i8++;
                            } while (i8 < size3);
                        }
                        Arrays.sort(anonymousClass074Arr, AnonymousClass074.A02);
                        Arrays.sort(iArr);
                        int i12 = -1;
                        for (int i13 = i3 - 1; i13 >= 0; i13--) {
                            if (iArr[i13] != i12) {
                                ReactShadowNodeImpl.A0B((ReactShadowNodeImpl) A00, iArr[i13]);
                                i12 = iArr[i13];
                            } else {
                                throw C000200j.A02("Repeated indices in Removal list for view tag: ", i);
                            }
                        }
                        for (int i14 = 0; i14 < i2; i14++) {
                            AnonymousClass074 anonymousClass074 = anonymousClass074Arr[i14];
                            ReactShadowNode A002 = c08p.A00(anonymousClass074.A01);
                            if (A002 != null) {
                                ReactShadowNodeImpl.A0C((ReactShadowNodeImpl) A00, (ReactShadowNodeImpl) A002, anonymousClass074.A00);
                            } else {
                                throw C000200j.A02("Trying to add unknown view tag: ", anonymousClass074.A01);
                            }
                        }
                        C0AU c0au = this.A03;
                        for (int i15 = 0; i15 < i3; i15++) {
                            int i16 = iArr2[i15];
                            int i17 = 0;
                            while (true) {
                                if (i17 >= size3) {
                                    z = false;
                                    break;
                                } else {
                                    if (iArr3[i17] == i16) {
                                        z = true;
                                        break;
                                    }
                                    i17++;
                                }
                            }
                            C0AU.A03(c0au, c0au.A01.A00(i16), z);
                        }
                        for (int i18 = 0; i18 < i2; i18++) {
                            AnonymousClass074 anonymousClass0742 = anonymousClass074Arr[i18];
                            C0AU.A01(c0au, A00, c0au.A01.A00(anonymousClass0742.A01), anonymousClass0742.A00);
                        }
                        for (int i19 = 0; i19 < size3; i19++) {
                            ReactShadowNode A003 = c08p.A00(iArr3[i19]);
                            A03(A003);
                            A003.A2B();
                        }
                    }
                } else {
                    throw new C0OJ("Size of moveFrom != size of moveTo!");
                }
            }
        }
    }
}
