package com.facebook.papaya.client.engine.impl;

import X.AnonymousClass000;
import X.C02940Rv;
import X.C0LX;
import X.C0R7;
import X.C0S9;
import android.content.Context;
import android.os.Bundle;
import com.facebook.papaya.client.engine.IEngineFactory;
import com.facebook.papaya.client.executor.IExecutorFactory;
import com.facebook.papaya.client.transport.ITransport;
import com.facebook.papaya.client.type.PapayaRestrictions;
import com.google.common.collect.ImmutableMap;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public final class EngineFactory extends IEngineFactory {
    private final native void initHybrid(ITransport iTransport, Map map, Map map2);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EngineFactory(Context context, Map map, Bundle bundle, Map map2, List list, ITransport iTransport) {
        super(context);
        C0S9.A1B(context, map);
        C02940Rv.A07(bundle, 3);
        C02940Rv.A07(map2, 4);
        C02940Rv.A07(list, 5);
        C02940Rv.A07(iTransport, 6);
        C0R7.A05("papaya-engine");
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C0R7.A06(AnonymousClass000.A0K(it), 16);
        }
        HashMap A0T = AnonymousClass000.A0T();
        Iterator A0V = AnonymousClass000.A0V(map2);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            A0T.put(A0W.getKey(), ((PapayaRestrictions) A0W.getValue()).A00());
        }
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        Iterator A0V2 = AnonymousClass000.A0V(map);
        while (A0V2.hasNext()) {
            Map.Entry A0W2 = AnonymousClass000.A0W(A0V2);
            String A0k = C0S9.A0k(A0W2);
            try {
                builder.put(A0k, (IExecutorFactory) ((Class) A0W2.getValue()).getConstructor(Context.class, Bundle.class).newInstance(context, bundle.getBundle(A0k)));
                C0LX.A0E(A0k, "PapayaEngineFactory", "Registered executor factory: %s");
            } catch (Exception e) {
                C0LX.A0N("PapayaEngineFactory", "Failed to instantiate ExecutorFactory implementation", e);
            }
        }
        ImmutableMap build = builder.build();
        C02940Rv.A03(build);
        initHybrid(iTransport, build, A0T);
    }
}
