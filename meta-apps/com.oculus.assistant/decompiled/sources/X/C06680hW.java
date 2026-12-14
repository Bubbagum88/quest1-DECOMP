package X;

import com.facebook.assistant.sdk.rpc.Proxy;
import com.facebook.assistant.sdk.rpc.Rpc;
import com.facebook.messenger.assistant.thrift.ServiceId;

/* renamed from: X.0hW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06680hW {
    public final Proxy A00;
    public final Rpc A01;

    public C06680hW(Rpc rpc) {
        this.A01 = rpc;
        Object[] A1Y = C0S9.A1Y("ActionApi");
        ServiceId serviceId = new ServiceId();
        serviceId.A02("com.facebook.messenger.assistant.thrift.ServiceId", A1Y);
        this.A00 = new Proxy(rpc, serviceId);
    }
}
