package X;

import android.content.Context;
import androidx.appfunctions.internal.AppSearchAppFunctionReader;
import java.util.List;

/* renamed from: X.1QI, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1QI {
    public static final Object A00(Context context, String str, InterfaceC17170qF<? super C1QH> interfaceC17170qF) {
        C1QL c1ql = (C1QL) C1SC.A00.getValue();
        if (c1ql == null) {
            C1Pj c1Pj = AppSearchAppFunctionReader.A01;
            C1SC.A01.getValue();
            return new AppSearchAppFunctionReader(context).A03(str, context.getPackageName(), interfaceC17170qF);
        }
        C1QG c1qg = c1ql.getFunctionIdToMetadataMap().get(str);
        if (c1qg == null) {
            return null;
        }
        String packageName = context.getPackageName();
        C12720hK c12720hK = c1qg.A02;
        List<C1Po> list = c1qg.A03;
        return new C1QH(c1ql.getComponentsMetadata(), c1qg.A01, c12720hK, "com.oculus.store.appfunctions.functions.OpenAppInStoreFunction#openAppInStore", packageName, list, true);
    }
}
