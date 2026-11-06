package androidx.appfunctions;

import X.AbstractAppFunctionServiceC27031Rj;
import X.AbstractC29491bX;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.app.appfunctions.AppFunctionException;
import android.app.appfunctions.ExecuteAppFunctionRequest;
import android.app.appfunctions.ExecuteAppFunctionResponse;
import android.os.OutcomeReceiver;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.appfunctions.AppFunctionService$onExecuteFunction$functionExecutionJob$1", f = "AppFunctionService.kt", l = {91, 98}, m = "invokeSuspend", v = 1)
/* loaded from: classes.dex */
public final class AppFunctionService$onExecuteFunction$functionExecutionJob$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ OutcomeReceiver<ExecuteAppFunctionResponse, AppFunctionException> $callback;
    public final /* synthetic */ String $callingPackage;
    public final /* synthetic */ ExecuteAppFunctionRequest $request;
    public int label;
    public final /* synthetic */ AbstractAppFunctionServiceC27031Rj this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/1Rj;Landroid/app/appfunctions/ExecuteAppFunctionRequest;Ljava/lang/String;Landroid/os/OutcomeReceiver<Landroid/app/appfunctions/ExecuteAppFunctionResponse;Landroid/app/appfunctions/AppFunctionException;>;LX/0qF<-Landroidx/appfunctions/AppFunctionService$onExecuteFunction$functionExecutionJob$1;>;)V */
    public AppFunctionService$onExecuteFunction$functionExecutionJob$1(ExecuteAppFunctionRequest executeAppFunctionRequest, OutcomeReceiver outcomeReceiver, AbstractAppFunctionServiceC27031Rj abstractAppFunctionServiceC27031Rj, String str, InterfaceC17170qF interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.this$0 = abstractAppFunctionServiceC27031Rj;
        this.$request = executeAppFunctionRequest;
        this.$callingPackage = str;
        this.$callback = outcomeReceiver;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x008e  */
    @Override // X.AbstractC31141eW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A02(java.lang.Object r8) throws java.lang.Throwable {
        /*
            r7 = this;
            java.lang.String r3 = "No function found with identifier: "
            X.0fP r6 = X.EnumC11810fP.A02
            int r0 = r7.label
            r5 = 2
            r2 = 1
            if (r0 == 0) goto L14
            if (r0 == r2) goto L2d
            if (r0 != r5) goto Lf
            goto L4f
        Lf:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L14:
            X.AbstractC15950nj.A00(r8)
            X.1Rj r1 = r7.this$0     // Catch: X.AbstractC27061Rs -> L6d
            android.content.Context r1 = (android.content.Context) r1     // Catch: X.AbstractC27061Rs -> L6d
            android.app.appfunctions.ExecuteAppFunctionRequest r0 = r7.$request     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.String r0 = r0.getFunctionIdentifier()     // Catch: X.AbstractC27061Rs -> L6d
            X.C12060fs.A0L(r0)     // Catch: X.AbstractC27061Rs -> L6d
            r7.label = r2     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.Object r8 = X.C1QI.A00(r1, r0, r7)     // Catch: X.AbstractC27061Rs -> L6d
            if (r8 != r6) goto L30
            return r6
        L2d:
            X.AbstractC15950nj.A00(r8)     // Catch: X.AbstractC27061Rs -> L6d
        L30:
            X.1QH r8 = (X.C1QH) r8     // Catch: X.AbstractC27061Rs -> L6d
            if (r8 == 0) goto L55
            X.0pn r0 = X.C1Ou.A00     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.Object r4 = r0.getValue()     // Catch: X.AbstractC27061Rs -> L6d
            X.1fg r4 = (X.AbstractC31751fg) r4     // Catch: X.AbstractC27061Rs -> L6d
            X.1Rj r3 = r7.this$0     // Catch: X.AbstractC27061Rs -> L6d
            android.app.appfunctions.ExecuteAppFunctionRequest r2 = r7.$request     // Catch: X.AbstractC27061Rs -> L6d
            r1 = 0
            androidx.appfunctions.AppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1 r0 = new androidx.appfunctions.AppFunctionService$onExecuteFunction$functionExecutionJob$1$result$1     // Catch: X.AbstractC27061Rs -> L6d
            r0.<init>(r2, r3, r8, r1)     // Catch: X.AbstractC27061Rs -> L6d
            r7.label = r5     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.Object r8 = X.AbstractC30911e2.A00(r7, r4, r0)     // Catch: X.AbstractC27061Rs -> L6d
            if (r8 != r6) goto L52
            return r6
        L4f:
            X.AbstractC15950nj.A00(r8)     // Catch: X.AbstractC27061Rs -> L6d
        L52:
            X.1S7 r8 = (X.C1S7) r8     // Catch: X.AbstractC27061Rs -> L6d
            goto L73
        L55:
            android.app.appfunctions.ExecuteAppFunctionRequest r0 = r7.$request     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.String r2 = r0.getFunctionIdentifier()     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.String r1 = " in package: "
            X.1Rj r0 = r7.this$0     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.String r0 = r0.getPackageName()     // Catch: X.AbstractC27061Rs -> L6d
            java.lang.String r1 = X.AbstractC10410d4.A0V(r3, r2, r1, r0)     // Catch: X.AbstractC27061Rs -> L6d
            X.1Rw r0 = new X.1Rw     // Catch: X.AbstractC27061Rs -> L6d
            r0.<init>(r1)     // Catch: X.AbstractC27061Rs -> L6d
            throw r0     // Catch: X.AbstractC27061Rs -> L6d
        L6d:
            r0 = move-exception
            X.1Rq r8 = new X.1Rq
            r8.<init>(r0)
        L73:
            boolean r0 = r8 instanceof X.C27011Rd
            if (r0 == 0) goto L8e
            X.1Rd r8 = (X.C27011Rd) r8
            X.1Rj r1 = r7.this$0
            android.content.Context r1 = (android.content.Context) r1
            java.lang.String r0 = r7.$callingPackage
            r8.A02(r1, r0)
            android.os.OutcomeReceiver<android.app.appfunctions.ExecuteAppFunctionResponse, android.app.appfunctions.AppFunctionException> r1 = r7.$callback
            android.app.appfunctions.ExecuteAppFunctionResponse r0 = r8.A00()
            r1.onResult(r0)
        L8b:
            X.2RN r6 = X.C2RN.A00
            return r6
        L8e:
            boolean r0 = r8 instanceof X.C27051Rq
            if (r0 == 0) goto La2
            android.os.OutcomeReceiver<android.app.appfunctions.ExecuteAppFunctionResponse, android.app.appfunctions.AppFunctionException> r1 = r7.$callback
            X.1Rq r8 = (X.C27051Rq) r8
            X.1Rs r0 = r8.A00
            android.app.appfunctions.AppFunctionException r0 = r0.A00()
            java.lang.Throwable r0 = (java.lang.Throwable) r0
            r1.onError(r0)
            goto L8b
        La2:
            X.0Fe r0 = X.C03580Fe.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appfunctions.AppFunctionService$onExecuteFunction$functionExecutionJob$1.A02(java.lang.Object):java.lang.Object");
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        AbstractAppFunctionServiceC27031Rj abstractAppFunctionServiceC27031Rj = this.this$0;
        return new AppFunctionService$onExecuteFunction$functionExecutionJob$1(this.$request, this.$callback, abstractAppFunctionServiceC27031Rj, this.$callingPackage, interfaceC17170qF);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return ((AppFunctionService$onExecuteFunction$functionExecutionJob$1) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}
