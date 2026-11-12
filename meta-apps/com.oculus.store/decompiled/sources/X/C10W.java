package X;

import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__LimitKt$take$$inlined$unsafeFlow$1", f = "Limit.kt", l = {115}, m = "collect", v = 1)
/* renamed from: X.10W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10W extends AbstractC31431f0 {
    public int I$0;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C48102Sk this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10W(C48102Sk c48102Sk, InterfaceC17170qF interfaceC17170qF) {
        super(interfaceC17170qF);
        this.this$0 = c48102Sk;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) {
        this.result = obj;
        this.label |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
        return this.this$0.A2g(this, null);
    }
}
