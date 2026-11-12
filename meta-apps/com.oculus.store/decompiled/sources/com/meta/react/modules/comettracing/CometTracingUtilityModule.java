package com.meta.react.modules.comettracing;

import X.AbstractC05910Op;
import X.AbstractC14330kT;
import X.AbstractC15090lz;
import X.AnonymousClass035;
import X.C12060fs;
import X.C14340kV;
import X.C14350kW;
import X.C17850rZ;
import X.C2O1;
import X.C2RN;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;

@ReactModule(name = "CometTracingUtilityModule")
/* loaded from: classes.dex */
public final class CometTracingUtilityModule extends AbstractC15090lz {
    public boolean A00;
    public final C2O1<Integer, C2RN> A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public CometTracingUtilityModule(AbstractC05910Op abstractC05910Op, C2O1<? super Integer, C2RN> c2o1) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        C12060fs.A0P(c2o1, 1);
        this.A01 = c2o1;
    }

    @Override // X.AbstractC15090lz
    public final WritableMap getLoggedAnnotations() {
        WritableNativeMap writableNativeMap;
        Map<String, String> map;
        WritableNativeMap writableNativeMap2;
        Map<String, Long> map2;
        WritableNativeMap writableNativeMap3;
        Map<String, Integer> map3;
        WritableNativeMap writableNativeMap4;
        Map<String, Boolean> map4;
        WritableNativeMap writableNativeMap5 = new WritableNativeMap();
        C14340kV c14340kV = C14340kV.A00;
        synchronized (c14340kV) {
            writableNativeMap = new WritableNativeMap();
            map = C14340kV.A04;
            for (Map.Entry<String, String> entry : map.entrySet()) {
                writableNativeMap.putString(entry.getKey(), entry.getValue());
            }
        }
        writableNativeMap5.putMap("string", writableNativeMap);
        synchronized (c14340kV) {
            writableNativeMap2 = new WritableNativeMap();
            map2 = C14340kV.A03;
            for (Map.Entry<String, Long> entry2 : map2.entrySet()) {
                writableNativeMap2.putLong(entry2.getKey(), entry2.getValue().longValue());
            }
        }
        writableNativeMap5.putMap("double", writableNativeMap2);
        synchronized (c14340kV) {
            writableNativeMap3 = new WritableNativeMap();
            map3 = C14340kV.A02;
            for (Map.Entry<String, Integer> entry3 : map3.entrySet()) {
                writableNativeMap3.putInt(entry3.getKey(), entry3.getValue().intValue());
            }
        }
        writableNativeMap5.putMap("int", writableNativeMap3);
        synchronized (c14340kV) {
            writableNativeMap4 = new WritableNativeMap();
            map4 = C14340kV.A01;
            for (Map.Entry<String, Boolean> entry4 : map4.entrySet()) {
                writableNativeMap4.putBoolean(entry4.getKey(), entry4.getValue().booleanValue());
            }
        }
        writableNativeMap5.putMap("bool", writableNativeMap4);
        synchronized (c14340kV) {
            map.clear();
            map3.clear();
            map2.clear();
            map4.clear();
        }
        return writableNativeMap5;
    }

    @Override // X.AbstractC15090lz
    public final WritableMap getRelayMetadata() {
        int i;
        int i2;
        int i3;
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        boolean z = AbstractC14330kT.A00;
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        Map<String, C14350kW> map = AbstractC14330kT.A01;
        Iterator<Map.Entry<String, C14350kW>> it = map.entrySet().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Map.Entry<String, C14350kW> next = it.next();
            String key = next.getKey();
            C14350kW value = next.getValue();
            if (value == null || value.A00) {
                arrayList2.add(key);
            } else {
                arrayList.add(key);
            }
        }
        if (map.isEmpty()) {
            i = 0;
        } else {
            Iterator<Map.Entry<String, C14350kW>> it2 = map.entrySet().iterator();
            i = 0;
            while (it2.hasNext()) {
                if (it2.next().getValue() == null) {
                    i++;
                }
            }
        }
        if (map.isEmpty()) {
            i2 = 0;
        } else {
            Iterator<Map.Entry<String, C14350kW>> it3 = map.entrySet().iterator();
            i2 = 0;
            while (it3.hasNext()) {
                C14350kW value2 = it3.next().getValue();
                if (value2 != null && value2.A00) {
                    i2++;
                }
            }
        }
        Map<String, Boolean> map2 = AbstractC14330kT.A02;
        if (map2.isEmpty()) {
            i3 = 0;
        } else {
            Iterator<Map.Entry<String, Boolean>> it4 = map2.entrySet().iterator();
            i3 = 0;
            while (it4.hasNext()) {
                if (it4.next().getValue().booleanValue()) {
                    i3++;
                }
            }
        }
        int size = map2.size();
        int size2 = map.size();
        String str = (i != 0 || AbstractC14330kT.A00) ? "CACHE_MISS" : i2 != 0 ? "CACHE_EXPIRED" : size2 > 0 ? "CACHE_HIT" : null;
        int size3 = AbstractC14330kT.A03.size();
        boolean z2 = i3 == size;
        writableNativeMap.putString("relayCacheScenario", str);
        writableNativeMap.putInt("relayPrefetchQueryCompletedCount", size);
        writableNativeMap.putInt("relayPrefetchQueryAttemptedCount", size3);
        writableNativeMap.putInt("relayCacheCount", size2);
        writableNativeMap.putBoolean("relayPrefetchSuccess", z2);
        writableNativeMap.putArray("cachedQueries", Arguments.fromList(arrayList));
        writableNativeMap.putArray("nonCachedQueries", Arguments.fromList(arrayList2));
        return writableNativeMap;
    }

    @Override // X.AbstractC15090lz
    public final void registerProcessStartQPLAnnotations(double d) {
        this.A01.ABE(Integer.valueOf((int) d));
    }

    @Override // X.AbstractC15090lz
    public final void setInitialized() {
        this.A00 = true;
    }

    @Override // X.AbstractC15090lz
    public final boolean wasInitialized() {
        return this.A00;
    }

    public /* synthetic */ CometTracingUtilityModule(AbstractC05910Op abstractC05910Op, C2O1 c2o1, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? new C17850rZ(20) : c2o1);
    }
}
