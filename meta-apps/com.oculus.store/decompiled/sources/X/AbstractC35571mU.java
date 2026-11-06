package X;

import java.util.Set;

/* renamed from: X.1mU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35571mU {
    public static final <E> Set<E> A02(Set<E> set) {
        C35581mV c35581mV = (C35581mV) set;
        C35591mW<E, ?> c35591mW = c35581mV.backing;
        c35591mW.A06();
        c35591mW.isReadOnly = true;
        return c35581mV.size() <= 0 ? C35581mV.A00 : c35581mV;
    }
}
