package com.google.gson;

import java.io.IOException;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C03Y;
import kotlin.C08j;

/* loaded from: classes.dex */
public class Gson$3 extends C08j<Number> {
    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Number number) throws IOException {
        if (number == null) {
            c03y.A09();
        } else {
            c03y.A0E(number.toString());
        }
    }

    @Override // kotlin.C08j
    public final /* bridge */ /* synthetic */ Number A02(C002103b c002103b) throws IOException {
        if (c002103b.A0F() != AnonymousClass004.A0D) {
            return Long.valueOf(c002103b.A0E());
        }
        c002103b.A0O();
        return null;
    }
}
