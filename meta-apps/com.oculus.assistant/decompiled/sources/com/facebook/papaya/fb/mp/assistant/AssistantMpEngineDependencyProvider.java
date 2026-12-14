package com.facebook.papaya.fb.mp.assistant;

import X.AnonymousClass000;
import X.C02940Rv;
import X.C09d;
import X.C0R7;
import X.C0S9;
import X.C0uI;
import com.facebook.models.ModelLoader;
import com.facebook.papaya.client.type.PapayaRestrictions;
import com.facebook.papaya.mp.engine.IMpEngineDependencyProvider;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes2.dex */
public final class AssistantMpEngineDependencyProvider extends IMpEngineDependencyProvider {
    public static final C0uI Companion = new Object() { // from class: X.0uI
    };

    private final native void initHybrid(ModelLoader modelLoader, Map map, Map map2, Map map3, String str, Map map4, String str2);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0uI] */
    static {
        C0R7.A05("papaya-mp-assistant-engine");
    }

    private final Map convertExecutorRestrictions(Map map) {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            linkedHashMap.put(A0W.getKey(), ((PapayaRestrictions) A0W.getValue()).A00());
        }
        int size = linkedHashMap.size();
        if (size == 0) {
            C09d c09d = C09d.A00;
            C02940Rv.A09(c09d, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            return c09d;
        }
        if (size != 1) {
            return new LinkedHashMap(linkedHashMap);
        }
        Map.Entry A0W2 = AnonymousClass000.A0W(AnonymousClass000.A0V(linkedHashMap));
        Map singletonMap = Collections.singletonMap(A0W2.getKey(), A0W2.getValue());
        C02940Rv.A03(singletonMap);
        return singletonMap;
    }

    public AssistantMpEngineDependencyProvider(ModelLoader modelLoader, Map map, Map map2, Map map3, String str, Map map4, String str2) {
        C0S9.A1B(modelLoader, map);
        C0S9.A1C(map2, map3, map4);
        C02940Rv.A07(str2, 7);
        initHybrid(modelLoader, convertExecutorRestrictions(map), map2, map3, str, map4, str2);
    }
}
