package androidx.appsearch.usagereporting;

import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;

/* renamed from: androidx.appsearch.usagereporting.$$__AppSearch__SearchAction, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__SearchAction implements C1PZ<SearchAction> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        c1pd.A05("actionType");
        c1pd.A09("query");
        c1pd.A05("fetchedResultCount");
        str.getClass();
        str2.getClass();
        return new SearchAction();
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "builtin:SearchAction";
    }
}
