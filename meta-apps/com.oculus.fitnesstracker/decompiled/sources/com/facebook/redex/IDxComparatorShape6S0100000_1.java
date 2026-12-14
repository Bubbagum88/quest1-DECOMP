package com.facebook.redex;

import X.C148014l;
import X.C151419p;
import java.util.Comparator;

/* loaded from: classes2.dex */
public class IDxComparatorShape6S0100000_1 implements Comparator {
    public Object A00;
    public final int A01;

    public IDxComparatorShape6S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        if (this.A01 == 0) {
            return ((C151419p) obj).A04 - ((C151419p) obj2).A04;
        }
        long A00 = ((C148014l) obj).A00();
        long A002 = ((C148014l) obj2).A00();
        if (A00 < A002) {
            return -1;
        }
        return A002 == A00 ? 0 : 1;
    }
}
