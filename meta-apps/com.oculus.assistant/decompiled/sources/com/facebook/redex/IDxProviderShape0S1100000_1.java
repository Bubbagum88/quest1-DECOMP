package com.facebook.redex;

import X.AnonymousClass002;
import X.C08J;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes2.dex */
public class IDxProviderShape0S1100000_1 implements C08J {
    public Object A00;
    public String A01;
    public final int A02;

    public IDxProviderShape0S1100000_1(String str, AtomicInteger atomicInteger, int i) {
        this.A02 = i;
        this.A01 = str;
        this.A00 = atomicInteger;
    }

    @Override // X.C08J
    public final Object get() {
        return AnonymousClass002.A01(this.A01, ((AtomicInteger) this.A00).getAndIncrement());
    }
}
