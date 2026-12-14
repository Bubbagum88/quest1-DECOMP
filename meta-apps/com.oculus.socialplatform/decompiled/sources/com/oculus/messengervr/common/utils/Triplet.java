package com.oculus.messengervr.common.utils;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Triplet<A, B, C> {
    public final A first;
    public final B second;
    public final C third;

    public Triplet(A a, B b, C c) {
        this.first = a;
        this.second = b;
        this.third = c;
    }

    public static <A, B, C> Triplet<A, B, C> fromArray(Object[] objArr) {
        return new Triplet<>(C1Ge.A0d(objArr), C1Gd.A0h(objArr), C1Gd.A0i(objArr));
    }
}
