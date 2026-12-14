package X;

import android.util.SparseArray;
import com.facebook.react.animated.EventAnimationDriver;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.uimanager.UIManagerHelper;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0Qt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03240Qt implements C03h {
    public final C0QP A07;
    public final SparseArray A05 = new SparseArray();
    public final SparseArray A04 = new SparseArray();
    public final SparseArray A06 = new SparseArray();
    public final List A09 = AnonymousClass000.A0i();
    public int A02 = 0;
    public final List A08 = new LinkedList();
    public boolean A00 = false;
    public boolean A01 = false;
    public boolean A03 = false;

    private void A01(C0eY c0eY) {
        int i = 0;
        while (true) {
            SparseArray sparseArray = this.A04;
            if (i >= sparseArray.size()) {
                return;
            }
            AbstractC06160ea abstractC06160ea = (AbstractC06160ea) sparseArray.valueAt(i);
            if (c0eY.equals(abstractC06160ea.A01)) {
                A02(abstractC06160ea, this);
                sparseArray.removeAt(i);
                i--;
            }
            i++;
        }
    }

    public static void A02(AbstractC06160ea abstractC06160ea, C03240Qt c03240Qt) {
        if (abstractC06160ea.A02 != null) {
            WritableNativeMap writableNativeMap = new WritableNativeMap();
            writableNativeMap.putBoolean("finished", false);
            abstractC06160ea.A02.invoke(writableNativeMap);
        } else {
            C0QP c0qp = c03240Qt.A07;
            WritableNativeMap writableNativeMap2 = new WritableNativeMap();
            writableNativeMap2.putInt("animationId", abstractC06160ea.A00);
            writableNativeMap2.putBoolean("finished", false);
            ((DeviceEventManagerModule.RCTDeviceEventEmitter) c0qp.A03(DeviceEventManagerModule.RCTDeviceEventEmitter.class)).emit("onNativeAnimatedModuleAnimationFinished", writableNativeMap2);
        }
    }

    public final void A08(int i) {
        int i2 = 0;
        while (true) {
            SparseArray sparseArray = this.A04;
            if (i2 >= sparseArray.size()) {
                return;
            }
            AbstractC06160ea abstractC06160ea = (AbstractC06160ea) sparseArray.valueAt(i2);
            if (abstractC06160ea.A00 == i) {
                A02(abstractC06160ea, this);
                sparseArray.removeAt(i2);
                return;
            }
            i2++;
        }
    }

    public static C0eY A00(C03240Qt c03240Qt, int i) {
        return (C0eY) c03240Qt.A05.get(i);
    }

    public static void A03(C03240Qt c03240Qt, AbstractC001903z abstractC001903z) {
        List<EventAnimationDriver> list = c03240Qt.A09;
        if (list.isEmpty() || UIManagerHelper.A03(c03240Qt.A07, abstractC001903z.A01, true) == null) {
            return;
        }
        boolean z = false;
        C04S A09 = abstractC001903z.A09();
        for (EventAnimationDriver eventAnimationDriver : list) {
            if (A09.A4v(eventAnimationDriver.mViewTag, eventAnimationDriver.mEventName)) {
                z = true;
                c03240Qt.A01(eventAnimationDriver.mValueNode);
                abstractC001903z.A0D(eventAnimationDriver);
                c03240Qt.A08.add(eventAnimationDriver.mValueNode);
            }
        }
        if (z) {
            List list2 = c03240Qt.A08;
            A04(c03240Qt, list2);
            list2.clear();
        }
    }

    public static void A04(C03240Qt c03240Qt, List list) {
        String str;
        C0Ql c0Ql;
        InterfaceC06150eZ interfaceC06150eZ;
        IllegalArgumentException A0E;
        double d;
        String A0U;
        int A06;
        C01340Dj c01340Dj;
        String A0U2;
        int A062;
        int i = c03240Qt.A02 + 1;
        c03240Qt.A02 = i;
        if (i == 0) {
            c03240Qt.A02 = 1;
        }
        ArrayDeque arrayDeque = new ArrayDeque();
        Iterator it = list.iterator();
        int i2 = 0;
        while (it.hasNext()) {
            C0eY c0eY = (C0eY) it.next();
            int i3 = c0eY.A01;
            int i4 = c03240Qt.A02;
            if (i3 != i4) {
                c0eY.A01 = i4;
                i2++;
                arrayDeque.add(c0eY);
            }
        }
        while (!arrayDeque.isEmpty()) {
            C0eY c0eY2 = (C0eY) arrayDeque.poll();
            if (c0eY2.A03 != null) {
                for (int i5 = 0; i5 < c0eY2.A03.size(); i5++) {
                    C0eY c0eY3 = (C0eY) c0eY2.A03.get(i5);
                    c0eY3.A00++;
                    int i6 = c0eY3.A01;
                    int i7 = c03240Qt.A02;
                    if (i6 != i7) {
                        c0eY3.A01 = i7;
                        i2++;
                        arrayDeque.add(c0eY3);
                    }
                }
            }
        }
        int i8 = c03240Qt.A02 + 1;
        c03240Qt.A02 = i8;
        if (i8 == 0) {
            c03240Qt.A02 = 1;
        }
        Iterator it2 = list.iterator();
        int i9 = 0;
        while (it2.hasNext()) {
            C0eY c0eY4 = (C0eY) it2.next();
            if (c0eY4.A00 == 0) {
                int i10 = c0eY4.A01;
                int i11 = c03240Qt.A02;
                if (i10 != i11) {
                    c0eY4.A01 = i11;
                    i9++;
                    arrayDeque.add(c0eY4);
                }
            }
        }
        int i12 = 0;
        while (!arrayDeque.isEmpty()) {
            C0eY c0eY5 = (C0eY) arrayDeque.poll();
            try {
                c0eY5.A02();
            } catch (C06390fE e) {
                C0GF.A07("NativeAnimatedNodesManager", "Native animation workaround, frame lost as result of race condition", e);
            }
            if (c0eY5 instanceof C0Qs) {
                C0Qs c0Qs = (C0Qs) c0eY5;
                if (c0Qs.A00 != -1) {
                    Iterator A0o = AnonymousClass000.A0o(c0Qs.A04);
                    while (A0o.hasNext()) {
                        Map.Entry A0p = AnonymousClass000.A0p(A0o);
                        C0eY A00 = A00(c0Qs.A02, AnonymousClass000.A06(A0p.getValue()));
                        if (A00 != null) {
                            if (A00 instanceof C0Qq) {
                                C0Qq c0Qq = (C0Qq) A00;
                                C01340Dj c01340Dj2 = c0Qs.A03;
                                Iterator A0o2 = AnonymousClass000.A0o(c0Qq.A01);
                                while (A0o2.hasNext()) {
                                    Map.Entry A0p2 = AnonymousClass000.A0p(A0o2);
                                    C0eY A002 = A00(c0Qq.A00, AnonymousClass000.A06(A0p2.getValue()));
                                    if (A002 == null) {
                                        A0E = AnonymousClass000.A0E("Mapped style node does not exists");
                                    } else if (A002 instanceof C0Qm) {
                                        C0Qm c0Qm = (C0Qm) A002;
                                        List<C06230ek> list2 = c0Qm.A01;
                                        ArrayList A0Q = AnonymousClass001.A0Q(list2.size());
                                        for (C06230ek c06230ek : list2) {
                                            if (c06230ek instanceof C03220Qo) {
                                                C0eY A003 = A00(c0Qm.A00, ((C03220Qo) c06230ek).A00);
                                                if (A003 == null) {
                                                    A0E = AnonymousClass000.A0E("Mapped style node does not exists");
                                                } else if (A003 instanceof C0Ql) {
                                                    d = ((C0Ql) A003).A06();
                                                } else {
                                                    A0E = AnonymousClass000.A0D(A003, "Unsupported type of node used as a transform child node ");
                                                }
                                            } else {
                                                d = ((C03210Qn) c06230ek).A00;
                                            }
                                            A0Q.add(new C01340Dj(c06230ek.A00, Double.valueOf(d)));
                                        }
                                        c01340Dj2.putArray("transform", new C0Dk(A0Q));
                                    } else {
                                        if (A002 instanceof C0Ql) {
                                            C0Ql c0Ql2 = (C0Ql) A002;
                                            Object A07 = c0Ql2.A07();
                                            if (A07 instanceof Integer) {
                                                A0U = AnonymousClass000.A0U(A0p2);
                                                A06 = AnonymousClass000.A06(A07);
                                            } else {
                                                boolean z = A07 instanceof String;
                                                String A0U3 = AnonymousClass000.A0U(A0p2);
                                                if (z) {
                                                    c01340Dj2.putString(A0U3, (String) A07);
                                                } else {
                                                    c01340Dj2.putDouble(A0U3, c0Ql2.A06());
                                                }
                                            }
                                        } else if (A002 instanceof C0R4) {
                                            A0U = AnonymousClass000.A0U(A0p2);
                                            A06 = ((C0R4) A002).A06();
                                        } else {
                                            A0E = AnonymousClass000.A0D(A002, "Unsupported type of node used in property node ");
                                        }
                                        c01340Dj2.putInt(A0U, A06);
                                    }
                                }
                            } else {
                                if (A00 instanceof C0Ql) {
                                    C0Ql c0Ql3 = (C0Ql) A00;
                                    Object A072 = c0Ql3.A07();
                                    if (A072 instanceof Integer) {
                                        c01340Dj = c0Qs.A03;
                                        A0U2 = AnonymousClass000.A0U(A0p);
                                        A062 = AnonymousClass000.A06(A072);
                                    } else if (A072 instanceof String) {
                                        c0Qs.A03.putString(AnonymousClass000.A0U(A0p), (String) A072);
                                    } else {
                                        c0Qs.A03.putDouble(AnonymousClass000.A0U(A0p), c0Ql3.A06());
                                    }
                                } else if (A00 instanceof C0R4) {
                                    c01340Dj = c0Qs.A03;
                                    A0U2 = AnonymousClass000.A0U(A0p);
                                    A062 = ((C0R4) A00).A06();
                                } else {
                                    A0E = AnonymousClass000.A0D(A00, "Unsupported type of node used in property node ");
                                }
                                c01340Dj.putInt(A0U2, A062);
                            }
                            C0GF.A07("NativeAnimatedNodesManager", "Native animation workaround, frame lost as result of race condition", e);
                        } else {
                            A0E = AnonymousClass000.A0E("Mapped property node does not exists");
                        }
                        throw A0E;
                    }
                    c0Qs.A01.synchronouslyUpdateViewOnUIThread(c0Qs.A00, c0Qs.A03);
                }
            }
            if ((c0eY5 instanceof C0Ql) && (interfaceC06150eZ = (c0Ql = (C0Ql) c0eY5).A02) != null) {
                interfaceC06150eZ.A6d(c0Ql.A06());
            }
            if (c0eY5.A03 != null) {
                for (int i13 = 0; i13 < c0eY5.A03.size(); i13++) {
                    C0eY c0eY6 = (C0eY) c0eY5.A03.get(i13);
                    int i14 = c0eY6.A00 - 1;
                    c0eY6.A00 = i14;
                    int i15 = c0eY6.A01;
                    int i16 = c03240Qt.A02;
                    if (i15 != i16 && i14 == 0) {
                        c0eY6.A01 = i16;
                        i9++;
                        arrayDeque.add(c0eY6);
                    } else if (i15 == i16) {
                        i12++;
                    }
                }
            }
        }
        if (i2 == i9) {
            c03240Qt.A03 = false;
            return;
        }
        if (c03240Qt.A03) {
            return;
        }
        c03240Qt.A03 = true;
        C0GF.A05("NativeAnimatedNodesManager", "Detected animation cycle or disconnected graph. ");
        Iterator it3 = list.iterator();
        while (it3.hasNext()) {
            C0eY c0eY7 = (C0eY) it3.next();
            List list3 = c0eY7.A03;
            String str2 = "";
            if (list3 == null || list3.size() <= 0) {
                str = "";
            } else {
                Iterator it4 = c0eY7.A03.iterator();
                str = "";
                while (it4.hasNext()) {
                    str = AnonymousClass000.A0Q(" ", AnonymousClass000.A0g(str), ((C0eY) it4.next()).A02);
                }
            }
            String A05 = c0eY7.A05();
            if (str.length() > 0) {
                str2 = AnonymousClass000.A0P(str, AnonymousClass000.A0g(" children: "));
            }
            C0GF.A05("NativeAnimatedNodesManager", AnonymousClass000.A0P(str2, AnonymousClass000.A0g(A05)));
        }
        String A073 = i12 > 0 ? C000200j.A07(i12, "cycles (", ")") : "disconnected regions";
        StringBuilder A0h = AnonymousClass000.A0h("Looks like animated nodes graph has ");
        A0h.append(A073);
        A0h.append(", there are ");
        A0h.append(i2);
        IllegalStateException A0G = AnonymousClass000.A0G(AnonymousClass000.A0Q(" but toposort visited only ", A0h, i9));
        if (!c03240Qt.A00) {
            throw A0G;
        }
        ReactSoftExceptionLogger.logSoftException("NativeAnimatedNodesManager", new C06700g2(A0G));
    }

    public final void A0B(int i, int i2) {
        SparseArray sparseArray = this.A05;
        C0eY c0eY = (C0eY) sparseArray.get(i);
        if (c0eY == null) {
            throw C000200j.A01("connectAnimatedNodes: Animated node with tag (parent) [", "] does not exist", i);
        }
        C0eY c0eY2 = (C0eY) sparseArray.get(i2);
        if (c0eY2 == null) {
            throw C000200j.A01("connectAnimatedNodes: Animated node with tag (child) [", "] does not exist", i2);
        }
        List list = c0eY.A03;
        if (list == null) {
            list = AnonymousClass001.A0Q(1);
            c0eY.A03 = list;
        }
        list.add(c0eY2);
        c0eY2.A03(c0eY);
        this.A06.put(i2, c0eY2);
    }

    public final void A0D(int i, int i2) {
        SparseArray sparseArray = this.A05;
        C0eY c0eY = (C0eY) sparseArray.get(i);
        if (c0eY == null) {
            throw C000200j.A01("disconnectAnimatedNodes: Animated node with tag (parent) [", "] does not exist", i);
        }
        C0eY c0eY2 = (C0eY) sparseArray.get(i2);
        if (c0eY2 == null) {
            throw C000200j.A01("disconnectAnimatedNodes: Animated node with tag (child) [", "] does not exist", i2);
        }
        List list = c0eY.A03;
        if (list != null) {
            c0eY2.A04(c0eY);
            list.remove(c0eY2);
        }
        this.A06.put(i2, c0eY2);
    }

    public final void A0F(int i, final ReadableMap readableMap) {
        C0eY c0eY;
        SparseArray sparseArray = this.A05;
        if (sparseArray.get(i) != null) {
            throw C000200j.A01("createAnimatedNode: Animated node [", "] already exists", i);
        }
        String string = readableMap.getString("type");
        if (DialogButtonPrimary.DIALOG_BUTTON_PRIMARY_STYLE_KEY.equals(string)) {
            c0eY = new C0Qq(this, readableMap);
        } else if (ConfigStorageCache.PARAM_VALUE_JSON_KEY.equals(string)) {
            c0eY = new C0Ql(readableMap);
        } else if ("color".equals(string)) {
            c0eY = new C0R4(this, this.A07, readableMap);
        } else if ("props".equals(string)) {
            c0eY = new C0Qs(this, readableMap);
        } else if ("interpolation".equals(string)) {
            c0eY = new C0Ql(readableMap) { // from class: X.0Dw
                public static final Pattern A08 = Pattern.compile("[+-]?(\\d+\\.?\\d*|\\.\\d+)([eE][+-]?\\d+)?");
                public C0Ql A00;
                public Object A01;
                public final Integer A02;
                public final Object A03;
                public final String A04;
                public final String A05;
                public final String A06;
                public final double[] A07;

                /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
                /* JADX WARN: Code restructure failed: missing block: B:18:0x0051, code lost:
                
                    if (r7.equals("extend") == false) goto L22;
                 */
                /* JADX WARN: Code restructure failed: missing block: B:36:0x002b, code lost:
                
                    if (r6.equals("extend") == false) goto L6;
                 */
                /* JADX WARN: Removed duplicated region for block: B:13:0x003a  */
                /* JADX WARN: Removed duplicated region for block: B:27:0x0066  */
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public static double A00(java.lang.String r6, java.lang.String r7, double r8, double r10, double r12, double r14, double r16) {
                    /*
                        java.lang.String r1 = "Invalid extrapolation type "
                        java.lang.String r3 = "clamp"
                        java.lang.String r2 = "identity"
                        java.lang.String r0 = "extend"
                        int r4 = (r8 > r10 ? 1 : (r8 == r10 ? 0 : -1))
                        if (r4 >= 0) goto L35
                        int r4 = r6.hashCode()
                        switch(r4) {
                            case -1289044198: goto L27;
                            case -135761730: goto L2e;
                            case 94742715: goto L1f;
                            default: goto L13;
                        }
                    L13:
                        java.lang.String r0 = "for left extrapolation"
                        java.lang.String r1 = X.C000200j.A0H(r1, r6, r0)
                        X.0QY r0 = new X.0QY
                        r0.<init>(r1)
                        throw r0
                    L1f:
                        boolean r4 = r6.equals(r3)
                        if (r4 == 0) goto L13
                        r5 = r10
                        goto L36
                    L27:
                        boolean r4 = r6.equals(r0)
                        if (r4 != 0) goto L35
                        goto L13
                    L2e:
                        boolean r0 = r6.equals(r2)
                        if (r0 == 0) goto L13
                        return r8
                    L35:
                        r5 = r8
                    L36:
                        int r4 = (r5 > r12 ? 1 : (r5 == r12 ? 0 : -1))
                        if (r4 <= 0) goto L62
                        int r4 = r7.hashCode()
                        switch(r4) {
                            case -1289044198: goto L4d;
                            case -135761730: goto L54;
                            case 94742715: goto L5b;
                            default: goto L41;
                        }
                    L41:
                        java.lang.String r0 = "for right extrapolation"
                        java.lang.String r1 = X.C000200j.A0H(r1, r7, r0)
                        X.0QY r0 = new X.0QY
                        r0.<init>(r1)
                        throw r0
                    L4d:
                        boolean r0 = r7.equals(r0)
                        if (r0 != 0) goto L62
                        goto L41
                    L54:
                        boolean r0 = r7.equals(r2)
                        if (r0 == 0) goto L41
                        return r5
                    L5b:
                        boolean r0 = r7.equals(r3)
                        if (r0 == 0) goto L41
                        r5 = r12
                    L62:
                        int r0 = (r14 > r16 ? 1 : (r14 == r16 ? 0 : -1))
                        if (r0 == 0) goto L7a
                        int r0 = (r10 > r12 ? 1 : (r10 == r12 ? 0 : -1))
                        if (r0 != 0) goto L6f
                        int r0 = (r8 > r10 ? 1 : (r8 == r10 ? 0 : -1))
                        if (r0 <= 0) goto L7a
                        return r16
                    L6f:
                        double r16 = r16 - r14
                        double r5 = r5 - r10
                        double r16 = r16 * r5
                        double r12 = r12 - r10
                        double r16 = r16 / r12
                        double r14 = r14 + r16
                        return r14
                    L7a:
                        return r14
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0Dw.A00(java.lang.String, java.lang.String, double, double, double, double, double):double");
                }

                /* JADX WARN: Code restructure failed: missing block: B:42:0x00a1, code lost:
                
                    if (r15 <= r8) goto L36;
                 */
                @Override // X.C0eY
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A02() {
                    /*
                        Method dump skipped, instructions count: 292
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0Dw.A02():void");
                }

                @Override // X.C0eY
                public final void A03(C0eY c0eY2) {
                    if (this.A00 != null) {
                        throw AnonymousClass000.A0G("Parent already attached");
                    }
                    if (!(c0eY2 instanceof C0Ql)) {
                        throw AnonymousClass000.A0E("Parent is of an invalid type");
                    }
                    this.A00 = (C0Ql) c0eY2;
                }

                @Override // X.C0eY
                public final void A04(C0eY c0eY2) {
                    if (c0eY2 != this.A00) {
                        throw AnonymousClass000.A0E("Invalid parent node provided");
                    }
                    this.A00 = null;
                }

                @Override // X.C0Ql, X.C0eY
                public final String A05() {
                    return C000200j.A09(((C0eY) this).A02, "InterpolationAnimatedNode[", "] super: ", super.A05());
                }

                @Override // X.C0Ql
                public final Object A07() {
                    return this.A01;
                }

                {
                    ReadableArray array = readableMap.getArray("inputRange");
                    int size = array.size();
                    double[] dArr = new double[size];
                    for (int i2 = 0; i2 < size; i2++) {
                        dArr[i2] = array.getDouble(i2);
                    }
                    this.A07 = dArr;
                    ReadableArray array2 = readableMap.getArray("outputRange");
                    if ("color".equals(readableMap.getString("outputType"))) {
                        this.A02 = AnonymousClass003.A01;
                        int size2 = array2.size();
                        int[] iArr = new int[size2];
                        for (int i3 = 0; i3 < size2; i3++) {
                            iArr[i3] = array2.getInt(i3);
                        }
                        this.A03 = iArr;
                    } else if (array2.getType(0) == ReadableType.String) {
                        this.A02 = AnonymousClass003.A0C;
                        int size3 = array2.size();
                        double[][] dArr2 = new double[size3][];
                        Pattern pattern = A08;
                        Matcher matcher = pattern.matcher(array2.getString(0));
                        ArrayList A0i = AnonymousClass000.A0i();
                        while (matcher.find()) {
                            A0i.add(Double.valueOf(Double.parseDouble(matcher.group())));
                        }
                        int size4 = A0i.size();
                        double[] dArr3 = new double[size4];
                        for (int i4 = 0; i4 < A0i.size(); i4++) {
                            dArr3[i4] = AnonymousClass001.A00(A0i.get(i4));
                        }
                        dArr2[0] = dArr3;
                        for (int i5 = 1; i5 < size3; i5++) {
                            double[] dArr4 = new double[size4];
                            Matcher matcher2 = pattern.matcher(array2.getString(i5));
                            for (int i6 = 0; matcher2.find() && i6 < size4; i6++) {
                                dArr4[i6] = Double.parseDouble(matcher2.group());
                            }
                            dArr2[i5] = dArr4;
                        }
                        this.A03 = dArr2;
                        this.A06 = array2.getString(0);
                    } else {
                        this.A02 = AnonymousClass003.A00;
                        int size5 = array2.size();
                        double[] dArr5 = new double[size5];
                        for (int i7 = 0; i7 < size5; i7++) {
                            dArr5[i7] = array2.getDouble(i7);
                        }
                        this.A03 = dArr5;
                    }
                    this.A04 = readableMap.getString("extrapolateLeft");
                    this.A05 = readableMap.getString("extrapolateRight");
                }
            };
        } else if ("addition".equals(string)) {
            c0eY = new C0Ql(this, readableMap) { // from class: X.0E0
                public final C03240Qt A00;
                public final int[] A01;

                /* JADX WARN: Code restructure failed: missing block: B:11:0x002d, code lost:
                
                    throw new X.C06390fE("Illegal node ID set as an input for Animated.Add node");
                 */
                @Override // X.C0eY
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A02() {
                    /*
                        r6 = this;
                        r0 = 0
                        r6.A01 = r0
                        r2 = 0
                        r5 = 0
                    L7:
                        int[] r4 = r6.A01
                        int r0 = r4.length
                        if (r5 >= r0) goto L2e
                        X.0Qt r1 = r6.A00
                        r0 = r4[r5]
                        X.0eY r1 = X.C03240Qt.A00(r1, r0)
                        if (r1 == 0) goto L26
                        boolean r0 = r1 instanceof X.C0Ql
                        if (r0 == 0) goto L26
                        X.0Ql r1 = (X.C0Ql) r1
                        double r0 = r1.A06()
                        double r2 = r2 + r0
                        r6.A01 = r2
                        int r5 = r5 + 1
                        goto L7
                    L26:
                        java.lang.String r1 = "Illegal node ID set as an input for Animated.Add node"
                        X.0fE r0 = new X.0fE
                        r0.<init>(r1)
                        throw r0
                    L2e:
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C0E0.A02():void");
                }

                @Override // X.C0Ql, X.C0eY
                public final String A05() {
                    StringBuilder A0h = AnonymousClass000.A0h("AdditionAnimatedNode[");
                    A0h.append(((C0eY) this).A02);
                    A0h.append("]: input nodes: ");
                    AnonymousClass000.A14(this.A01, A0h);
                    A0h.append(" - super: ");
                    return AnonymousClass000.A0P(super.A05(), A0h);
                }

                {
                    this.A00 = this;
                    ReadableArray array = readableMap.getArray("input");
                    this.A01 = new int[array.size()];
                    int i2 = 0;
                    while (true) {
                        int[] iArr = this.A01;
                        if (i2 >= iArr.length) {
                            return;
                        }
                        iArr[i2] = array.getInt(i2);
                        i2++;
                    }
                }
            };
        } else if ("subtraction".equals(string)) {
            c0eY = new C0Ql(this, readableMap) { // from class: X.0Ds
                public final C03240Qt A00;
                public final int[] A01;

                @Override // X.C0eY
                public final void A02() {
                    int i2 = 0;
                    while (true) {
                        int[] iArr = this.A01;
                        if (i2 >= iArr.length) {
                            return;
                        }
                        C0eY A00 = C03240Qt.A00(this.A00, iArr[i2]);
                        if (A00 == null || !(A00 instanceof C0Ql)) {
                            break;
                        }
                        double A06 = ((C0Ql) A00).A06();
                        if (i2 == 0) {
                            ((C0Ql) this).A01 = A06;
                        } else {
                            ((C0Ql) this).A01 -= A06;
                        }
                        i2++;
                    }
                    throw new C06390fE("Illegal node ID set as an input for Animated.subtract node");
                }

                @Override // X.C0Ql, X.C0eY
                public final String A05() {
                    StringBuilder A0h = AnonymousClass000.A0h("SubtractionAnimatedNode[");
                    A0h.append(((C0eY) this).A02);
                    A0h.append("]: input nodes: ");
                    AnonymousClass000.A14(this.A01, A0h);
                    A0h.append(" - super: ");
                    return AnonymousClass000.A0P(super.A05(), A0h);
                }

                {
                    this.A00 = this;
                    ReadableArray array = readableMap.getArray("input");
                    this.A01 = new int[array.size()];
                    int i2 = 0;
                    while (true) {
                        int[] iArr = this.A01;
                        if (i2 >= iArr.length) {
                            return;
                        }
                        iArr[i2] = array.getInt(i2);
                        i2++;
                    }
                }
            };
        } else if ("division".equals(string)) {
            c0eY = new C0Ql(this, readableMap) { // from class: X.0Dy
                public final C03240Qt A00;
                public final int[] A01;

                @Override // X.C0eY
                public final void A02() {
                    int i2 = 0;
                    while (true) {
                        int[] iArr = this.A01;
                        if (i2 >= iArr.length) {
                            return;
                        }
                        C0eY A00 = C03240Qt.A00(this.A00, iArr[i2]);
                        if (A00 == null || !(A00 instanceof C0Ql)) {
                            break;
                        }
                        double A06 = ((C0Ql) A00).A06();
                        if (i2 == 0) {
                            ((C0Ql) this).A01 = A06;
                        } else {
                            if (A06 == 0.0d) {
                                throw new C06390fE(C000200j.A0C("Detected a division by zero in Animated.divide node with Animated ID ", ((C0eY) this).A02));
                            }
                            ((C0Ql) this).A01 /= A06;
                        }
                        i2++;
                    }
                    throw new C06390fE(C000200j.A0C("Illegal node ID set as an input for Animated.divide node with Animated ID ", ((C0eY) this).A02));
                }

                @Override // X.C0Ql, X.C0eY
                public final String A05() {
                    StringBuilder A0h = AnonymousClass000.A0h("DivisionAnimatedNode[");
                    A0h.append(((C0eY) this).A02);
                    A0h.append("]: input nodes: ");
                    AnonymousClass000.A14(this.A01, A0h);
                    A0h.append(" - super: ");
                    return AnonymousClass000.A0P(super.A05(), A0h);
                }

                {
                    this.A00 = this;
                    ReadableArray array = readableMap.getArray("input");
                    this.A01 = new int[array.size()];
                    int i2 = 0;
                    while (true) {
                        int[] iArr = this.A01;
                        if (i2 >= iArr.length) {
                            return;
                        }
                        iArr[i2] = array.getInt(i2);
                        i2++;
                    }
                }
            };
        } else if ("multiplication".equals(string)) {
            c0eY = new C0Ql(this, readableMap) { // from class: X.0Du
                public final C03240Qt A00;
                public final int[] A01;

                /* JADX WARN: Code restructure failed: missing block: B:11:0x002d, code lost:
                
                    throw new X.C06390fE("Illegal node ID set as an input for Animated.multiply node");
                 */
                @Override // X.C0eY
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void A02() {
                    /*
                        r6 = this;
                        r0 = 4607182418800017408(0x3ff0000000000000, double:1.0)
                        r6.A01 = r0
                        r2 = 4607182418800017408(0x3ff0000000000000, double:1.0)
                        r5 = 0
                    L7:
                        int[] r4 = r6.A01
                        int r0 = r4.length
                        if (r5 >= r0) goto L2e
                        X.0Qt r1 = r6.A00
                        r0 = r4[r5]
                        X.0eY r1 = X.C03240Qt.A00(r1, r0)
                        if (r1 == 0) goto L26
                        boolean r0 = r1 instanceof X.C0Ql
                        if (r0 == 0) goto L26
                        X.0Ql r1 = (X.C0Ql) r1
                        double r0 = r1.A06()
                        double r2 = r2 * r0
                        r6.A01 = r2
                        int r5 = r5 + 1
                        goto L7
                    L26:
                        java.lang.String r1 = "Illegal node ID set as an input for Animated.multiply node"
                        X.0fE r0 = new X.0fE
                        r0.<init>(r1)
                        throw r0
                    L2e:
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C01370Du.A02():void");
                }

                @Override // X.C0Ql, X.C0eY
                public final String A05() {
                    StringBuilder A0h = AnonymousClass000.A0h("MultiplicationAnimatedNode[");
                    A0h.append(((C0eY) this).A02);
                    A0h.append("]: input nodes: ");
                    AnonymousClass000.A14(this.A01, A0h);
                    A0h.append(" - super: ");
                    return AnonymousClass000.A0P(super.A05(), A0h);
                }

                {
                    this.A00 = this;
                    ReadableArray array = readableMap.getArray("input");
                    this.A01 = new int[array.size()];
                    int i2 = 0;
                    while (true) {
                        int[] iArr = this.A01;
                        if (i2 >= iArr.length) {
                            return;
                        }
                        iArr[i2] = array.getInt(i2);
                        i2++;
                    }
                }
            };
        } else if ("modulus".equals(string)) {
            c0eY = new C0Ql(this, readableMap) { // from class: X.0Dv
                public final double A00;
                public final int A01;
                public final C03240Qt A02;

                @Override // X.C0eY
                public final void A02() {
                    C0eY A00 = C03240Qt.A00(this.A02, this.A01);
                    if (A00 == null || !(A00 instanceof C0Ql)) {
                        throw new C06390fE("Illegal node ID set as an input for Animated.modulus node");
                    }
                    double A06 = ((C0Ql) A00).A06();
                    double d = this.A00;
                    ((C0Ql) this).A01 = ((A06 % d) + d) % d;
                }

                @Override // X.C0Ql, X.C0eY
                public final String A05() {
                    StringBuilder A0h = AnonymousClass000.A0h("NativeAnimatedNodesManager[");
                    A0h.append(((C0eY) this).A02);
                    A0h.append("] inputNode: ");
                    A0h.append(this.A01);
                    A0h.append(" modulus: ");
                    A0h.append(this.A00);
                    A0h.append(" super: ");
                    return AnonymousClass000.A0P(super.A05(), A0h);
                }

                {
                    this.A02 = this;
                    this.A01 = readableMap.getInt("input");
                    this.A00 = readableMap.getDouble("modulus");
                }
            };
        } else if ("diffclamp".equals(string)) {
            c0eY = new C0Ql(this, readableMap) { // from class: X.0Dz
                public double A00 = 0.0d;
                public final int A01;
                public final C03240Qt A02;
                public final double A03;
                public final double A04;

                @Override // X.C0eY
                public final void A02() {
                    C0eY A00 = C03240Qt.A00(this.A02, this.A01);
                    if (A00 == null || !(A00 instanceof C0Ql)) {
                        throw new C06390fE("Illegal node ID set as an input for Animated.DiffClamp node");
                    }
                    double A06 = ((C0Ql) A00).A06();
                    double d = A06 - this.A00;
                    this.A00 = A06;
                    ((C0Ql) this).A01 = Math.min(Math.max(((C0Ql) this).A01 + d, this.A04), this.A03);
                }

                @Override // X.C0Ql, X.C0eY
                public final String A05() {
                    StringBuilder A0h = AnonymousClass000.A0h("DiffClampAnimatedNode[");
                    A0h.append(((C0eY) this).A02);
                    A0h.append("]: InputNodeTag: ");
                    A0h.append(this.A01);
                    A0h.append(" min: ");
                    A0h.append(this.A04);
                    A0h.append(" max: ");
                    A0h.append(this.A03);
                    A0h.append(" lastValue: ");
                    A0h.append(this.A00);
                    A0h.append(" super: ");
                    return AnonymousClass000.A0P(super.A05(), A0h);
                }

                {
                    this.A02 = this;
                    this.A01 = readableMap.getInt("input");
                    this.A04 = readableMap.getDouble("min");
                    this.A03 = readableMap.getDouble("max");
                    ((C0Ql) this).A01 = 0.0d;
                }
            };
        } else if ("transform".equals(string)) {
            c0eY = new C0Qm(this, readableMap);
        } else {
            if (!"tracking".equals(string)) {
                throw C000200j.A00("Unsupported node type: ", string);
            }
            c0eY = new C0eY(this, readableMap) { // from class: X.0Qp
                public final int A00;
                public final int A01;
                public final int A02;
                public final C03240Qt A03;
                public final C01340Dj A04;

                @Override // X.C0eY
                public final void A02() {
                    C03240Qt c03240Qt = this.A03;
                    C0eY A00 = C03240Qt.A00(c03240Qt, this.A01);
                    C01340Dj c01340Dj = this.A04;
                    c01340Dj.putDouble("toValue", ((C0Ql) A00).A06());
                    c03240Qt.A0J(null, c01340Dj, this.A00, this.A02);
                }

                @Override // X.C0eY
                public final String A05() {
                    StringBuilder A0h = AnonymousClass000.A0h("TrackingAnimatedNode[");
                    A0h.append(super.A02);
                    A0h.append("]: animationID: ");
                    A0h.append(this.A00);
                    A0h.append(" toValueNode: ");
                    A0h.append(this.A01);
                    A0h.append(" valueNode: ");
                    A0h.append(this.A02);
                    A0h.append(" animationConfig: ");
                    return AnonymousClass000.A0M(this.A04, A0h);
                }

                {
                    this.A03 = this;
                    this.A00 = readableMap.getInt("animationId");
                    this.A01 = readableMap.getInt("toValue");
                    this.A02 = readableMap.getInt(ConfigStorageCache.PARAM_VALUE_JSON_KEY);
                    this.A04 = C01340Dj.A00(readableMap.getMap("animationConfig"));
                }
            };
        }
        c0eY.A02 = i;
        sparseArray.put(i, c0eY);
        this.A06.put(i, c0eY);
    }

    public final void A0H(int i, String str, int i2) {
        if (str.startsWith("on")) {
            str = AnonymousClass000.A0P(str.substring(2), AnonymousClass000.A0g("top"));
        }
        ListIterator listIterator = this.A09.listIterator();
        while (listIterator.hasNext()) {
            EventAnimationDriver eventAnimationDriver = (EventAnimationDriver) listIterator.next();
            if (str.equals(eventAnimationDriver.mEventName) && i == eventAnimationDriver.mViewTag && i2 == ((C0eY) eventAnimationDriver.mValueNode).A02) {
                listIterator.remove();
                return;
            }
        }
    }

    public final void A0I(int i, String str, ReadableMap readableMap) {
        int i2 = readableMap.getInt("animatedValueTag");
        C0eY A00 = A00(this, i2);
        if (A00 == null) {
            throw C000200j.A01("addAnimatedEventToView: Animated node with tag [", "] does not exist", i2);
        }
        if (!(A00 instanceof C0Ql)) {
            StringBuilder A0h = AnonymousClass000.A0h("addAnimatedEventToView: Animated node on view [");
            A0h.append(i);
            A0h.append("] connected to event handler (");
            A0h.append(str);
            A0h.append(") should be of type ");
            throw new C0QY(AnonymousClass000.A0P(C0Ql.class.getName(), A0h));
        }
        ReadableArray array = readableMap.getArray("nativeEventPath");
        ArrayList A0Q = AnonymousClass001.A0Q(array.size());
        for (int i3 = 0; i3 < array.size(); i3++) {
            A0Q.add(array.getString(i3));
        }
        if (str.startsWith("on")) {
            str = AnonymousClass000.A0P(str.substring(2), AnonymousClass000.A0g("top"));
        }
        this.A09.add(new EventAnimationDriver(str, i, A0Q, (C0Ql) A00));
    }

    public C03240Qt(C0QP c0qp) {
        this.A07 = c0qp;
    }

    public final void A05(int i) {
        C0eY A00 = A00(this, i);
        if (A00 == null || !(A00 instanceof C0Ql)) {
            throw C000200j.A01("extractAnimatedNodeOffset: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        C0Ql c0Ql = (C0Ql) A00;
        c0Ql.A00 += c0Ql.A01;
        c0Ql.A01 = 0.0d;
    }

    public final void A06(int i) {
        C0eY A00 = A00(this, i);
        if (A00 == null || !(A00 instanceof C0Ql)) {
            throw C000200j.A01("flattenAnimatedNodeOffset: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        C0Ql c0Ql = (C0Ql) A00;
        c0Ql.A01 += c0Ql.A00;
        c0Ql.A00 = 0.0d;
    }

    public final void A07(int i) {
        C0eY A00 = A00(this, i);
        if (A00 != null) {
            if (!(A00 instanceof C0Qs)) {
                throw C000200j.A00("Animated node connected to view [?] should be of type ", C0Qs.class.getName());
            }
            C0Qs c0Qs = (C0Qs) A00;
            int i2 = c0Qs.A00;
            if (i2 == -1 || i2 % 2 == 0) {
                return;
            }
            C01340Dj c01340Dj = c0Qs.A03;
            ReadableMapKeySetIterator keySetIterator = c01340Dj.keySetIterator();
            while (keySetIterator.A4J()) {
                c01340Dj.putNull(keySetIterator.A57());
            }
            c0Qs.A01.synchronouslyUpdateViewOnUIThread(c0Qs.A00, c01340Dj);
        }
    }

    public final void A09(int i, double d) {
        C0eY A00 = A00(this, i);
        if (A00 == null || !(A00 instanceof C0Ql)) {
            throw C000200j.A01("setAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        A01(A00);
        ((C0Ql) A00).A01 = d;
        this.A06.put(i, A00);
    }

    public final void A0A(int i, int i2) {
        C0eY A00 = A00(this, i);
        if (A00 == null) {
            throw C000200j.A01("connectAnimatedNodeToView: Animated node with tag [", "] does not exist", i);
        }
        if (!(A00 instanceof C0Qs)) {
            throw new C0QY(C000200j.A09(i2, "connectAnimatedNodeToView: Animated node connected to view [", "] should be of type ", C0Qs.class.getName()));
        }
        C0QK A03 = UIManagerHelper.A03(this.A07, AnonymousClass001.A02(i2), true);
        if (A03 == null) {
            ReactSoftExceptionLogger.logSoftException("NativeAnimatedNodesManager", new C06700g2(C000200j.A0C("connectAnimatedNodeToView: Animated node could not be connected to UIManager - uiManager disappeared for tag: ", i2)));
            return;
        }
        C0Qs c0Qs = (C0Qs) A00;
        int i3 = c0Qs.A00;
        if (i3 == -1) {
            c0Qs.A00 = i2;
            c0Qs.A01 = A03;
            this.A06.put(i, A00);
        } else {
            int i4 = ((C0eY) c0Qs).A02;
            StringBuilder A0g = AnonymousClass000.A0g("Animated node ");
            A0g.append(i4);
            throw new C0QY(AnonymousClass000.A0Q(" is already attached to a view: ", A0g, i3));
        }
    }

    public final void A0C(int i, int i2) {
        C0eY A00 = A00(this, i);
        if (A00 == null) {
            throw C000200j.A01("disconnectAnimatedNodeFromView: Animated node with tag [", "] does not exist", i);
        }
        if (!(A00 instanceof C0Qs)) {
            throw new C0QY(C000200j.A09(i2, "disconnectAnimatedNodeFromView: Animated node connected to view [", "] should be of type ", C0Qs.class.getName()));
        }
        C0Qs c0Qs = (C0Qs) A00;
        int i3 = c0Qs.A00;
        if (i3 == i2 || i3 == -1) {
            c0Qs.A00 = -1;
        } else {
            StringBuilder A0g = AnonymousClass000.A0g("Attempting to disconnect view that has not been connected with the given animated node: ");
            A0g.append(i2);
            throw new C0QY(AnonymousClass000.A0Q(" but is connected to view ", A0g, i3));
        }
    }

    public final void A0E(int i, Callback callback) {
        C0eY A00 = A00(this, i);
        if (A00 == null || !(A00 instanceof C0Ql)) {
            throw C000200j.A01("getValue: Animated node with tag [", "] does not exist or is not a 'value' node", i);
        }
        double A06 = ((C0Ql) A00).A06();
        if (callback != null) {
            AnonymousClass001.A0W(callback, Double.valueOf(A06));
            return;
        }
        C0QP c0qp = this.A07;
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putInt(AndroidPanelApp.IPC_COMMAND_AUTOMATION_IDTYPE_TAG, i);
        A0A.putDouble(ConfigStorageCache.PARAM_VALUE_JSON_KEY, A06);
        C06650ft.A00(c0qp).emit("onNativeAnimatedModuleGetValue", A0A);
    }

    public final void A0G(int i, ReadableMap readableMap) {
        C0eY A00 = A00(this, i);
        if (A00 == null) {
            throw C000200j.A01("updateAnimatedNode: Animated node [", "] does not exist", i);
        }
        if (A00 instanceof C0R4) {
            A01(A00);
            ((C0R4) A00).A07(readableMap);
            this.A06.put(i, A00);
        }
    }

    public final void A0J(Callback callback, final ReadableMap readableMap, int i, int i2) {
        AbstractC06160ea abstractC06160ea;
        C0eY A00 = A00(this, i2);
        if (A00 == null) {
            throw C000200j.A01("startAnimatingNode: Animated node [", "] does not exist", i2);
        }
        if (!(A00 instanceof C0Ql)) {
            throw new C0QY(C000200j.A09(i2, "startAnimatingNode: Animated node [", "] should be of type ", C0Ql.class.getName()));
        }
        SparseArray sparseArray = this.A04;
        AbstractC06160ea abstractC06160ea2 = (AbstractC06160ea) sparseArray.get(i);
        if (abstractC06160ea2 != null) {
            abstractC06160ea2.A02(readableMap);
            return;
        }
        String string = readableMap.getString("type");
        if ("frames".equals(string)) {
            abstractC06160ea = new AbstractC06160ea(readableMap) { // from class: X.0R2
                public double A00;
                public double A01;
                public int A02;
                public int A03;
                public long A04;
                public double[] A05;

                @Override // X.AbstractC06160ea
                public final void A01(long j) {
                    double d;
                    long j2 = this.A04;
                    if (j2 < 0) {
                        this.A04 = j;
                        j2 = j;
                        if (this.A02 == 1) {
                            this.A00 = super.A01.A01;
                        }
                    }
                    int round = (int) Math.round(((j - j2) / 1000000) / 16.666666666666668d);
                    if (round < 0) {
                        throw AnonymousClass000.A0G("Calculated frame index should never be lower than 0");
                    }
                    if (super.A03) {
                        return;
                    }
                    double[] dArr = this.A05;
                    if (round >= dArr.length - 1) {
                        d = this.A01;
                        int i3 = this.A03;
                        if (i3 == -1 || this.A02 < i3) {
                            this.A04 = -1L;
                            this.A02++;
                        } else {
                            super.A03 = true;
                        }
                    } else {
                        double d2 = this.A00;
                        d = d2 + (dArr[round] * (this.A01 - d2));
                    }
                    super.A01.A01 = d;
                }

                @Override // X.AbstractC06160ea
                public final void A02(ReadableMap readableMap2) {
                    int i3;
                    ReadableArray array = readableMap2.getArray("frames");
                    int size = array.size();
                    double[] dArr = this.A05;
                    if (dArr == null || dArr.length != size) {
                        this.A05 = new double[size];
                    }
                    for (int i4 = 0; i4 < size; i4++) {
                        this.A05[i4] = array.getDouble(i4);
                    }
                    double d = 0.0d;
                    if (readableMap2.hasKey("toValue") && readableMap2.getType("toValue") == ReadableType.Number) {
                        d = readableMap2.getDouble("toValue");
                    }
                    this.A01 = d;
                    if (readableMap2.hasKey("iterations")) {
                        i3 = readableMap2.getType("iterations") == ReadableType.Number ? readableMap2.getInt("iterations") : 1;
                        this.A03 = i3;
                    } else {
                        this.A03 = 1;
                        i3 = 1;
                    }
                    this.A02 = 1;
                    super.A03 = i3 == 0;
                    this.A04 = -1L;
                }

                {
                    A02(readableMap);
                }
            };
        } else if ("spring".equals(string)) {
            abstractC06160ea = new AbstractC06160ea(readableMap) { // from class: X.0Qr
                public double A00;
                public double A01;
                public double A02;
                public double A03;
                public double A04;
                public double A05;
                public double A06;
                public boolean A07;
                public double A08;
                public double A09;
                public double A0A;
                public int A0B;
                public int A0C;
                public long A0D;
                public boolean A0E;
                public final C06220ei A0F;

                private boolean A00() {
                    C06220ei c06220ei = this.A0F;
                    if (Math.abs(c06220ei.A01) <= this.A0A) {
                        return Math.abs(this.A00 - c06220ei.A00) <= this.A08 || this.A04 == 0.0d;
                    }
                    return false;
                }

                @Override // X.AbstractC06160ea
                public final void A02(ReadableMap readableMap2) {
                    this.A04 = readableMap2.getDouble("stiffness");
                    this.A02 = readableMap2.getDouble("damping");
                    this.A03 = readableMap2.getDouble("mass");
                    this.A01 = this.A0F.A01;
                    this.A00 = readableMap2.getDouble("toValue");
                    this.A0A = readableMap2.getDouble("restSpeedThreshold");
                    this.A08 = readableMap2.getDouble("restDisplacementThreshold");
                    this.A07 = readableMap2.getBoolean("overshootClamping");
                    int i3 = readableMap2.hasKey("iterations") ? readableMap2.getInt("iterations") : 1;
                    this.A0C = i3;
                    super.A03 = i3 == 0;
                    this.A0B = 0;
                    this.A06 = 0.0d;
                    this.A0E = false;
                }

                {
                    C06220ei c06220ei = new C06220ei();
                    this.A0F = c06220ei;
                    c06220ei.A01 = readableMap.getDouble("initialVelocity");
                    A02(readableMap);
                }

                @Override // X.AbstractC06160ea
                public final void A01(long j) {
                    double d;
                    double d2;
                    long j2 = j / 1000000;
                    if (!this.A0E) {
                        if (this.A0B == 0) {
                            this.A09 = super.A01.A01;
                            this.A0B = 1;
                        }
                        C06220ei c06220ei = this.A0F;
                        double d3 = super.A01.A01;
                        c06220ei.A00 = d3;
                        this.A05 = d3;
                        this.A0D = j2;
                        this.A06 = 0.0d;
                        this.A0E = true;
                    }
                    double d4 = (j2 - this.A0D) / 1000.0d;
                    if (!A00()) {
                        double d5 = this.A06 + (d4 <= 0.064d ? d4 : 0.064d);
                        this.A06 = d5;
                        double d6 = this.A02;
                        double d7 = this.A03;
                        double d8 = this.A04;
                        double d9 = -this.A01;
                        double sqrt = d6 / (Math.sqrt(d8 * d7) * 2.0d);
                        double sqrt2 = Math.sqrt(d8 / d7);
                        double sqrt3 = Math.sqrt(1.0d - (sqrt * sqrt)) * sqrt2;
                        double d10 = this.A00;
                        double d11 = this.A05;
                        double d12 = d10 - d11;
                        if (sqrt < 1.0d) {
                            double exp = Math.exp((-sqrt) * sqrt2 * d5);
                            double d13 = sqrt * sqrt2;
                            double d14 = d9 + (d13 * d12);
                            double d15 = d5 * sqrt3;
                            double sin = Math.sin(d15);
                            double cos = Math.cos(d15);
                            double d16 = cos * d12;
                            d = d10 - ((((d14 / sqrt3) * sin) + d16) * exp);
                            d2 = ((d13 * exp) * (((sin * d14) / sqrt3) + d16)) - (((cos * d14) - ((sqrt3 * d12) * sin)) * exp);
                        } else {
                            double exp2 = Math.exp((-sqrt2) * d5);
                            d = d10 - (((((sqrt2 * d12) + d9) * d5) + d12) * exp2);
                            d2 = exp2 * ((d9 * ((d5 * sqrt2) - 1.0d)) + (d5 * d12 * sqrt2 * sqrt2));
                        }
                        C06220ei c06220ei2 = this.A0F;
                        c06220ei2.A00 = d;
                        c06220ei2.A01 = d2;
                        if (A00() || (this.A07 && d8 > 0.0d && ((d11 < d10 && d > d10) || (d11 > d10 && d < d10)))) {
                            if (d8 > 0.0d) {
                                this.A05 = d10;
                                c06220ei2.A00 = d10;
                            } else {
                                this.A00 = d;
                                this.A05 = d;
                            }
                            c06220ei2.A01 = 0.0d;
                        }
                    }
                    this.A0D = j2;
                    C0Ql c0Ql = super.A01;
                    c0Ql.A01 = this.A0F.A00;
                    if (A00()) {
                        int i3 = this.A0C;
                        if (i3 != -1 && this.A0B >= i3) {
                            super.A03 = true;
                            return;
                        }
                        this.A0E = false;
                        c0Ql.A01 = this.A09;
                        this.A0B++;
                    }
                }
            };
        } else {
            if (!"decay".equals(string)) {
                throw new C0QY(C000200j.A09(i2, "startAnimatingNode: Unsupported animation type [", "]: ", string));
            }
            abstractC06160ea = new AbstractC06160ea(readableMap) { // from class: X.0R3
                public double A00;
                public double A01;
                public double A02;
                public int A03;
                public int A04;
                public long A05;
                public final double A06;

                @Override // X.AbstractC06160ea
                public final void A02(ReadableMap readableMap2) {
                    this.A00 = readableMap2.getDouble("deceleration");
                    int i3 = readableMap2.hasKey("iterations") ? readableMap2.getInt("iterations") : 1;
                    this.A04 = i3;
                    this.A03 = 1;
                    super.A03 = i3 == 0;
                    this.A05 = -1L;
                    this.A01 = 0.0d;
                    this.A02 = 0.0d;
                }

                {
                    this.A06 = readableMap.getDouble("velocity");
                    A02(readableMap);
                }

                @Override // X.AbstractC06160ea
                public final void A01(long j) {
                    long j2 = j / 1000000;
                    long j3 = this.A05;
                    if (j3 == -1) {
                        j3 = j2 - 16;
                        this.A05 = j3;
                        double d = this.A01;
                        double d2 = this.A02;
                        C0Ql c0Ql = super.A01;
                        if (d == d2) {
                            d = c0Ql.A01;
                            this.A01 = d;
                        } else {
                            c0Ql.A01 = d;
                        }
                        this.A02 = d;
                    }
                    double d3 = this.A01;
                    double d4 = this.A06;
                    double d5 = 1.0d - this.A00;
                    double exp = d3 + ((d4 / d5) * (1.0d - Math.exp((-d5) * (j2 - j3))));
                    if (Math.abs(this.A02 - exp) < 0.1d) {
                        int i3 = this.A04;
                        if (i3 != -1 && this.A03 >= i3) {
                            super.A03 = true;
                            return;
                        } else {
                            this.A05 = -1L;
                            this.A03++;
                        }
                    }
                    this.A02 = exp;
                    super.A01.A01 = exp;
                }
            };
        }
        abstractC06160ea.A00 = i;
        abstractC06160ea.A02 = callback;
        abstractC06160ea.A01 = (C0Ql) A00;
        sparseArray.put(i, abstractC06160ea);
    }

    @Override // X.C03h
    public final void A5T(final AbstractC001903z abstractC001903z) {
        if (C06760gI.A01()) {
            A03(this, abstractC001903z);
        } else {
            C06760gI.A00(new Runnable() { // from class: X.0eg
                public static final String __redex_internal_original_name = "NativeAnimatedNodesManager$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C03240Qt.A03(C03240Qt.this, abstractC001903z);
                }
            });
        }
    }
}
