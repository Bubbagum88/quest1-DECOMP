package androidx.appfunctions.metadata;

import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionDeprecationMetadataDocument, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionDeprecationMetadataDocument implements C1PZ<AppFunctionDeprecationMetadataDocument> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        String[] strArrA09 = c1pd.A09("message");
        return new AppFunctionDeprecationMetadataDocument(str, str2, (strArrA09 == null || strArrA09.length == 0) ? null : strArrA09[0]);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionDeprecationMetadataDocument";
    }
}
