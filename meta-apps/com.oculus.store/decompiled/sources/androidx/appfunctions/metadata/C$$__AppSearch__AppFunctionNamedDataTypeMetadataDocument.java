package androidx.appfunctions.metadata;

import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionNamedDataTypeMetadataDocument, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionNamedDataTypeMetadataDocument implements C1PZ<AppFunctionNamedDataTypeMetadataDocument> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        String[] strArrA09 = c1pd.A09("name");
        String str3 = (strArrA09 == null || strArrA09.length == 0) ? null : strArrA09[0];
        C1PD c1pdA06 = c1pd.A06("dataTypeMetadata");
        return new AppFunctionNamedDataTypeMetadataDocument(c1pdA06 != null ? (AppFunctionDataTypeMetadataDocument) c1pdA06.A07(c1py, AppFunctionDataTypeMetadataDocument.class) : null, str, str2, str3);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionNamedDataTypeMetadataDocument";
    }
}
