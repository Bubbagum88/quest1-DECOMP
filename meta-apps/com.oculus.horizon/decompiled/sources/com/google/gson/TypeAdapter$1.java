package com.google.gson;

import java.io.IOException;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C03Y;
import kotlin.C08j;

/* JADX INFO: Add missing generic type declarations: [T] */
/* loaded from: classes.dex */
public class TypeAdapter$1<T> extends C08j<T> {
    public final /* synthetic */ C08j A00;

    public TypeAdapter$1(C08j c08j) {
        this.A00 = c08j;
    }

    @Override // kotlin.C08j
    public final void A03(C03Y c03y, T t) throws IOException {
        if (t == null) {
            c03y.A09();
        } else {
            this.A00.A03(c03y, t);
        }
    }

    @Override // kotlin.C08j
    public final T A02(C002103b c002103b) throws IOException {
        if (c002103b.A0F() != AnonymousClass004.A0D) {
            return (T) this.A00.A02(c002103b);
        }
        c002103b.A0O();
        return null;
    }
}
