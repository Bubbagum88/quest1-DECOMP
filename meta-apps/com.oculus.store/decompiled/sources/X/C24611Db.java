package X;

import com.google.common.base.Optional;

/* renamed from: X.1Db, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24611Db {
    public static final void A00(final C1EW c1ew) {
        final C1E1 c1e1A9P;
        Optional c24651Dh;
        Optional c1Dg;
        C2O1 c2o1 = C1ED.executorProviderForTest;
        if (c2o1 != null) {
            c2o1.ABE(c1ew);
        }
        int i = AbstractC220410t.A0I;
        C24711Do c24711DoA00 = C24711Do.A00();
        Object objA00 = AbstractC229114x.A00(i, AbstractC24731Ds.get(AnonymousClass101.A00()), null);
        C12060fs.A0Y(objA00, "null cannot be cast to non-null type com.facebook.inject.BindingIdHolder");
        AnonymousClass133 anonymousClass133 = (AnonymousClass133) objA00;
        Integer num = anonymousClass133.A00;
        if (num.intValue() == -1) {
            num = null;
        }
        if (c24711DoA00 == null) {
            c1e1A9P = AbstractC24731Ds.get(AnonymousClass101.A00()).A9P();
            C12060fs.A0L(c1e1A9P);
        } else {
            c1e1A9P = c24711DoA00;
        }
        if (num == null) {
            c1Dg = new C24651Dh(null);
        } else {
            boolean z = anonymousClass133.A01;
            int iIntValue = num.intValue();
            if (!z) {
                c24651Dh = new C24651Dh(new C229615e(c24711DoA00 != null ? new C1Dm(c24711DoA00, c1ew) : new C1Dm(c1ew)));
                C12060fs.A0P(c24651Dh, 0);
                C12060fs.A0L(c24651Dh.get());
            }
            Integer numValueOf = Integer.valueOf(iIntValue);
            Integer numPutIfAbsent = C08M.A00.putIfAbsent(numValueOf, numValueOf);
            if (numPutIfAbsent != null) {
                numValueOf = numPutIfAbsent;
            }
            C1E3 c1e3 = new C1E3(numValueOf) { // from class: X.1Dt
            };
            Object objA002 = AbstractC229114x.A00(iIntValue, c1e1A9P, c1ew);
            C12060fs.A0Y(objA002, "null cannot be cast to non-null type com.facebook.inject.UltralightNullableSupplier<T of com.facebook.kinject.userscope.UserScope.getOptionalInternal>");
            c1Dg = new C1Dg(c1e3, (C1E4) objA002);
        }
        c24651Dh = c1Dg;
        C12060fs.A0P(c24651Dh, 0);
        C12060fs.A0L(c24651Dh.get());
    }
}
