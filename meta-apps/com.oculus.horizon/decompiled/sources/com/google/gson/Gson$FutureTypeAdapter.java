package com.google.gson;

import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C002103b;
import kotlin.C03Y;
import kotlin.C08j;

/* loaded from: classes.dex */
public class Gson$FutureTypeAdapter<T> extends C08j<T> {
    public C08j<T> A00;

    @Override // kotlin.C08j
    public final T A02(C002103b c002103b) throws IOException {
        C08j<T> c08j = this.A00;
        if (c08j != null) {
            return c08j.A02(c002103b);
        }
        throw AnonymousClass000.A0I();
    }

    @Override // kotlin.C08j
    public final void A03(C03Y c03y, T t) throws IOException {
        C08j<T> c08j = this.A00;
        if (c08j == null) {
            throw AnonymousClass000.A0I();
        }
        c08j.A03(c03y, t);
    }
}
