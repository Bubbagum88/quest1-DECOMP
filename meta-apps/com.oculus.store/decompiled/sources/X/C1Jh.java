package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import java.util.List;

/* renamed from: X.1Jh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Jh extends AbstractC42041zv {
    public final C41871za A00;
    public final C1Jc A01;

    public C1Jh(C41871za c41871za, ReadableMap readableMap) {
        this.A00 = c41871za;
        this.A01 = C1Jc.A01.A02(readableMap);
    }

    private final C25421Jd A00(ReadableArray readableArray) {
        List<Object> list;
        Object objValueOf;
        double dA04;
        Object string;
        int iA04;
        if (readableArray == null) {
            return null;
        }
        C25421Jd c25421Jd = new C25421Jd();
        int size = readableArray.size();
        for (int i = 0; i < size; i++) {
            switch (readableArray.getType(i).ordinal()) {
                case 0:
                    c25421Jd.A00.add(null);
                case 1:
                    boolean z = readableArray.getBoolean(i);
                    list = c25421Jd.A00;
                    objValueOf = Boolean.valueOf(z);
                    list.add(objValueOf);
                case 2:
                    dA04 = readableArray.getDouble(i);
                    list = c25421Jd.A00;
                    objValueOf = Double.valueOf(dA04);
                    list.add(objValueOf);
                case 3:
                    string = readableArray.getString(i);
                    c25421Jd.A00.add(string);
                case 4:
                    ReadableMap map = readableArray.getMap(i);
                    if (map != null && map.hasKey("nodeTag") && map.getType("nodeTag") == ReadableType.Number) {
                        AbstractC42041zv abstractC42041zv = this.A00.A04.get(map.getInt("nodeTag"));
                        if (abstractC42041zv == null) {
                            throw AnonymousClass000.A0V("Mapped value node does not exist");
                        }
                        if (abstractC42041zv instanceof C25521Js) {
                            C25521Js c25521Js = (C25521Js) abstractC42041zv;
                            string = c25521Js instanceof C25461Jl ? ((C25461Jl) c25521Js).A02 : null;
                            if (string instanceof Integer) {
                                iA04 = AnonymousClass001.A0B(string);
                            } else if (!(string instanceof String)) {
                                dA04 = c25521Js.A04();
                                list = c25421Jd.A00;
                                objValueOf = Double.valueOf(dA04);
                                list.add(objValueOf);
                            }
                        } else if (abstractC42041zv instanceof C41821zV) {
                            iA04 = ((C41821zV) abstractC42041zv).A04();
                        }
                        c25421Jd.pushInt(iA04);
                    } else {
                        string = A01(readableArray.getMap(i));
                    }
                    c25421Jd.A00.add(string);
                    break;
                case 5:
                    string = A00(readableArray.getArray(i));
                    c25421Jd.A00.add(string);
                default:
                    throw C03580Fe.A00();
            }
        }
        return c25421Jd;
    }

    private final C1Jc A01(ReadableMap readableMap) {
        Object objA01;
        int iA0B;
        String string;
        double dA04;
        if (readableMap == null) {
            return null;
        }
        C1Jc c1Jc = new C1Jc();
        ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = readableMap.keySetIterator();
        while (readableMapKeySetIteratorKeySetIterator.AAn()) {
            String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
            switch (readableMap.getType(strACv).ordinal()) {
                case 0:
                    C12060fs.A0I(c1Jc, strACv).put(strACv, null);
                case 1:
                    c1Jc.putBoolean(strACv, readableMap.getBoolean(strACv));
                case 2:
                    dA04 = readableMap.getDouble(strACv);
                    c1Jc.A00(strACv, dA04);
                case 3:
                    string = readableMap.getString(strACv);
                    c1Jc.putString(strACv, string);
                case 4:
                    ReadableMap map = readableMap.getMap(strACv);
                    if (map != null && map.hasKey("nodeTag") && map.getType("nodeTag") == ReadableType.Number) {
                        AbstractC42041zv abstractC42041zv = this.A00.A04.get(map.getInt("nodeTag"));
                        if (abstractC42041zv == null) {
                            throw AnonymousClass000.A0V("Mapped value node does not exist");
                        }
                        if (abstractC42041zv instanceof C25521Js) {
                            C25521Js c25521Js = (C25521Js) abstractC42041zv;
                            Object obj = c25521Js instanceof C25461Jl ? ((C25461Jl) c25521Js).A02 : null;
                            if (obj instanceof Integer) {
                                iA0B = AnonymousClass001.A0B(obj);
                            } else if (obj instanceof String) {
                                string = (String) obj;
                                c1Jc.putString(strACv, string);
                            } else {
                                dA04 = c25521Js.A04();
                                c1Jc.A00(strACv, dA04);
                            }
                        } else if (abstractC42041zv instanceof C41821zV) {
                            iA0B = ((C41821zV) abstractC42041zv).A04();
                        }
                        c1Jc.A01(strACv, iA0B);
                    } else {
                        objA01 = A01(map);
                        C12060fs.A0I(c1Jc, strACv).put(strACv, objA01);
                    }
                    break;
                case 5:
                    objA01 = A00(readableMap.getArray(strACv));
                    C12060fs.A0I(c1Jc, strACv).put(strACv, objA01);
                default:
                    throw C03580Fe.A00();
            }
        }
        return c1Jc;
    }

    @Override // X.AbstractC42041zv
    public final String A03() {
        return AnonymousClass002.A0l(this.A01, "]: mConfig: ", AnonymousClass001.A0p("ObjectAnimatedNode[", this.A02));
    }

    public final void A04(C1Jc c1Jc, String str) {
        Object objA00;
        C12060fs.A0P(str, 0);
        C1Jc c1Jc2 = this.A01;
        ReadableType type = c1Jc2.getType("value");
        if (type == ReadableType.Map) {
            objA00 = A01(c1Jc2.getMap("value"));
        } else {
            if (type != ReadableType.Array) {
                throw AnonymousClass000.A0V("Invalid value type for ObjectAnimatedNode");
            }
            objA00 = A00(c1Jc2.getArray("value"));
        }
        c1Jc.A00.put(str, objA00);
    }
}
