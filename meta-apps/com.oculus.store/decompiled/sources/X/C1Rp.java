package X;

import androidx.appfunctions.service.PlatformAppFunctionService;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.appfunctions.service.PlatformAppFunctionService", f = "PlatformAppFunctionService.kt", l = {53}, m = "executeFunction", v = 1)
/* renamed from: X.1Rp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Rp extends AbstractC31431f0 {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ PlatformAppFunctionService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1Rp(PlatformAppFunctionService platformAppFunctionService, InterfaceC17170qF<? super C1Rp> interfaceC17170qF) {
        super(interfaceC17170qF);
        this.this$0 = platformAppFunctionService;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) {
        this.result = obj;
        this.label |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
        return this.this$0.executeFunction(null, this);
    }
}
