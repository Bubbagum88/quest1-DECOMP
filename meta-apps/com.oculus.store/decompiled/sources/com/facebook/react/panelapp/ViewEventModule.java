package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC24531Cs;
import X.AbstractC37761qP;
import X.AnonymousClass075;
import X.AnonymousClass207;
import X.AnonymousClass208;
import X.AnonymousClass215;
import X.AnonymousClass216;
import X.AnonymousClass236;
import X.C1HA;
import X.C1VU;
import X.C20D;
import X.C20E;
import X.C20L;
import X.C20N;
import X.C20O;
import X.C20R;
import X.C41871za;
import X.C42031zu;
import X.C426822z;
import android.util.ArraySet;
import android.util.Log;
import com.facebook.react.animated.NativeAnimatedModule;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.ViewEventModule;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;

@ReactModule(name = "ViewEventModule")
/* loaded from: classes.dex */
public final class ViewEventModule extends AbstractC37761qP implements C20N {
    public static int A08 = -1;
    public final FabricUIManager A00;
    public final Map<Integer, Integer> A01;
    public final Map<Integer, Collection<C20L>> A02;
    public final Map<Integer, C20L> A03;
    public final Map<C42031zu, Method> A04;
    public final Map<Integer, Integer> A05;
    public final Map<Integer, Set<String>> A06;
    public final AnonymousClass208 A07;

