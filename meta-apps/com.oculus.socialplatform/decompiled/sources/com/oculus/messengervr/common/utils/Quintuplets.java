package com.oculus.messengervr.common.utils;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Quintuplets<A, B, C, D, E> {
    public final E fifth;
    public final A first;
    public final D forth;
    public final B second;
    public final C third;

    public Quintuplets(A a, B b, C c, D d, E e) {
        this.first = a;
        this.second = b;
        this.third = c;
        this.forth = d;
        this.fifth = e;
    }

    public static <A, B, C, D, E> Quintuplets<A, B, C, D, E> fromArray(Object[] objArr) {
        return new Quintuplets<>(C1Ge.A0d(objArr), C1Gd.A0h(objArr), C1Gd.A0i(objArr), C1Gc.A0o(objArr), C1Gd.A0j(objArr));
    }
}
