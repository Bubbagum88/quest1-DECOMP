package androidx.appfunctions.metadata;

import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionResponseMetadataDocument, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionResponseMetadataDocument implements C1PZ<AppFunctionResponseMetadataDocument> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        C1PD c1pdA06 = c1pd.A06("valueType");
        String str3 = null;
        AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument = c1pdA06 != null ? (AppFunctionDataTypeMetadataDocument) c1pdA06.A07(c1py, AppFunctionDataTypeMetadataDocument.class) : null;
        String[] strArrA09 = c1pd.A09("description");
        if (strArrA09 != null && strArrA09.length != 0) {
            str3 = strArrA09[0];
        }
        return new AppFunctionResponseMetadataDocument(appFunctionDataTypeMetadataDocument, str, str2, str3);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionResponseMetadataDocument";
    }
}
