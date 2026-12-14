package com.facebook.react.panelapp;

import X.AbstractC001903z;
import X.AbstractC11640tD;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C02720Nj;
import X.C03240Qt;
import X.C03h;
import X.C03s;
import X.C06760gI;
import X.C0Jf;
import X.C0K1;
import X.C0PB;
import X.C0PF;
import X.C0PM;
import X.C0QK;
import X.C0QP;
import X.EnumC02000Jc;
import android.util.Log;
import com.facebook.react.animated.NativeAnimatedModule;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.ViewEventModule;
import com.facebook.react.uimanager.UIManagerHelper;
import java.lang.reflect.Method;
import java.util.Collection;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;

@ReactModule(name = "ViewEventModule")
/* loaded from: classes.dex */
public final class ViewEventModule extends AbstractC11640tD implements C03h {
    public static int A09 = -1;
    public boolean A00;
    public final C0QP A01;
    public final C0QK A02;
    public final Map A03;
    public final Map A04;
    public final Map A05;
    public final Map A06;
    public final Map A07;
    public final Map A08;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ViewEventModule";
    }

    private void A00(C0Jf c0Jf) {
        int i = c0Jf.A00;
        Map map = this.A04;
        Integer valueOf = Integer.valueOf(i);
        if (!map.containsKey(valueOf)) {
            map.put(valueOf, new ConcurrentLinkedQueue());
        }
        ((Collection) map.get(valueOf)).add(c0Jf);
        this.A05.put(Integer.valueOf(c0Jf.A01), c0Jf);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void A02(AbstractC001903z abstractC001903z) {
        Object obj;
        Collection<C0Jf> collection;
        C03240Qt A0B;
        int i = abstractC001903z.A03;
        Map map = this.A08;
        Integer valueOf = Integer.valueOf(i);
        Set set = (Set) map.get(valueOf);
        if (set != null) {
            if ((!set.contains("all") && !set.contains(abstractC001903z.A0A())) || (obj = this.A07.get(valueOf)) == null || (collection = (Collection) this.A04.get(obj)) == null) {
                return;
            }
            for (C0Jf c0Jf : collection) {
                if (c0Jf.A02.equals(abstractC001903z.A0A())) {
                    if (c0Jf instanceof C0PB) {
                        C0PB c0pb = (C0PB) c0Jf;
                        C0QK c0qk = this.A02;
                        if (c0qk != null) {
                            c0qk.synchronouslyUpdateViewOnUIThread(c0pb.A00, c0pb.A01);
                        }
                    } else if (c0Jf instanceof C0PM) {
                        C0PM c0pm = (C0PM) c0Jf;
                        CatalystInstance catalystInstance = this.A01.A00;
                        C01860Id.A02(catalystInstance);
                        NativeAnimatedModule nativeAnimatedModule = (NativeAnimatedModule) catalystInstance.getNativeModule(NativeAnimatedModule.class);
                        if (nativeAnimatedModule != null && (A0B = nativeAnimatedModule.A0B()) != null) {
                            int i2 = c0pm.A00;
                            if (A0B.A05.get(i2) == null) {
                                Log.w("ViewEventModule", C000200j.A07(i2, "handleAnimationEvent: Animated node [", "] does not exist"));
                            } else {
                                Map map2 = this.A03;
                                Integer valueOf2 = Integer.valueOf(i2);
                                Number number = (Number) map2.get(valueOf2);
                                if (number != null) {
                                    A0B.A08(number.intValue());
                                    map2.remove(valueOf2);
                                }
                                ReadableMap readableMap = c0pm.A01;
                                if (readableMap.getType("toValue") == ReadableType.Number) {
                                    map2.put(valueOf2, Integer.valueOf(A09));
                                    int i3 = A09;
                                    A09 = i3 - 1;
                                    A0B.A0J(null, readableMap, i3, i2);
                                }
                            }
                        }
                    } else if (c0Jf instanceof C0PF) {
                        C0PF c0pf = (C0PF) c0Jf;
                        C0K1 c0k1 = c0pf.A01;
                        String str = c0k1.A01;
                        CatalystInstance catalystInstance2 = this.A01.A00;
                        C01860Id.A02(catalystInstance2);
                        NativeModule nativeModule = catalystInstance2.getNativeModule(str);
                        if (nativeModule == null) {
                            throw C000200j.A05("Invalid module: ", str);
                        }
                        Map map3 = this.A06;
                        Method method = (Method) map3.get(c0k1);
                        if (method == null) {
                            String str2 = c0k1.A00;
                            Method[] declaredMethods = nativeModule.getClass().getDeclaredMethods();
                            int length = declaredMethods.length;
                            for (int i4 = 0; i4 < length; i4++) {
                                method = declaredMethods[i4];
                                if (method.getName().equals(str2)) {
                                    map3.put(c0k1, method);
                                }
                            }
                            throw C000200j.A05("Invalid function: ", str2);
                        }
                        try {
                            ReadableArray readableArray = c0pf.A00;
                            int size = readableArray != null ? readableArray.size() : 0;
                            Object[] objArr = new Object[size];
                            for (int i5 = 0; i5 < size; i5++) {
                                switch (readableArray.getType(i5)) {
                                    case Null:
                                        objArr[i5] = null;
                                    case Boolean:
                                        objArr[i5] = Boolean.valueOf(readableArray.getBoolean(i5));
                                    case Number:
                                        objArr[i5] = Double.valueOf(readableArray.getDouble(i5));
                                    case String:
                                        objArr[i5] = readableArray.getString(i5);
                                    case Map:
                                        objArr[i5] = readableArray.getMap(i5);
                                    case Array:
                                        objArr[i5] = readableArray.getArray(i5);
                                    default:
                                        StringBuilder A0h = AnonymousClass000.A0h("Could not convert object at index: ");
                                        A0h.append(i5);
                                        A0h.append(", as type ");
                                        A0h.append(readableArray.getType(i5).name());
                                        throw AnonymousClass000.A0E(AnonymousClass000.A0P(" is not supported.", A0h));
                                }
                            }
                            method.invoke(nativeModule, objArr);
                        } catch (Exception e) {
                            throw new RuntimeException(e);
                        }
                    } else {
                        continue;
                    }
                }
            }
        }
    }

    @Override // X.AbstractC11640tD
    public final void executeBatchedOperations(ReadableArray readableArray) {
        String str;
        int size = readableArray.size();
        int i = 0;
        while (i < size) {
            int i2 = i + 1;
            switch (EnumC02000Jc.fromId(readableArray.getInt(i)).ordinal()) {
                case 0:
                    int i3 = i2 + 1;
                    double d = readableArray.getDouble(i2);
                    int i4 = i3 + 1;
                    double d2 = readableArray.getDouble(i3);
                    i = i4 + 1;
                    ReadableArray array = readableArray.getArray(i4);
                    Map map = this.A07;
                    Integer valueOf = Integer.valueOf((int) d);
                    map.put(valueOf, Integer.valueOf((int) d2));
                    HashSet A0R = AnonymousClass001.A0R();
                    if (array == null || array.size() == 0) {
                        A0R.add("all");
                    } else {
                        for (int i5 = 0; i5 < array.size(); i5++) {
                            A0R.add(array.getString(i5));
                        }
                    }
                    this.A08.put(valueOf, A0R);
                    break;
                case 1:
                    i = i2 + 1;
                    int i6 = (int) readableArray.getDouble(i2);
                    Map map2 = this.A07;
                    Integer valueOf2 = Integer.valueOf(i6);
                    map2.remove(valueOf2);
                    this.A08.remove(valueOf2);
                    break;
                case 2:
                    int i7 = i2 + 1;
                    double d3 = readableArray.getDouble(i2);
                    int i8 = i7 + 1;
                    double d4 = readableArray.getDouble(i7);
                    int i9 = i8 + 1;
                    String string = readableArray.getString(i8);
                    int i10 = i9 + 1;
                    double d5 = readableArray.getDouble(i9);
                    i = i10 + 1;
                    A00(new C0PM(readableArray.getMap(i10), string, (int) d3, (int) d4, (int) d5));
                    break;
                case 3:
                    int i11 = i2 + 1;
                    double d6 = readableArray.getDouble(i2);
                    int i12 = i11 + 1;
                    double d7 = readableArray.getDouble(i11);
                    int i13 = i12 + 1;
                    String string2 = readableArray.getString(i12);
                    i = i13 + 1;
                    ReadableMap map3 = readableArray.getMap(i13);
                    int i14 = (int) d6;
                    int i15 = (int) d7;
                    String string3 = map3.getString("module");
                    String string4 = map3.getString("function");
                    ReadableArray array2 = map3.getArray("args");
                    if (string3 != null && string4 != null) {
                        A00(new C0PF(array2, string2, string3, string4, i14, i15));
                        break;
                    } else {
                        str = "Native module name and function name cannot be null";
                        throw AnonymousClass000.A0E(str);
                    }
                case 4:
                    int i16 = i2 + 1;
                    double d8 = readableArray.getDouble(i2);
                    int i17 = i16 + 1;
                    double d9 = readableArray.getDouble(i16);
                    int i18 = i17 + 1;
                    String string5 = readableArray.getString(i17);
                    int i19 = i18 + 1;
                    double d10 = readableArray.getDouble(i18);
                    i = i19 + 1;
                    A00(new C0PB(readableArray.getMap(i19), string5, (int) d8, (int) d9, (int) d10));
                    break;
                case 5:
                    i = i2 + 1;
                    int i20 = (int) readableArray.getDouble(i2);
                    Map map4 = this.A05;
                    Integer valueOf3 = Integer.valueOf(i20);
                    C0Jf c0Jf = (C0Jf) map4.get(valueOf3);
                    if (c0Jf != null) {
                        map4.remove(valueOf3);
                        int i21 = c0Jf.A00;
                        Map map5 = this.A04;
                        Integer valueOf4 = Integer.valueOf(i21);
                        Collection collection = (Collection) map5.get(valueOf4);
                        if (collection != null) {
                            collection.remove(c0Jf);
                            if (collection.isEmpty()) {
                                map5.remove(valueOf4);
                                break;
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                default:
                    str = "Batch execution op: unknown op code";
                    throw AnonymousClass000.A0E(str);
            }
        }
    }

    public ViewEventModule(C0QP c0qp) {
        super(c0qp);
        this.A05 = AnonymousClass000.A0j();
        this.A04 = new ConcurrentHashMap();
        this.A07 = new ConcurrentHashMap();
        this.A08 = new ConcurrentHashMap();
        this.A03 = AnonymousClass000.A0j();
        this.A06 = AnonymousClass000.A0j();
        this.A00 = false;
        this.A01 = c0qp;
        C0QK A03 = UIManagerHelper.A03(c0qp, 2, true);
        this.A02 = A03;
        if (this.A00 || A03 == null) {
            return;
        }
        ((C02720Nj) ((C03s) A03.getEventDispatcher())).A0B.add(this);
        this.A00 = true;
    }

    @Override // X.C03h
    public final void A5T(final AbstractC001903z abstractC001903z) {
        if (C06760gI.A01()) {
            A02(abstractC001903z);
        } else {
            C06760gI.A00(new Runnable() { // from class: X.0Jd
                public static final String __redex_internal_original_name = "ViewEventModule$1";

                @Override // java.lang.Runnable
                public final void run() {
                    ViewEventModule.this.A02(abstractC001903z);
                }
            });
        }
    }
}