    public ViewEventModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A03 = new HashMap();
        this.A02 = new ConcurrentHashMap();
        this.A05 = new ConcurrentHashMap();
        this.A06 = new ConcurrentHashMap();
        this.A01 = new HashMap();
        this.A04 = new HashMap();
        FabricUIManager fabricUIManagerA03 = C1HA.A03(abstractC05910Op);
        this.A00 = fabricUIManagerA03;
        if (fabricUIManagerA03 == null) {
            this.A07 = null;
            return;
        }
        AnonymousClass216 anonymousClass216 = fabricUIManagerA03.mEventDispatcher;
        this.A07 = anonymousClass216;
        anonymousClass216.A1j(this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r7v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r7v3, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static void A00(ViewEventModule viewEventModule, AnonymousClass215 anonymousClass215) throws IllegalAccessException, SecurityException, IllegalArgumentException, InvocationTargetException {
        ?? SingletonList;
        Collection<C20L> collection;
        C41871za c41871zaA0M;
        Object objValueOf;
        String strA06 = anonymousClass215.A06();
        if ((anonymousClass215 instanceof C426822z) && AnonymousClass236.A00(strA06)) {
            SingletonList = new ArrayList();
            C20R c20r = (C20R) ((C426822z) anonymousClass215).A06.getValue();
            for (Map.Entry<Integer, Set<String>> entry : viewEventModule.A06.entrySet()) {
                Set<String> value = entry.getValue();
                if (value.contains("all") || value.contains(strA06)) {
                    Integer key = entry.getKey();
                    if (c20r.ACY(key.intValue(), strA06)) {
                        SingletonList.add(key);
                    }
                }
            }
        } else {
            Set<String> set = viewEventModule.A06.get(Integer.valueOf(anonymousClass215.A01));
            if (set == null) {
                return;
            }
            if (!set.contains("all") && !set.contains(strA06)) {
                return;
            } else {
                SingletonList = Collections.singletonList(Integer.valueOf(anonymousClass215.A01));
            }
        }
        Iterator it = SingletonList.iterator();
        while (it.hasNext()) {
            Integer num = viewEventModule.A05.get(it.next());
            if (num == null || (collection = viewEventModule.A02.get(num)) == null) {
                return;
            }
            for (C20L c20l : collection) {
                if (c20l.A02.equals(anonymousClass215.A06())) {
                    if (c20l instanceof C20E) {
                        C20E c20e = (C20E) c20l;
                        FabricUIManager fabricUIManager = viewEventModule.A00;
                        if (fabricUIManager != null) {
                            fabricUIManager.synchronouslyUpdateViewOnUIThread(c20e.A00, c20e.A01);
                        }
                    } else if (c20l instanceof C20D) {
                        C20D c20d = (C20D) c20l;
                        AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) viewEventModule).A01;
                        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                        NativeAnimatedModule nativeAnimatedModule = (NativeAnimatedModule) abstractC05910Op.A02(NativeAnimatedModule.class);
                        if (nativeAnimatedModule != null && (c41871zaA0M = nativeAnimatedModule.A0M()) != null) {
                            int i = c20d.A00;
                            if (c41871zaA0M.A04.get(i) == null) {
                                Log.w("ViewEventModule", AbstractC10410d4.A0K("handleAnimationEvent: Animated node [", "] does not exist", i));
                            } else {
                                Map<Integer, Integer> map = viewEventModule.A01;
                                Integer numValueOf = Integer.valueOf(i);
                                Integer num2 = map.get(numValueOf);
                                if (num2 != null) {
                                    c41871zaA0M.A05(num2.intValue());
                                    map.remove(numValueOf);
                                }
                                ReadableMap readableMap = c20d.A01;
                                if (readableMap.getType("toValue") == ReadableType.Number) {
                                    map.put(numValueOf, Integer.valueOf(A08));
                                    int i2 = A08;
                                    A08 = i2 - 1;
                                    c41871zaA0M.A0I(null, readableMap, i2, i);
                                }
                            }
                        }
                    } else if (c20l instanceof AnonymousClass207) {
                        AnonymousClass207 anonymousClass207 = (AnonymousClass207) c20l;
                        C42031zu c42031zu = anonymousClass207.A01;
                        String str = c42031zu.A01;
                        AbstractC05910Op abstractC05910Op2 = ((AbstractC24531Cs) viewEventModule).A01;
                        AbstractC16150o7.A04(abstractC05910Op2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                        NativeModule nativeModuleA03 = abstractC05910Op2.A03(str);
                        if (nativeModuleA03 == null) {
                            throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid module: ", str));
                        }
                        Map<C42031zu, Method> map2 = viewEventModule.A04;
                        Method method = map2.get(c42031zu);
                        if (method == null) {
                            String str2 = c42031zu.A00;
                            Method[] declaredMethods = nativeModuleA03.getClass().getDeclaredMethods();
                            int length = declaredMethods.length;
                            for (int i3 = 0; i3 < length; i3++) {
                                method = declaredMethods[i3];
                                if (method.getName().equals(str2)) {
                                    map2.put(c42031zu, method);
                                }
                            }
                            throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid function: ", str2));
                        }
                        try {
                            ReadableArray readableArray = anonymousClass207.A00;
                            int size = readableArray != null ? readableArray.size() : 0;
                            Object[] objArr = new Object[size];
                            for (int i4 = 0; i4 < size; i4++) {
                                switch (readableArray.getType(i4).ordinal()) {
                                    case 0:
                                        objArr[i4] = null;
                                    case 1:
                                        objValueOf = Boolean.valueOf(readableArray.getBoolean(i4));
                                        objArr[i4] = objValueOf;
                                    case 2:
                                        objValueOf = Double.valueOf(readableArray.getDouble(i4));
                                        objArr[i4] = objValueOf;
                                    case 3:
                                        objValueOf = readableArray.getString(i4);
                                        objArr[i4] = objValueOf;
                                    case 4:
                                        objValueOf = readableArray.getMap(i4);
                                        objArr[i4] = objValueOf;
                                    case 5:
                                        objValueOf = readableArray.getArray(i4);
                                        objArr[i4] = objValueOf;
                                    default:
                                        throw new IllegalArgumentException(AbstractC10410d4.A0W("Could not convert object at index: ", ", as type ", readableArray.getType(i4).name(), " is not supported.", i4));
                                }
                            }
                            method.invoke(nativeModuleA03, objArr);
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

    @Override // X.C20N
    public final void AEG(final AnonymousClass215 anonymousClass215) throws IllegalAccessException, SecurityException, IllegalArgumentException, InvocationTargetException {
        if (AnonymousClass075.A01()) {
            A00(this, anonymousClass215);
        } else {
            AnonymousClass075.A00(new Runnable() { // from class: X.20F
                public static final String __redex_internal_original_name = "ViewEventModule$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() throws IllegalAccessException, SecurityException, IllegalArgumentException, InvocationTargetException {
                    ViewEventModule.A00(this.A00, anonymousClass215);
                }
            });
        }
    }

    @Override // X.AbstractC37761qP
    public final void executeBatchedOperations(ReadableArray readableArray) {
        C20L c20d;
        int size = readableArray.size();
        int i = 0;
        while (i < size) {
            int i2 = i + 1;
            int i3 = readableArray.getInt(i);
            Integer[] numArrA00 = C20O.A00;
            if (numArrA00 == null) {
                numArrA00 = C1VU.A00(6);
                C20O.A00 = numArrA00;
            }
            int iIntValue = numArrA00[i3].intValue();
            if (iIntValue == 0) {
                double d = readableArray.getDouble(i2);
                int i4 = i + 3;
                double d2 = readableArray.getDouble(i + 2);
                i += 4;
                ReadableArray array = readableArray.getArray(i4);
                Map<Integer, Integer> map = this.A05;
                Integer numValueOf = Integer.valueOf((int) d);
                map.put(numValueOf, Integer.valueOf((int) d2));
                ArraySet arraySet = new ArraySet();
                if (array == null || array.size() == 0) {
                    arraySet.add("all");
                } else {
                    for (int i5 = 0; i5 < array.size(); i5++) {
                        arraySet.add(array.getString(i5));
                    }
                }
                this.A06.put(numValueOf, arraySet);
            } else if (iIntValue != 1) {
                if (iIntValue == 2) {
                    double d3 = readableArray.getDouble(i2);
                    double d4 = readableArray.getDouble(i + 2);
                    String string = readableArray.getString(i + 3);
                    int i6 = i + 5;
                    double d5 = readableArray.getDouble(i + 4);
                    i += 6;
                    c20d = new C20D(readableArray.getMap(i6), string, (int) d3, (int) d4, (int) d5);
                } else if (iIntValue == 3) {
                    double d6 = readableArray.getDouble(i2);
                    double d7 = readableArray.getDouble(i + 2);
                    int i7 = i + 4;
                    String string2 = readableArray.getString(i + 3);
                    i += 5;
                    ReadableMap map2 = readableArray.getMap(i7);
                    int i8 = (int) d6;
                    int i9 = (int) d7;
                    String string3 = map2.getString("module");
                    String string4 = map2.getString("function");
                    ReadableArray array2 = map2.getArray("args");
                    if (string3 == null || string4 == null) {
                        throw new IllegalArgumentException("Native module name and function name cannot be null");
                    }
                    c20d = new AnonymousClass207(array2, string2, string3, string4, i8, i9);
                } else if (iIntValue == 4) {
                    double d8 = readableArray.getDouble(i2);
                    double d9 = readableArray.getDouble(i + 2);
                    String string5 = readableArray.getString(i + 3);
                    int i10 = i + 5;
                    double d10 = readableArray.getDouble(i + 4);
                    i += 6;
                    c20d = new C20E(readableArray.getMap(i10), string5, (int) d8, (int) d9, (int) d10);
                } else {
                    if (iIntValue != 5) {
                        throw new IllegalArgumentException("Batch execution op: unknown op code");
                    }
                    i += 2;
                    int i11 = (int) readableArray.getDouble(i2);
                    Map<Integer, C20L> map3 = this.A03;
                    Integer numValueOf2 = Integer.valueOf(i11);
                    C20L c20l = map3.get(numValueOf2);
                    if (c20l != null) {
                        map3.remove(numValueOf2);
                        int i12 = c20l.A00;
                        Map<Integer, Collection<C20L>> map4 = this.A02;
                        Integer numValueOf3 = Integer.valueOf(i12);
                        Collection<C20L> collection = map4.get(numValueOf3);
                        if (collection != null) {
                            collection.remove(c20l);
                            if (collection.isEmpty()) {
                                map4.remove(numValueOf3);
                            }
                        }
                    }
                }
                int i13 = c20d.A00;
                Map<Integer, Collection<C20L>> map5 = this.A02;
                Integer numValueOf4 = Integer.valueOf(i13);
                if (!map5.containsKey(numValueOf4)) {
                    map5.put(numValueOf4, new ConcurrentLinkedQueue());
                }
                map5.get(numValueOf4).add(c20d);
                this.A03.put(Integer.valueOf(c20d.A01), c20d);
            } else {
                i += 2;
                int i14 = (int) readableArray.getDouble(i2);
                Map<Integer, Integer> map6 = this.A05;
                Integer numValueOf5 = Integer.valueOf(i14);
                map6.remove(numValueOf5);
                this.A06.remove(numValueOf5);
            }
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AnonymousClass208 anonymousClass208 = this.A07;
        if (anonymousClass208 != null) {
            anonymousClass208.AKL(this);
        }
        this.A03.clear();
        this.A02.clear();
        this.A05.clear();
        this.A06.clear();
        this.A01.clear();
        this.A04.clear();
    }
}
