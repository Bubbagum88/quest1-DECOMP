package androidx.appsearch.usagereporting;

import X.AnonymousClass003;
import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;

/* renamed from: androidx.appsearch.usagereporting.$$__AppSearch__ClickAction, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__ClickAction implements C1PZ<ClickAction> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        AnonymousClass003.A0t(c1pd);
        c1pd.A05("timeStayOnResultMillis");
        str.getClass();
        str2.getClass();
        return new ClickAction();
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "builtin:ClickAction";
    }
}
