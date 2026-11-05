package com.google.gson.internal.bind;

import java.io.IOException;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C03Y;
import kotlin.C08j;

/* loaded from: classes.dex */
public class TypeAdapters$12 extends C08j<Number> {
    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
        c03y.A0C(number);
    }

    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
        if (c002103b.A0F() != AnonymousClass004.A0D) {
            return Float.valueOf((float) c002103b.A0B());
        }
        c002103b.A0O();
        return null;
    }
}
