package X;

import android.app.appfunctions.ExecuteAppFunctionRequest;
import android.app.appsearch.GenericDocument;
import android.os.Bundle;

/* renamed from: X.1Ra, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27001Ra {
    public final C27021Rf A00(ExecuteAppFunctionRequest executeAppFunctionRequest, C1QH c1qh) {
        boolean zA0c = C12060fs.A0c(executeAppFunctionRequest, c1qh);
        String targetPackageName = executeAppFunctionRequest.getTargetPackageName();
        C12060fs.A0L(targetPackageName);
        String functionIdentifier = executeAppFunctionRequest.getFunctionIdentifier();
        C12060fs.A0L(functionIdentifier);
        C12060fs.A0L(executeAppFunctionRequest.getFunctionIdentifier());
        C1RS c1rs = C1RO.A04;
        GenericDocument parameters = executeAppFunctionRequest.getParameters();
        C12060fs.A0L(parameters);
        Bundle bundle = executeAppFunctionRequest.getExtras().getBundle("androidXAppfunctionsExtraParameters");
        if (bundle == null) {
            bundle = Bundle.EMPTY;
        }
        C12060fs.A0O(bundle);
        C1RO c1roA05 = new C1RO(parameters, bundle).A05(c1qh.A00, c1qh.A01);
        executeAppFunctionRequest.getExtras().getBoolean("androidXAppfunctionsExtraUseJetpackSchema", zA0c);
        return new C27021Rf(c1roA05, targetPackageName, functionIdentifier);
    }

    public final C27021Rf A01(C1QH c1qh, com.android.extensions.appfunctions.ExecuteAppFunctionRequest executeAppFunctionRequest) {
        boolean zA0c = C12060fs.A0c(executeAppFunctionRequest, c1qh);
        String targetPackageName = executeAppFunctionRequest.getTargetPackageName();
        C12060fs.A0L(targetPackageName);
        String functionIdentifier = executeAppFunctionRequest.getFunctionIdentifier();
        C12060fs.A0L(functionIdentifier);
        C12060fs.A0L(executeAppFunctionRequest.getFunctionIdentifier());
        C1RS c1rs = C1RO.A04;
        GenericDocument parameters = executeAppFunctionRequest.getParameters();
        C12060fs.A0L(parameters);
        Bundle bundle = executeAppFunctionRequest.getExtras().getBundle("androidXAppfunctionsExtraParameters");
        if (bundle == null) {
            bundle = Bundle.EMPTY;
        }
        C12060fs.A0O(bundle);
        C1RO c1roA05 = new C1RO(parameters, bundle).A05(c1qh.A00, c1qh.A01);
        executeAppFunctionRequest.getExtras().getBoolean("androidXAppfunctionsExtraUseJetpackSchema", zA0c);
        return new C27021Rf(c1roA05, targetPackageName, functionIdentifier);
    }
}
