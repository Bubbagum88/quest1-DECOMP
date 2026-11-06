package X;

import com.oculus.vrshell.privateipc.IEnvironmentIPCService$Stub$Proxy;

/* renamed from: X.1Xc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28011Xc extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ C28401Zc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C28011Xc(C28401Zc c28401Zc) {
        super(0);
        this.this$0 = c28401Zc;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28401Zc c28401Zc = this.this$0;
        IEnvironmentIPCService$Stub$Proxy iEnvironmentIPCService$Stub$Proxy = (IEnvironmentIPCService$Stub$Proxy) c28401Zc.A01;
        if (iEnvironmentIPCService$Stub$Proxy != null) {
            iEnvironmentIPCService$Stub$Proxy.A00(c28401Zc.A03(), "", 0);
        }
        return C2RN.A00;
    }
}
