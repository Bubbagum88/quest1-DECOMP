package com.google.common.collect;

import X.AnonymousClass000;
import com.google.common.base.Supplier;
import java.io.Serializable;
import java.util.List;

/* loaded from: classes.dex */
public final class MultimapBuilder$ArrayListSupplier<V> implements Supplier<List<V>>, Serializable {
    public final int expectedValuesPerKey = 2;

    @Override // com.google.common.base.Supplier
    public final /* bridge */ /* synthetic */ Object get() {
        return AnonymousClass000.A0u(this.expectedValuesPerKey);
    }
}
