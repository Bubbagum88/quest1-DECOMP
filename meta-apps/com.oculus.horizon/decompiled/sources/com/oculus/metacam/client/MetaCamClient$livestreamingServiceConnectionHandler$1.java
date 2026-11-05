package com.oculus.metacam.client;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006006j;
import kotlin.C03120b7;
import kotlin.C0CJ;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class MetaCamClient$livestreamingServiceConnectionHandler$1 extends AbstractC006006j implements C0CJ<C03120b7> {
    public final /* synthetic */ MetaCamClient this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MetaCamClient$livestreamingServiceConnectionHandler$1(MetaCamClient metaCamClient) {
        super(0);
        this.this$0 = metaCamClient;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ C03120b7 invoke() {
        MetaCamClient.A03(this.this$0);
        return C03120b7.A00;
    }
}
