package X;

import com.facebook.assistant.sdk.mobileconfig.OacrConfigInterface;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.MCValueUnion;
import com.facebook.messenger.assistant.thrift.TMCValue;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0f3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05830f3 implements OacrConfigInterface {
    public HashMap A00;
    public final C05410dv A01;

    @Override // com.facebook.assistant.sdk.mobileconfig.OacrConfigInterface
    public final Map getAllOacrDeviceConfigs() {
        HashMap hashMap = this.A00;
        LinkedHashMap linkedHashMap = new LinkedHashMap(C012109a.A01(hashMap.size()));
        Iterator it = hashMap.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(it);
            Object key = A0W.getKey();
            C06100ft c06100ft = (C06100ft) A0W.getValue();
            Object[] objArr = new Object[4];
            Boolean bool = c06100ft.A00;
            if (bool != null) {
                objArr[0] = bool;
            }
            Long l = c06100ft.A02;
            if (l != null) {
                Object valueOf = Long.valueOf(l.longValue());
                if (valueOf == null) {
                    valueOf = HyperThriftBase.A02;
                }
                objArr[1] = valueOf;
            }
            Double d = c06100ft.A01;
            if (d != null) {
                Object valueOf2 = Double.valueOf(d.doubleValue());
                if (valueOf2 == null) {
                    valueOf2 = HyperThriftBase.A02;
                }
                objArr[2] = valueOf2;
            }
            String str = c06100ft.A03;
            if (str != null) {
                objArr[3] = str;
            }
            Object[] objArr2 = new Object[4];
            System.arraycopy(objArr, 0, objArr2, 0, 4);
            MCValueUnion mCValueUnion = new MCValueUnion();
            mCValueUnion.A02("com.facebook.messenger.assistant.thrift.MCValueUnion", objArr2);
            mCValueUnion.A01();
            Object[] objArr3 = new Object[2];
            System.arraycopy(new Object[]{mCValueUnion, false}, 0, objArr3, 0, 2);
            TMCValue tMCValue = new TMCValue();
            tMCValue.A02("com.facebook.messenger.assistant.thrift.TMCValue", objArr3);
            linkedHashMap.put(key, tMCValue);
        }
        return linkedHashMap;
    }

    @Override // com.facebook.assistant.sdk.mobileconfig.OacrConfigInterface, com.facebook.assistant.oacr.MobileConfigProvider
    public final void logExposureForNative(int i) {
    }

    @Override // com.facebook.assistant.sdk.mobileconfig.OacrConfigInterface
    public final void refreshOacrDeviceConfigs() {
        this.A00 = A00(this.A01);
    }

    public C05830f3(C05410dv c05410dv) {
        this.A01 = c05410dv;
        this.A00 = A00(c05410dv);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final HashMap A00(C05410dv c05410dv) {
        C06100ft c06100ft;
        HashMap A0T = AnonymousClass000.A0T();
        if (c05410dv != null) {
            Map map = C05410dv.A03;
            Set A09 = AnonymousClass003.A09(map.keySet());
            Map map2 = C05410dv.A00;
            Set A01 = A01(AnonymousClass003.A09(map2.keySet()), A09);
            Map map3 = C05410dv.A01;
            Set A012 = A01(AnonymousClass003.A09(map3.keySet()), A01);
            Map map4 = C05410dv.A02;
            Iterator it = A01(AnonymousClass003.A09(map4.keySet()), A012).iterator();
            while (it.hasNext()) {
                Integer valueOf = Integer.valueOf(((Number) it.next()).intValue());
                String str = (String) map.get(valueOf);
                if (str != null) {
                    c06100ft = new C06100ft(null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, str, 23);
                } else {
                    Boolean bool = (Boolean) map2.get(valueOf);
                    if (bool != null) {
                        c06100ft = new C06100ft(bool, null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 30);
                    } else {
                        Number number = (Number) map3.get(valueOf);
                        if (number != null) {
                            c06100ft = new C06100ft(null, Double.valueOf(number.doubleValue()), 0 == true ? 1 : 0, 0 == true ? 1 : 0, 27);
                        } else {
                            Number number2 = (Number) map4.get(valueOf);
                            if (number2 != null) {
                                c06100ft = new C06100ft(null, 0 == true ? 1 : 0, Long.valueOf(number2.longValue()), 0 == true ? 1 : 0, 29);
                            }
                        }
                    }
                }
                A0T.put(valueOf, c06100ft);
            }
        }
        return A0T;
    }

    public static final Set A01(Iterable iterable, Set set) {
        int size;
        C02940Rv.A08(set, iterable);
        if (iterable instanceof Collection) {
            int size2 = ((Collection) iterable).size();
            if (Integer.valueOf(size2) != null) {
                size = set.size() + size2;
                LinkedHashSet linkedHashSet = new LinkedHashSet(C012109a.A01(size));
                linkedHashSet.addAll(set);
                C00E.A0D(iterable, linkedHashSet);
                return linkedHashSet;
            }
        }
        size = set.size() << 1;
        LinkedHashSet linkedHashSet2 = new LinkedHashSet(C012109a.A01(size));
        linkedHashSet2.addAll(set);
        C00E.A0D(iterable, linkedHashSet2);
        return linkedHashSet2;
    }
}
