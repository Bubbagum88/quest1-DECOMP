package X;

import android.app.appfunctions.AppFunctionException;
import android.app.appfunctions.AppFunctionService;
import android.app.appfunctions.ExecuteAppFunctionRequest;
import android.app.appfunctions.ExecuteAppFunctionResponse;
import android.content.pm.SigningInfo;
import android.os.CancellationSignal;
import android.os.OutcomeReceiver;
import androidx.appfunctions.AppFunctionService$onExecuteFunction$functionExecutionJob$1;

/* renamed from: X.1Rj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractAppFunctionServiceC27031Rj extends AppFunctionService {
    public final InterfaceC11790fN A00 = AbstractC11960fg.A01((AbstractC31751fg) C1Ou.A01.getValue());

    public abstract Object executeFunction(C27021Rf c27021Rf, InterfaceC17170qF<? super C1S7> interfaceC17170qF);

    /* JADX WARN: Multi-variable type inference failed */
    public void onDestroy() {
        super/*android.app.Service*/.onDestroy();
        AbstractC11960fg.A02(this.A00);
    }

    public final void onExecuteFunction(ExecuteAppFunctionRequest executeAppFunctionRequest, String str, SigningInfo signingInfo, CancellationSignal cancellationSignal, OutcomeReceiver<ExecuteAppFunctionResponse, AppFunctionException> outcomeReceiver) {
        C12060fs.A0T(executeAppFunctionRequest, str);
        C12060fs.A0S(cancellationSignal, 3, outcomeReceiver);
        InterfaceC11790fN interfaceC11790fN = this.A00;
        AppFunctionService$onExecuteFunction$functionExecutionJob$1 appFunctionService$onExecuteFunction$functionExecutionJob$1 = new AppFunctionService$onExecuteFunction$functionExecutionJob$1(executeAppFunctionRequest, outcomeReceiver, this, str, null);
        final C17330qb c17330qbA01 = AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, appFunctionService$onExecuteFunction$functionExecutionJob$1, interfaceC11790fN);
        cancellationSignal.setOnCancelListener(new CancellationSignal.OnCancelListener() { // from class: X.1Rz
            @Override // android.os.CancellationSignal.OnCancelListener
            public final void onCancel() {
                c17330qbA01.A2P(null);
            }
        });
    }
}
