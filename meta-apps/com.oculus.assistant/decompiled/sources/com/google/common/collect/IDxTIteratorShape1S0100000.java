package com.google.common.collect;

import X.AnonymousClass057;
import X.C02J;
import com.google.common.base.Function;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class IDxTIteratorShape1S0100000 extends C02J {
    public Object A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTIteratorShape1S0100000(Object obj, Iterator it, int i) {
        super(it);
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C02J
    public final /* bridge */ /* synthetic */ Object A00(Object obj) {
        return this.A01 != 0 ? new AnonymousClass057(this, (Map.Entry) obj) : new ImmutableEntry(obj, ((Function) this.A00).apply(obj));
    }
}
