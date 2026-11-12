package X;

import android.os.CancellationSignal;
import android.os.OutcomeReceiver;
import androidx.appfunctions.ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1;
import com.android.extensions.appfunctions.AppFunctionException;
import com.android.extensions.appfunctions.AppFunctionService;
import com.android.extensions.appfunctions.ExecuteAppFunctionRequest;
import com.android.extensions.appfunctions.ExecuteAppFunctionResponse;

/* renamed from: X.1Rk, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Rk extends AppFunctionService {
    public static final C1S8 Companion = new C1S8();
    public static final String SERVICE_INTERFACE = "android.app.appfunctions.AppFunctionService";
    public final InterfaceC11790fN A00 = AbstractC11960fg.A01((AbstractC31751fg) C1Ou.A01.getValue());

    public abstract Object executeFunction(C27021Rf c27021Rf, InterfaceC17170qF<? super C1S7> interfaceC17170qF);

    /* JADX WARN: Multi-variable type inference failed */
    public void onDestroy() {
        super/*android.app.Service*/.onDestroy();
        AbstractC11960fg.A02(this.A00);
    }

    public final void onExecuteFunction(ExecuteAppFunctionRequest executeAppFunctionRequest, String str, CancellationSignal cancellationSignal, OutcomeReceiver<ExecuteAppFunctionResponse, AppFunctionException> outcomeReceiver) {
        C12060fs.A0W(executeAppFunctionRequest, str, cancellationSignal);
        C12060fs.A0P(outcomeReceiver, 3);
        InterfaceC11790fN interfaceC11790fN = this.A00;
        ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1 extensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1 = new ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1(outcomeReceiver, this, executeAppFunctionRequest, str, null);
        final C17330qb c17330qbA01 = AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, extensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1, interfaceC11790fN);
        cancellationSignal.setOnCancelListener(new CancellationSignal.OnCancelListener() { // from class: X.1S0
            @Override // android.os.CancellationSignal.OnCancelListener
            public final void onCancel() {
                c17330qbA01.A2P(null);
            }
        });
    }
}
