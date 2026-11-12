package X;

import com.oculus.store.appfunctions.StoreAppFunctionService;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.store.appfunctions.StoreAppFunctionService", f = "StoreAppFunctionService.kt", l = {67}, m = "handleOpenAppInStore", v = 2)
/* renamed from: X.1RY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RY extends AbstractC31431f0 {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ StoreAppFunctionService this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1RY(StoreAppFunctionService storeAppFunctionService, InterfaceC17170qF<? super C1RY> interfaceC17170qF) {
        super(interfaceC17170qF);
        this.this$0 = storeAppFunctionService;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) {
        this.result = obj;
        this.label |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
        return this.this$0.A00(null, this);
    }
}
