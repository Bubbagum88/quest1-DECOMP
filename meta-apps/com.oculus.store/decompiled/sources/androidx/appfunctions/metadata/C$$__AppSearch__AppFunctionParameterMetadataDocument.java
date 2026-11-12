package androidx.appfunctions.metadata;

import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionParameterMetadataDocument, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionParameterMetadataDocument implements C1PZ<AppFunctionParameterMetadataDocument> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        String[] strArrA09 = c1pd.A09("name");
        String str3 = null;
        String str4 = (strArrA09 == null || strArrA09.length == 0) ? null : strArrA09[0];
        boolean zA08 = c1pd.A08("isRequired");
        C1PD c1pdA06 = c1pd.A06("dataTypeMetadata");
        AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument = c1pdA06 != null ? (AppFunctionDataTypeMetadataDocument) c1pdA06.A07(c1py, AppFunctionDataTypeMetadataDocument.class) : null;
        String[] strArrA092 = c1pd.A09("description");
        if (strArrA092 != null && strArrA092.length != 0) {
            str3 = strArrA092[0];
        }
        return new AppFunctionParameterMetadataDocument(appFunctionDataTypeMetadataDocument, str, str2, str4, str3, zA08);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionParameterMetadataDocument";
    }
}
