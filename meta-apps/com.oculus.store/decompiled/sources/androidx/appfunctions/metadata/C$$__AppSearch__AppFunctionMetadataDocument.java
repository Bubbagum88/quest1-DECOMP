package androidx.appfunctions.metadata;

import X.AnonymousClass000;
import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import java.util.ArrayList;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionMetadataDocument, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionMetadataDocument implements C1PZ<AppFunctionMetadataDocument> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        ArrayList arrayListA0u;
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A05;
        String str2 = genericDocumentParcel.A04;
        boolean zA08 = c1pd.A08("enabledByDefault");
        String[] strArrA09 = c1pd.A09("schemaCategory");
        String str3 = (strArrA09 == null || strArrA09.length == 0) ? null : strArrA09[0];
        String[] strArrA092 = c1pd.A09("schemaName");
        String str4 = (strArrA092 == null || strArrA092.length == 0) ? null : strArrA092[0];
        long[] jArr = (long[]) C1PD.A02("schemaVersion", C1PD.A00(c1pd, "schemaVersion"), long[].class);
        Long lValueOf = (jArr == null || jArr.length == 0) ? null : Long.valueOf(jArr[0]);
        C1PD[] c1pdArr = (C1PD[]) C1PD.A02("parameters", C1PD.A00(c1pd, "parameters"), C1PD[].class);
        if (c1pdArr != null) {
            arrayListA0u = AnonymousClass000.A0u(c1pdArr.length);
            for (C1PD c1pd2 : c1pdArr) {
                arrayListA0u.add(c1pd2.A07(c1py, AppFunctionParameterMetadataDocument.class));
            }
        } else {
            arrayListA0u = null;
        }
        C1PD c1pdA06 = c1pd.A06("response");
        AppFunctionResponseMetadataDocument appFunctionResponseMetadataDocument = c1pdA06 != null ? (AppFunctionResponseMetadataDocument) c1pdA06.A07(c1py, AppFunctionResponseMetadataDocument.class) : null;
        String[] strArrA093 = c1pd.A09("description");
        String str5 = (strArrA093 == null || strArrA093.length == 0) ? null : strArrA093[0];
        C1PD c1pdA062 = c1pd.A06("deprecation");
        return new AppFunctionMetadataDocument(c1pdA062 != null ? (AppFunctionDeprecationMetadataDocument) c1pdA062.A07(c1py, AppFunctionDeprecationMetadataDocument.class) : null, appFunctionResponseMetadataDocument, lValueOf, str, str2, str3, str4, str5, arrayListA0u, zA08);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionStaticMetadata";
    }
}
