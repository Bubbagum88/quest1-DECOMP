package X;

import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "kotlinx.coroutines.channels.BufferedChannel", f = "BufferedChannel.kt", l = {736}, m = "receiveCatching-JP2dKIU$suspendImpl", v = 1)
/* renamed from: X.1mu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35831mu<E> extends AbstractC31431f0 {
    public int I$0;
    public int I$1;
    public int I$2;
    public int I$3;
    public long J$0;
    public long J$1;
    public long J$2;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ C35791mq<E> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/1mq<TE;>;LX/0qF<-LX/1mu;>;)V */
    public C35831mu(InterfaceC17170qF interfaceC17170qF, C35791mq c35791mq) {
        super(interfaceC17170qF);
        this.this$0 = c35791mq;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        this.result = obj;
        this.label |= AbstractC48602Uo.MUTABLE_FLAG_MASK;
        Object objA02 = C35791mq.A02(this, this.this$0);
        return objA02 != EnumC11810fP.A02 ? new C1eJ(objA02) : objA02;
    }
}
