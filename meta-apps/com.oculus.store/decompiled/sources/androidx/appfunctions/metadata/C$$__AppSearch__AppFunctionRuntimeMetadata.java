package androidx.appfunctions.metadata;

import X.C1PD;
import X.C1PY;
import X.C1PZ;
import androidx.appsearch.safeparcel.GenericDocumentParcel;

/* renamed from: androidx.appfunctions.metadata.$$__AppSearch__AppFunctionRuntimeMetadata, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$$__AppSearch__AppFunctionRuntimeMetadata implements C1PZ<AppFunctionRuntimeMetadata> {
    @Override // X.C1PZ
    public final /* bridge */ /* synthetic */ Object A58(C1PY c1py, C1PD c1pd) {
        GenericDocumentParcel genericDocumentParcel = c1pd.A00;
        String str = genericDocumentParcel.A04;
        String str2 = genericDocumentParcel.A05;
        String[] strArrA09 = c1pd.A09("functionId");
        String str3 = null;
        String str4 = (strArrA09 == null || strArrA09.length == 0) ? null : strArrA09[0];
        String[] strArrA092 = c1pd.A09("packageName");
        String str5 = (strArrA092 == null || strArrA092.length == 0) ? null : strArrA092[0];
        long jA05 = c1pd.A05("enabled");
        String[] strArrA093 = c1pd.A09("appFunctionStaticMetadataQualifiedId");
        if (strArrA093 != null && strArrA093.length != 0) {
            str3 = strArrA093[0];
        }
        return new AppFunctionRuntimeMetadata(str, str2, str4, str5, str3, jA05);
    }

    @Override // X.C1PZ
    public final String A9N() {
        return "AppFunctionRuntimeMetadata";
    }
}
