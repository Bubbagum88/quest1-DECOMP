package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionDataTypeMetadataDocument, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionDataTypeMetadataDocument implements C1PZ<AppFunctionDataTypeMetadataDocument> {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v4, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r1v5 */
    /* JADX WARN: Type inference failed for: r1v6, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v1 */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r3v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        int iA05 = (int) c1pd.A05("type");
        C1PD c1pdA06 = c1pd.A06("itemType");
        String str3 = null;
        AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument = c1pdA06 != null ? (AppFunctionDataTypeMetadataDocument) c1pdA06.A07(c1py, AppFunctionDataTypeMetadataDocument.class) : null;
        C1PD[] c1pdArr = (C1PD[]) C1PD.A02("properties", C1PD.A00(c1pd, "properties"), C1PD[].class);
        List listA0u = Collections.EMPTY_LIST;
        if (c1pdArr != null) {
            listA0u = AnonymousClass000.A0u(c1pdArr.length);
            for (C1PD c1pd2 : c1pdArr) {
                listA0u.add(c1pd2.A07(c1py, AppFunctionNamedDataTypeMetadataDocument.class));
            }
        }
        C1PD[] c1pdArr2 = (C1PD[]) C1PD.A02("allOf", C1PD.A00(c1pd, "allOf"), C1PD[].class);
        List listA0u2 = Collections.EMPTY_LIST;
        if (c1pdArr2 != null) {
            listA0u2 = AnonymousClass000.A0u(c1pdArr2.length);
            for (C1PD c1pd3 : c1pdArr2) {
                listA0u2.add(c1pd3.A07(c1py, AppFunctionDataTypeMetadataDocument.class));
            }
        }
        C1PD[] c1pdArr3 = (C1PD[]) C1PD.A02("oneOf", C1PD.A00(c1pd, "oneOf"), C1PD[].class);
        List listA0u3 = Collections.EMPTY_LIST;
        if (c1pdArr3 != null) {
            listA0u3 = AnonymousClass000.A0u(c1pdArr3.length);
            for (C1PD c1pd4 : c1pdArr3) {
                listA0u3.add(c1pd4.A07(c1py, AppFunctionDataTypeMetadataDocument.class));
            }
        }
        String[] strArrA09 = c1pd.A09("required");
        List listAsList = Collections.EMPTY_LIST;
        if (strArrA09 != null) {
            listAsList = Arrays.asList(strArrA09);
        }
        String[] strArrA092 = c1pd.A09("dataTypeReference");
        String str4 = (strArrA092 == null || strArrA092.length == 0) ? null : strArrA092[0];
        boolean zA08 = c1pd.A08("isNullable");
        String[] strArrA093 = c1pd.A09("objectQualifiedName");
        String str5 = (strArrA093 == null || strArrA093.length == 0) ? null : strArrA093[0];
        String[] strArrA094 = c1pd.A09("description");
        if (strArrA094 != null && strArrA094.length != 0) {
            str3 = strArrA094[0];
        }
        String[] strArrA095 = c1pd.A09("enumValues");
        List listAsList2 = Collections.EMPTY_LIST;
        if (strArrA095 != null) {
            listAsList2 = Arrays.asList(strArrA095);
        }
        return new AppFunctionDataTypeMetadataDocument(appFunctionDataTypeMetadataDocument, str, str2, str4, str5, str3, listA0u, listA0u2, listA0u3, listAsList, listAsList2, iA05, zA08);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionDataTypeMetadataDocument";
    }
}
