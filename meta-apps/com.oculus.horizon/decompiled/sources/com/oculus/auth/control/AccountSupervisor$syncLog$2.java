package com.oculus.auth.control;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.logbuffer.LogBuffer;
import kotlin.AbstractC006006j;
import kotlin.AnonymousClass123;
import kotlin.C0CJ;
import kotlin.C0UQ;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\n \u0002*\u0004\u0018\u00010\u00010\u0001H\n¢\u0006\u0002\b\u0003"}, d2 = {"<anonymous>", "Lcom/oculus/logbuffer/LogBuffer;", "kotlin.jvm.PlatformType", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AccountSupervisor$syncLog$2 extends AbstractC006006j implements C0CJ<LogBuffer> {
    public final /* synthetic */ AccountSupervisor this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AccountSupervisor$syncLog$2(AccountSupervisor accountSupervisor) {
        super(0);
        this.this$0 = accountSupervisor;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // kotlin.C0CJ
    public final LogBuffer invoke() throws Throwable {
        C0UQ.A00(null, this.this$0.kinjector.A00, AnonymousClass123.A36);
        return new LogBuffer();
    }
}
