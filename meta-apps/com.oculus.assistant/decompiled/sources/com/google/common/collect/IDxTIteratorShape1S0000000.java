package com.google.common.collect;

import X.C02J;
import X.C0By;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class IDxTIteratorShape1S0000000 extends C02J {
    public final int A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTIteratorShape1S0000000(Iterator it, int i) {
        super(it);
        this.A00 = i;
    }

    @Override // X.C02J
    public final /* bridge */ /* synthetic */ Object A00(Object obj) {
        switch (this.A00) {
            case 0:
                return ((Map.Entry) obj).getKey();
            case 1:
                return ((Map.Entry) obj).getValue();
            default:
                return ((C0By) obj).A01();
        }
    }
}
