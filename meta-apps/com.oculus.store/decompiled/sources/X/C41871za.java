package X;

import android.util.SparseArray;
import com.facebook.react.animated.EventAnimationDriver;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.fabric.FabricUIManager;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;

/* renamed from: X.1za, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41871za implements C20N {
    public boolean A00;
    public int A01;
    public boolean A02;
    public final AbstractC05910Op A06;
    public final SparseArray<AbstractC42041zv> A04 = new SparseArray<>();
    public final SparseArray<AnonymousClass201> A03 = new SparseArray<>();
    public final SparseArray<AbstractC42041zv> A05 = new SparseArray<>();
    public final List<EventAnimationDriver> A07 = new ArrayList();
    public final List<AbstractC42041zv> A08 = new LinkedList();

    public C41871za(AbstractC05910Op abstractC05910Op) {
        this.A06 = abstractC05910Op;
    }

    private final void A00(AbstractC42041zv abstractC42041zv) {
        WritableNativeMap writableNativeMap;
        WritableNativeArray writableNativeArray = null;
        int i = 0;
        while (true) {
            SparseArray<AnonymousClass201> sparseArray = this.A03;
            if (i >= sparseArray.size()) {
                if (writableNativeArray != null) {
                    this.A06.A0G("onNativeAnimatedModuleAnimationFinished", writableNativeArray);
                    return;
                }
                return;
            }
            AnonymousClass201 anonymousClass201ValueAt = sparseArray.valueAt(i);
            if (C12060fs.areEqual(abstractC42041zv, anonymousClass201ValueAt.A01)) {
                C25521Js c25521Js = anonymousClass201ValueAt.A01;
                if (c25521Js == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                if (anonymousClass201ValueAt.A02 != null) {
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putBoolean("finished", false);
                    writableNativeMap.putDouble("value", c25521Js.A00);
                    writableNativeMap.putDouble("offset", c25521Js.A01);
                    Callback callback = anonymousClass201ValueAt.A02;
                    if (callback != null) {
                        callback.invoke(writableNativeMap);
                    }
                } else {
                    writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putInt("animationId", anonymousClass201ValueAt.A00);
                    writableNativeMap.putBoolean("finished", false);
                    writableNativeMap.putDouble("value", c25521Js.A00);
                    writableNativeMap.putDouble("offset", c25521Js.A01);
                    if (writableNativeArray == null) {
                        writableNativeArray = new WritableNativeArray();
                    }
                    writableNativeArray.pushMap(writableNativeMap);
                }
                sparseArray.removeAt(i);
                i--;
            }
            i++;
        }
    }

    public static final void A01(C41871za c41871za, final AnonymousClass215 anonymousClass215) {
        C20R c20r;
        List<EventAnimationDriver> list = c41871za.A07;
        if (list.isEmpty()) {
            return;
        }
        if (anonymousClass215 instanceof C426822z) {
            c20r = (C20R) ((C426822z) anonymousClass215).A06.getValue();
        } else {
            c20r = anonymousClass215.A03;
            if (c20r == null) {
                c20r = new C20R() { // from class: X.21A
                    @Override // X.C20R
                    public final boolean ACY(int i, String str) {
                        C12060fs.A0P(str, 1);
                        AnonymousClass215<T> anonymousClass2152 = anonymousClass215;
                        return anonymousClass2152.A01 == i && str.equals(anonymousClass2152.A06());
                    }
                };
                anonymousClass215.A03 = c20r;
            }
        }
        boolean z = false;
        for (EventAnimationDriver eventAnimationDriver : list) {
            if (c20r != null && c20r.ACY(eventAnimationDriver.viewTag, eventAnimationDriver.eventName)) {
                c41871za.A00(eventAnimationDriver.valueNode);
                anonymousClass215.A0B(eventAnimationDriver);
                c41871za.A08.add(eventAnimationDriver.valueNode);
                z = true;
            }
        }
        if (z) {
            List<AbstractC42041zv> list2 = c41871za.A08;
            A02(c41871za, list2);
            list2.clear();
        }
    }

    public static final void A02(C41871za c41871za, List list) {
        List<AbstractC42041zv> list2;
        C25521Js c25521Js;
        C20P c20p;
        IllegalArgumentException illegalArgumentException;
        double dA04;
        int iIntValue;
        C1Jc c1Jc;
        int iIntValue2;
        List<AbstractC42041zv> list3;
        int i = c41871za.A01;
        int i2 = i + 1;
        c41871za.A01 = i2;
        if (i2 == 0) {
            c41871za.A01 = i + 2;
        }
        ArrayDeque arrayDeque = new ArrayDeque();
        Iterator it = list.iterator();
        int i3 = 0;
        while (it.hasNext()) {
            AbstractC42041zv abstractC42041zv = (AbstractC42041zv) it.next();
            int i4 = abstractC42041zv.A00;
            int i5 = c41871za.A01;
            if (i4 != i5) {
                abstractC42041zv.A00 = i5;
                i3++;
                arrayDeque.add(abstractC42041zv);
            }
        }
        while (!arrayDeque.isEmpty()) {
            AbstractC42041zv abstractC42041zv2 = (AbstractC42041zv) arrayDeque.poll();
            if (abstractC42041zv2 != null && (list3 = abstractC42041zv2.A03) != null) {
                for (AbstractC42041zv abstractC42041zv3 : list3) {
                    abstractC42041zv3.A01++;
                    int i6 = abstractC42041zv3.A00;
                    int i7 = c41871za.A01;
                    if (i6 != i7) {
                        abstractC42041zv3.A00 = i7;
                        i3++;
                        arrayDeque.add(abstractC42041zv3);
                    }
                }
            }
        }
        int i8 = c41871za.A01;
        int i9 = i8 + 1;
        c41871za.A01 = i9;
        if (i9 == 0) {
            c41871za.A01 = i8 + 2;
        }
        Iterator it2 = list.iterator();
        int i10 = 0;
        while (it2.hasNext()) {
            AbstractC42041zv abstractC42041zv4 = (AbstractC42041zv) it2.next();
            if (abstractC42041zv4.A01 == 0) {
                int i11 = abstractC42041zv4.A00;
                int i12 = c41871za.A01;
                if (i11 != i12) {
                    abstractC42041zv4.A00 = i12;
                    i10++;
                    arrayDeque.add(abstractC42041zv4);
                }
            }
        }
        int i13 = 0;
        while (!arrayDeque.isEmpty()) {
            AbstractC42041zv abstractC42041zv5 = (AbstractC42041zv) arrayDeque.poll();
            if (abstractC42041zv5 != null) {
                try {
                    abstractC42041zv5.A02();
                } catch (C10140cX e) {
                    AbstractC25841Lg.A07("NativeAnimatedNodesManager", "Native animation workaround, frame lost as result of race condition", e);
                }
            }
            if (abstractC42041zv5 instanceof C41861zZ) {
                C41861zZ c41861zZ = (C41861zZ) abstractC42041zv5;
                if (c41861zZ.A00 != -1) {
                    for (Map.Entry<String, Integer> entry : c41861zZ.A04.entrySet()) {
                        String key = entry.getKey();
                        AbstractC42041zv abstractC42041zv6 = c41861zZ.A02.A04.get(entry.getValue().intValue());
                        if (abstractC42041zv6 != null) {
                            if (abstractC42041zv6 instanceof C25451Jk) {
                                C25451Jk c25451Jk = (C25451Jk) abstractC42041zv6;
                                C1Jc c1Jc2 = c41861zZ.A03;
                                for (Map.Entry<String, Integer> entry2 : c25451Jk.A01.entrySet()) {
                                    String key2 = entry2.getKey();
                                    AbstractC42041zv abstractC42041zv7 = c25451Jk.A00.A04.get(entry2.getValue().intValue());
                                    if (abstractC42041zv7 == null) {
                                        illegalArgumentException = new IllegalArgumentException("Mapped style node does not exist");
                                    } else if (abstractC42041zv7 instanceof C41901zf) {
                                        C41901zf c41901zf = (C41901zf) abstractC42041zv7;
                                        List<C20K> list4 = c41901zf.A01;
                                        int size = list4.size();
                                        ArrayList arrayList = new ArrayList(size);
                                        for (int i14 = 0; i14 < size; i14++) {
                                            C20K c20k = list4.get(i14);
                                            if (c20k instanceof C20C) {
                                                AbstractC42041zv abstractC42041zv8 = c41901zf.A00.A04.get(((C20C) c20k).A00);
                                                if (abstractC42041zv8 == null) {
                                                    illegalArgumentException = new IllegalArgumentException("Mapped style node does not exist");
                                                } else if (abstractC42041zv8 instanceof C25521Js) {
                                                    dA04 = ((C25521Js) abstractC42041zv8).A04();
                                                } else {
                                                    Class<?> cls = abstractC42041zv8.getClass();
                                                    StringBuilder sb = new StringBuilder("Unsupported type of node used as a transform child node ");
                                                    sb.append(cls);
                                                    illegalArgumentException = new IllegalArgumentException(sb.toString());
                                                }
                                            } else {
                                                C12060fs.A0Y(c20k, "null cannot be cast to non-null type com.facebook.react.animated.TransformAnimatedNode.StaticTransformConfig");
                                                dA04 = ((C20B) c20k).A00;
                                            }
                                            arrayList.add(C1Je.A01(c20k.A00, Double.valueOf(dA04)));
                                        }
                                        c1Jc2.A00.put("transform", new C25421Jd(arrayList));
                                    } else if (abstractC42041zv7 instanceof C25521Js) {
                                        C25521Js c25521Js2 = (C25521Js) abstractC42041zv7;
                                        Object obj = c25521Js2 instanceof C25461Jl ? ((C25461Jl) c25521Js2).A02 : null;
                                        if (obj instanceof Integer) {
                                            iIntValue = ((Number) obj).intValue();
                                            c1Jc2.A01(key2, iIntValue);
                                        } else if (obj instanceof String) {
                                            c1Jc2.putString(key2, (String) obj);
                                        } else {
                                            c1Jc2.A00(key2, c25521Js2.A04());
                                        }
                                    } else if (abstractC42041zv7 instanceof C41821zV) {
                                        iIntValue = ((C41821zV) abstractC42041zv7).A04();
                                        c1Jc2.A01(key2, iIntValue);
                                    } else if (abstractC42041zv7 instanceof C1Jh) {
                                        ((C1Jh) abstractC42041zv7).A04(c1Jc2, key2);
                                    } else {
                                        Class<?> cls2 = abstractC42041zv7.getClass();
                                        StringBuilder sb2 = new StringBuilder("Unsupported type of node used in property node ");
                                        sb2.append(cls2);
                                        illegalArgumentException = new IllegalArgumentException(sb2.toString());
                                    }
                                    throw illegalArgumentException;
                                }
                            }
                            if (abstractC42041zv6 instanceof C25521Js) {
                                C25521Js c25521Js3 = (C25521Js) abstractC42041zv6;
                                Object obj2 = c25521Js3 instanceof C25461Jl ? ((C25461Jl) c25521Js3).A02 : null;
                                if (obj2 instanceof Integer) {
                                    c1Jc = c41861zZ.A03;
                                    iIntValue2 = ((Number) obj2).intValue();
                                    c1Jc.A01(key, iIntValue2);
                                } else if (obj2 instanceof String) {
                                    c41861zZ.A03.putString(key, (String) obj2);
                                } else {
                                    c41861zZ.A03.A00(key, c25521Js3.A04());
                                }
                            } else if (abstractC42041zv6 instanceof C41821zV) {
                                c1Jc = c41861zZ.A03;
                                iIntValue2 = ((C41821zV) abstractC42041zv6).A04();
                                c1Jc.A01(key, iIntValue2);
                            } else {
                                if (!(abstractC42041zv6 instanceof C1Jh)) {
                                    Class<?> cls3 = abstractC42041zv6.getClass();
                                    StringBuilder sb3 = new StringBuilder("Unsupported type of node used in property node ");
                                    sb3.append(cls3);
                                    illegalArgumentException = new IllegalArgumentException(sb3.toString());
                                    throw illegalArgumentException;
                                }
                                ((C1Jh) abstractC42041zv6).A04(c41861zZ.A03, key);
                            }
                        }
                    }
                    FabricUIManager fabricUIManager = c41861zZ.A01;
                    if (fabricUIManager != null) {
                        fabricUIManager.synchronouslyUpdateViewOnUIThread(c41861zZ.A00, c41861zZ.A03);
                    }
                }
            }
            if ((abstractC42041zv5 instanceof C25521Js) && (c20p = (c25521Js = (C25521Js) abstractC42041zv5).A02) != null) {
                double dA042 = c25521Js.A04();
                double d = c25521Js.A01;
                c20p.AHx(dA042 - d, d);
            }
            if (abstractC42041zv5 != null && (list2 = abstractC42041zv5.A03) != null) {
                for (AbstractC42041zv abstractC42041zv9 : list2) {
                    int i15 = abstractC42041zv9.A01 - 1;
                    abstractC42041zv9.A01 = i15;
                    int i16 = abstractC42041zv9.A00;
                    int i17 = c41871za.A01;
                    if (i16 != i17 && i15 == 0) {
                        abstractC42041zv9.A00 = i17;
                        i10++;
                        arrayDeque.add(abstractC42041zv9);
                    } else if (i16 == i17) {
                        i13++;
                    }
                }
            }
        }
        if (i3 == i10) {
            c41871za.A02 = false;
            return;
        }
        if (c41871za.A02) {
            return;
        }
        c41871za.A02 = true;
        AbstractC25841Lg.A05("NativeAnimatedNodesManager", "Detected animation cycle or disconnected graph. ");
        Iterator it3 = list.iterator();
        while (it3.hasNext()) {
            AbstractC42041zv abstractC42041zv10 = (AbstractC42041zv) it3.next();
            List<AbstractC42041zv> list5 = abstractC42041zv10.A03;
            String strA0A = list5 != null ? AbstractC11420ej.A0A(" ", "", "", list5, null) : null;
            AbstractC25841Lg.A05("NativeAnimatedNodesManager", AbstractC10410d4.A0G(abstractC42041zv10.A03(), (strA0A == null || AbstractC11310eY.A0A(strA0A)) ? "" : AbstractC10410d4.A0G(" children: ", strA0A)));
        }
        String strA0K = i13 > 0 ? AbstractC10410d4.A0K("cycles (", ")", i13) : "disconnected regions";
        StringBuilder sb4 = new StringBuilder("Looks like animated nodes graph has ");
        sb4.append(strA0K);
        sb4.append(", there are ");
        sb4.append(i3);
        sb4.append(" but toposort visited only ");
        sb4.append(i10);
        ReactSoftExceptionLogger.A00("NativeAnimatedNodesManager", new C1FH(new IllegalStateException(sb4.toString())));
    }

    public final void A03(int i) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null || !(abstractC42041zv instanceof C25521Js)) {
            throw C10140cX.A00("extractAnimatedNodeOffset: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        C25521Js c25521Js = (C25521Js) abstractC42041zv;
        c25521Js.A01 += c25521Js.A00;
        c25521Js.A00 = 0.0d;
    }

    public final void A04(int i) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null || !(abstractC42041zv instanceof C25521Js)) {
            throw C10140cX.A00("flattenAnimatedNodeOffset: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        C25521Js c25521Js = (C25521Js) abstractC42041zv;
        c25521Js.A00 += c25521Js.A01;
        c25521Js.A01 = 0.0d;
    }

    public final void A05(int i) {
        SparseArray<AnonymousClass201> sparseArray = this.A03;
        int size = sparseArray.size();
        int i2 = 0;
        while (true) {
            WritableNativeArray writableNativeArray = null;
            if (i2 >= size) {
                return;
            }
            AnonymousClass201 anonymousClass201ValueAt = sparseArray.valueAt(i2);
            if (anonymousClass201ValueAt.A00 == i) {
                if (anonymousClass201ValueAt.A02 != null) {
                    WritableNativeMap writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putBoolean("finished", false);
                    C25521Js c25521Js = anonymousClass201ValueAt.A01;
                    if (c25521Js == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    writableNativeMap.putDouble("value", c25521Js.A00);
                    C25521Js c25521Js2 = anonymousClass201ValueAt.A01;
                    if (c25521Js2 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    writableNativeMap.putDouble("offset", c25521Js2.A01);
                    Callback callback = anonymousClass201ValueAt.A02;
                    if (callback == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    callback.invoke(writableNativeMap);
                } else {
                    WritableNativeMap writableNativeMap2 = new WritableNativeMap();
                    writableNativeMap2.putInt("animationId", anonymousClass201ValueAt.A00);
                    writableNativeMap2.putBoolean("finished", false);
                    C25521Js c25521Js3 = anonymousClass201ValueAt.A01;
                    if (c25521Js3 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    writableNativeMap2.putDouble("value", c25521Js3.A00);
                    C25521Js c25521Js4 = anonymousClass201ValueAt.A01;
                    if (c25521Js4 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    writableNativeMap2.putDouble("offset", c25521Js4.A01);
                    writableNativeArray = new WritableNativeArray();
                    writableNativeArray.pushMap(writableNativeMap2);
                }
                sparseArray.removeAt(i2);
                if (writableNativeArray != null) {
                    this.A06.A0G("onNativeAnimatedModuleAnimationFinished", writableNativeArray);
                    return;
                }
                return;
            }
            i2++;
        }
    }

    public final void A06(int i) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null || !(abstractC42041zv instanceof C25521Js)) {
            throw C10140cX.A00("startListeningToAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        ((C25521Js) abstractC42041zv).A02 = null;
    }

    public final void A07(int i, double d) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null || !(abstractC42041zv instanceof C25521Js)) {
            throw C10140cX.A00("setAnimatedNodeOffset: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        ((C25521Js) abstractC42041zv).A01 = d;
        this.A05.put(i, abstractC42041zv);
    }

    public final void A08(int i, double d) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null || !(abstractC42041zv instanceof C25521Js)) {
            throw new C20370wX(AbstractC10410d4.A0K("setAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i));
        }
        A00(abstractC42041zv);
        ((C25521Js) abstractC42041zv).A00 = d;
        this.A05.put(i, abstractC42041zv);
    }

    public final void A09(int i, int i2) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null) {
            throw new C20370wX(AbstractC10410d4.A0K("connectAnimatedNodeToView: Animated node with tag [", "] does not exist", i));
        }
        if (!(abstractC42041zv instanceof C41861zZ)) {
            throw new C20370wX(AbstractC10410d4.A0K("connectAnimatedNodeToView: Animated node connected to view [", "] should be of type PropsAnimatedNode", i2));
        }
        FabricUIManager fabricUIManagerA03 = C1HA.A03(this.A06);
        if (fabricUIManagerA03 == null) {
            ReactSoftExceptionLogger.A00("NativeAnimatedNodesManager", new C1FH(AbstractC10410d4.A0C("connectAnimatedNodeToView: Animated node could not be connected to UIManager - uiManager disappeared for tag: ", i2)));
            return;
        }
        C41861zZ c41861zZ = (C41861zZ) abstractC42041zv;
        int i3 = c41861zZ.A00;
        if (i3 != -1) {
            throw new C20370wX(AbstractC10410d4.A0L("Animated node ", " is already attached to a view: ", ((AbstractC42041zv) c41861zZ).A02, i3));
        }
        c41861zZ.A00 = i2;
        c41861zZ.A01 = fabricUIManagerA03;
        this.A05.put(i, abstractC42041zv);
    }

    public final void A0A(int i, int i2) {
        SparseArray<AbstractC42041zv> sparseArray = this.A04;
        AbstractC42041zv abstractC42041zv = sparseArray.get(i);
        if (abstractC42041zv == null) {
            throw new C20370wX(AbstractC10410d4.A0K("connectAnimatedNodes: Animated node with tag (parent) [", "] does not exist", i));
        }
        AbstractC42041zv abstractC42041zv2 = sparseArray.get(i2);
        if (abstractC42041zv2 == null) {
            throw new C20370wX(AbstractC10410d4.A0K("connectAnimatedNodes: Animated node with tag (child) [", "] does not exist", i2));
        }
        List arrayList = abstractC42041zv.A03;
        if (arrayList == null) {
            arrayList = new ArrayList(1);
            abstractC42041zv.A03 = arrayList;
        }
        arrayList.add(abstractC42041zv2);
        if (abstractC42041zv2 instanceof C25461Jl) {
            C25461Jl c25461Jl = (C25461Jl) abstractC42041zv2;
            if (c25461Jl.A00 != null) {
                throw AnonymousClass000.A0Y("Parent already attached");
            }
            if (!(abstractC42041zv instanceof C25521Js)) {
                throw AnonymousClass000.A0V("Parent is of an invalid type");
            }
            c25461Jl.A00 = (C25521Js) abstractC42041zv;
        }
        this.A05.put(i2, abstractC42041zv2);
    }

    public final void A0B(int i, int i2) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null) {
            throw new C20370wX(AbstractC10410d4.A0K("disconnectAnimatedNodeFromView: Animated node with tag [", "] does not exist", i));
        }
        if (!(abstractC42041zv instanceof C41861zZ)) {
            throw new C20370wX(AbstractC10410d4.A0K("disconnectAnimatedNodeFromView: Animated node connected to view [", "] should be of type PropsAnimatedNode", i2));
        }
        C41861zZ c41861zZ = (C41861zZ) abstractC42041zv;
        int i3 = c41861zZ.A00;
        if (i3 != i2 && i3 != -1) {
            throw new C20370wX(AbstractC10410d4.A0L("Attempting to disconnect view that has not been connected with the given animated node: ", " but is connected to view ", i2, i3));
        }
        c41861zZ.A00 = -1;
    }

    public final void A0C(int i, int i2) {
        SparseArray<AbstractC42041zv> sparseArray = this.A04;
        AbstractC42041zv abstractC42041zv = sparseArray.get(i);
        if (abstractC42041zv == null) {
            throw new C20370wX(AbstractC10410d4.A0K("disconnectAnimatedNodes: Animated node with tag (parent) [", "] does not exist", i));
        }
        AbstractC42041zv abstractC42041zv2 = sparseArray.get(i2);
        if (abstractC42041zv2 == null) {
            throw new C20370wX(AbstractC10410d4.A0K("disconnectAnimatedNodes: Animated node with tag (child) [", "] does not exist", i2));
        }
        List<AbstractC42041zv> list = abstractC42041zv.A03;
        if (list != null) {
            if (abstractC42041zv2 instanceof C25461Jl) {
                C25461Jl c25461Jl = (C25461Jl) abstractC42041zv2;
                if (abstractC42041zv != c25461Jl.A00) {
                    throw AnonymousClass000.A0V("Invalid parent node provided");
                }
                c25461Jl.A00 = null;
            }
            list.remove(abstractC42041zv2);
        }
        this.A05.put(i2, abstractC42041zv2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public final void A0D(int i, ReadableMap readableMap) {
        AbstractC42041zv c25471Jm;
        SparseArray<AbstractC42041zv> sparseArray = this.A04;
        if (sparseArray.get(i) != null) {
            throw new C20370wX(AbstractC10410d4.A0K("createAnimatedNode: Animated node [", "] already exists", i));
        }
        String string = readableMap.getString("type");
        if (string != null) {
            switch (string.hashCode()) {
                case -1774341004:
                    if (string.equals("subtraction")) {
                        c25471Jm = new C25511Jr(this, readableMap);
                        break;
                    }
                    break;
                case -1226589444:
                    if (string.equals("addition")) {
                        c25471Jm = new C25491Jo(this, readableMap);
                        break;
                    }
                    break;
                case -1023368385:
                    if (string.equals("object")) {
                        c25471Jm = new C1Jh(this, readableMap);
                        break;
                    }
                    break;
                case 94842723:
                    if (string.equals("color")) {
                        c25471Jm = new C41821zV(this, this.A06, readableMap);
                        break;
                    }
                    break;
                case 106940784:
                    if (string.equals("props")) {
                        c25471Jm = new C41861zZ(this, readableMap);
                        break;
                    }
                    break;
                case 109780401:
                    if (string.equals("style")) {
                        c25471Jm = new C25451Jk(this, readableMap);
                        break;
                    }
                    break;
                case 111972721:
                    if (string.equals("value")) {
                        c25471Jm = new C25521Js(readableMap);
                        break;
                    }
                    break;
                case 364720301:
                    if (string.equals("division")) {
                        c25471Jm = new C25501Jp(this, readableMap);
                        break;
                    }
                    break;
                case 559331748:
                    if (string.equals("interpolation")) {
                        c25471Jm = new C25461Jl(readableMap);
                        break;
                    }
                    break;
                case 668845958:
                    if (string.equals("multiplication")) {
                        c25471Jm = new C1Jq(this, readableMap);
                        break;
                    }
                    break;
                case 1052666732:
                    if (string.equals("transform")) {
                        c25471Jm = new C41901zf(this, readableMap);
                        break;
                    }
                    break;
                case 1227434359:
                    if (string.equals("modulus")) {
                        c25471Jm = new C25481Jn(this, readableMap);
                        break;
                    }
                    break;
                case 1270488759:
                    if (string.equals("tracking")) {
                        c25471Jm = new C25431Ji(this, readableMap);
                        break;
                    }
                    break;
                case 1300649942:
                    if (string.equals("diffclamp")) {
                        c25471Jm = new C25471Jm(this, readableMap);
                        break;
                    }
                    break;
            }
            c25471Jm.A02 = i;
            sparseArray.put(i, c25471Jm);
            this.A05.put(i, c25471Jm);
            return;
        }
        throw new C20370wX(AbstractC10410d4.A0G("Unsupported node type: ", string));
    }

    public final void A0E(int i, ReadableMap readableMap) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null) {
            throw C10140cX.A00("updateAnimatedNode: Animated node [", "] does not exist", i);
        }
        if (abstractC42041zv instanceof C41821zV) {
            A00(abstractC42041zv);
            ((C41821zV) abstractC42041zv).A05(readableMap);
            this.A05.put(i, abstractC42041zv);
        }
    }

    public final void A0F(int i, String str, int i2) {
        if (str.startsWith("on")) {
            str = AbstractC10410d4.A0G("top", str.substring(2));
        }
        List<EventAnimationDriver> list = this.A07;
        Iterator<EventAnimationDriver> it = list.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            EventAnimationDriver next = it.next();
            EventAnimationDriver eventAnimationDriver = next;
            if (str.equals(eventAnimationDriver.eventName) && i == eventAnimationDriver.viewTag && i2 == ((AbstractC42041zv) eventAnimationDriver.valueNode).A02) {
                if (next != null) {
                    list.remove(next);
                }
            }
        }
        if ("topScroll".equals(str)) {
            A0F(i, "topScrollEnded", i2);
        }
    }

    public final void A0G(C20P c20p, int i) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null || !(abstractC42041zv instanceof C25521Js)) {
            throw C10140cX.A00("startListeningToAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        ((C25521Js) abstractC42041zv).A02 = c20p;
    }

    public final void A0H(Callback callback, int i) {
        AbstractC42041zv abstractC42041zv = this.A04.get(i);
        if (abstractC42041zv == null || !(abstractC42041zv instanceof C25521Js)) {
            throw new C20370wX(AbstractC10410d4.A0K("getValue: Animated node with tag [", "] does not exist or is not a 'value' node", i));
        }
        double dA04 = ((C25521Js) abstractC42041zv).A04();
        if (callback != null) {
            callback.invoke(Double.valueOf(dA04));
            return;
        }
        AbstractC05910Op abstractC05910Op = this.A06;
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putInt("tag", i);
        writableNativeMap.putDouble("value", dA04);
        abstractC05910Op.A0G("onNativeAnimatedModuleGetValue", writableNativeMap);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A0I(Callback callback, ReadableMap readableMap, int i, int i2) {
        AnonymousClass201 c41921zh;
        C41911zg c41911zg;
        AbstractC42041zv abstractC42041zv = this.A04.get(i2);
        if (abstractC42041zv == null) {
            throw new C20370wX(AbstractC10410d4.A0K("startAnimatingNode: Animated node [", "] does not exist", i2));
        }
        if (!(abstractC42041zv instanceof C25521Js)) {
            throw new C20370wX(AbstractC10410d4.A0K("startAnimatingNode: Animated node [", "] should be of type ValueAnimatedNode", i2));
        }
        SparseArray<AnonymousClass201> sparseArray = this.A03;
        AnonymousClass201 anonymousClass201 = sparseArray.get(i);
        if (anonymousClass201 != null) {
            anonymousClass201.A01(readableMap);
            return;
        }
        String string = readableMap.getString("type");
        if (string != null) {
            int iHashCode = string.hashCode();
            if (iHashCode != -1266514778) {
                if (iHashCode != -895679987) {
                    if (iHashCode == 95459258 && string.equals("decay")) {
                        C41941zj c41941zj = new C41941zj();
                        c41941zj.A06 = -1L;
                        c41941zj.A05 = 1;
                        c41941zj.A04 = 1;
                        c41911zg = c41941zj;
                        c41911zg.A01(readableMap);
                        c41921zh = c41911zg;
                    }
                } else if (string.equals("spring")) {
                    c41921zh = new C41921zh(readableMap);
                }
            } else if (string.equals("frames")) {
                C41911zg c41911zg2 = new C41911zg();
                c41911zg2.A05 = -1L;
                c41911zg2.A06 = new double[0];
                c41911zg2.A03 = 1;
                c41911zg2.A02 = 1;
                c41911zg = c41911zg2;
                c41911zg.A01(readableMap);
                c41921zh = c41911zg;
            }
            c41921zh.A00 = i;
            c41921zh.A02 = callback;
            c41921zh.A01 = (C25521Js) abstractC42041zv;
            sparseArray.put(i, c41921zh);
            return;
        }
        throw new C20370wX(AbstractC10410d4.A0Q("startAnimatingNode: Unsupported animation type [", "]: ", string, i2));
    }

    public final void A0J(ReadableMap readableMap, String str, int i) {
        int i2 = readableMap.getInt("animatedValueTag");
        AbstractC42041zv abstractC42041zv = this.A04.get(i2);
        if (abstractC42041zv == null) {
            throw new C20370wX(AbstractC10410d4.A0K("addAnimatedEventToView: Animated node with tag [", "] does not exist", i2));
        }
        if (!(abstractC42041zv instanceof C25521Js)) {
            throw new C20370wX(AbstractC10410d4.A0W("addAnimatedEventToView: Animated node on view [", "] connected to event handler (", str, ") should be of type ValueAnimatedNode", i));
        }
        ReadableArray array = readableMap.getArray("nativeEventPath");
        if (array == null) {
            throw new IllegalStateException("Required value was null.");
        }
        ArrayList arrayList = new ArrayList(array.size());
        int size = array.size();
        for (int i3 = 0; i3 < size; i3++) {
            String string = array.getString(i3);
            if (string == null) {
                throw new IllegalStateException("Required value was null.");
            }
            arrayList.add(string);
        }
        if (str.startsWith("on")) {
            str = AbstractC10410d4.A0G("top", str.substring(2));
        }
        this.A07.add(new EventAnimationDriver(str, i, arrayList, (C25521Js) abstractC42041zv));
        if ("topScroll".equals(str)) {
            A0J(readableMap, "topScrollEnded", i);
        }
    }

    @Override // X.C20N
    public final void AEG(final AnonymousClass215<?> anonymousClass215) {
        C12060fs.A0P(anonymousClass215, 0);
        if (AnonymousClass075.A01()) {
            A01(this, anonymousClass215);
        } else {
            AnonymousClass075.A00(new Runnable() { // from class: X.202
                public static final String __redex_internal_original_name = "NativeAnimatedNodesManager$onEventDispatch$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C41871za.A01(this.A00, anonymousClass215);
                }
            });
        }
    }
}
