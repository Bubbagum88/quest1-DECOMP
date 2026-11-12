package androidx.appfunctions;

import X.AbstractC15950nj;
import X.AbstractC29491bX;
import X.AnonymousClass000;
import X.C1QH;
import X.C1Rk;
import X.C1S7;
import X.C27021Rf;
import X.C2O2;
import X.C2RN;
import X.EnumC11810fP;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import com.android.extensions.appfunctions.ExecuteAppFunctionRequest;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.appfunctions.ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1", f = "ExtensionsAppFunctionService.kt", l = {94}, m = "invokeSuspend", v = 1)
/* loaded from: classes.dex */
public final class ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C1S7>, Object> {
    public final /* synthetic */ C1QH $appFunctionMetadata;
    public final /* synthetic */ ExecuteAppFunctionRequest $request;
    public int label;
    public final /* synthetic */ C1Rk this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/1Rk;Lcom/android/extensions/appfunctions/ExecuteAppFunctionRequest;LX/1QH;LX/0qF<-Landroidx/appfunctions/ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1;>;)V */
    public ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1(C1Rk c1Rk, C1QH c1qh, ExecuteAppFunctionRequest executeAppFunctionRequest, InterfaceC17170qF interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.this$0 = c1Rk;
        this.$request = executeAppFunctionRequest;
        this.$appFunctionMetadata = c1qh;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        EnumC11810fP enumC11810fP = EnumC11810fP.A02;
        int i = this.label;
        if (i == 0) {
            AbstractC15950nj.A00(obj);
            C1Rk c1Rk = this.this$0;
            C27021Rf c27021RfA01 = C27021Rf.A03.A01(this.$appFunctionMetadata, this.$request);
            this.label = 1;
            obj = c1Rk.executeFunction(c27021RfA01, this);
            if (obj == enumC11810fP) {
                return enumC11810fP;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0W();
            }
            AbstractC15950nj.A00(obj);
        }
        return obj;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1(this.this$0, this.$appFunctionMetadata, this.$request, interfaceC17170qF);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C1S7> interfaceC17170qF) {
        return ((ExtensionsAppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}
