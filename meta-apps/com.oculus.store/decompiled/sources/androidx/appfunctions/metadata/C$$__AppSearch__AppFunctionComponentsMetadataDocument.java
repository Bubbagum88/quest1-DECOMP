package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import java.util.Collections;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionComponentsMetadataDocument, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionComponentsMetadataDocument implements C1PZ<AppFunctionComponentsMetadataDocument> {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        C1PD[] c1pdArr = (C1PD[]) C1PD.A02("dataTypes", C1PD.A00(c1pd, "dataTypes"), C1PD[].class);
        ?? A0u = Collections.EMPTY_LIST;
        if (c1pdArr != null) {
            A0u = AnonymousClass000.A0u(c1pdArr.length);
            for (C1PD c1pd2 : c1pdArr) {
                A0u.add(c1pd2.A07(c1py, AppFunctionNamedDataTypeMetadataDocument.class));
            }
        }
        return new AppFunctionComponentsMetadataDocument(str, str2, A0u);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionComponentsMetadataDocument";
    }
}
