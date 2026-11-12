package X;

import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.channels.BufferedChannel", f = "BufferedChannel.kt", l = {3093}, m = "receiveCatchingOnNoWaiterSuspend-GKJJFZk", v = 1)
/* renamed from: X.1mw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35851mw extends AbstractC31431f0 {
    public int I$0;
    public int I$1;
    public long J$0;
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C35791mq<E> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/1mq<TE;>;LX/0qF<-LX/1mw;>;)V */
    public C35851mw(InterfaceC17170qF interfaceC17170qF, C35791mq c35791mq) {
        super(interfaceC17170qF);
        this.this$0 = c35791mq;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        this.result = obj;
        this.label |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
        Object objA03 = C35791mq.A03(this, this.this$0, null, 0, 0L);
        return objA03 != EnumC11810fP.A02 ? new C1eJ(objA03) : objA03;
    }
}
