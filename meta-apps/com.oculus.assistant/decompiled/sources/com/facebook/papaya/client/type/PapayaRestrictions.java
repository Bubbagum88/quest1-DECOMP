package com.facebook.papaya.client.type;

import X.AnonymousClass000;
import X.C02940Rv;
import X.EnumC10590so;
import com.google.common.collect.ImmutableMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public final class PapayaRestrictions {
    public final Map A00 = AnonymousClass000.A0T();

    public final ImmutableMap A00() {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        Iterator A0V = AnonymousClass000.A0V(this.A00);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            builder.put(((EnumC10590so) A0W.getKey()).identifier, Long.valueOf(((Number) A0W.getValue()).longValue()));
        }
        ImmutableMap build = builder.build();
        C02940Rv.A03(build);
        return build;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !C02940Rv.A0D(getClass(), obj.getClass())) {
            return false;
        }
        return C02940Rv.A0D(this.A00, ((PapayaRestrictions) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
