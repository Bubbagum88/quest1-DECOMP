package X;

import androidx.appfunctions.service.ExtensionAppFunctionService;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.appfunctions.service.ExtensionAppFunctionService", f = "ExtensionAppFunctionService.kt", l = {54}, m = "executeFunction", v = 1)
/* renamed from: X.1Ro, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27041Ro extends AbstractC31431f0 {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ ExtensionAppFunctionService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C27041Ro(ExtensionAppFunctionService extensionAppFunctionService, InterfaceC17170qF<? super C27041Ro> interfaceC17170qF) {
        super(interfaceC17170qF);
        this.this$0 = extensionAppFunctionService;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) {
        this.result = obj;
        this.label |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
        return this.this$0.executeFunction(null, this);
    }
}
