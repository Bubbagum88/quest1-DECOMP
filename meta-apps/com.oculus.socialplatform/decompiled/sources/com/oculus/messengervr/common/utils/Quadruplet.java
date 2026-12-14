package com.oculus.messengervr.common.utils;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Quadruplet<A, B, C, D> {
    public final A first;
    public final D forth;
    public final B second;
    public final C third;

    public Quadruplet(A a, B b, C c, D d) {
        this.first = a;
        this.second = b;
        this.third = c;
        this.forth = d;
    }

    public static <A, B, C, D> Quadruplet<A, B, C, D> fromArray(Object[] objArr) {
        return new Quadruplet<>(C1Ge.A0d(objArr), C1Gd.A0h(objArr), C1Gd.A0i(objArr), C1Gc.A0o(objArr));
    }
}
