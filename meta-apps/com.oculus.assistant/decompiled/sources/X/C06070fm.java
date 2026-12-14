package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.sdk.rpc.Proxy;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.assistant.sdk.rpc.Proxy", f = "Proxy.kt", i = {0, 0, 0, 0, 0, 1, 1, 1}, l = {OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken, 66}, m = "call", n = {"this", "writer", "toAssistantSender", "rpcData", "callId", "this", "writer", "callId"}, s = {"L$0", "L$1", "L$2", "L$3", "J$0", "L$0", "L$1", "J$0"})
/* renamed from: X.0fm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06070fm extends C04P {
    public long J$0;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ Proxy this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C06070fm(Proxy proxy, C0Gs c0Gs) {
        super(c0Gs);
        this.this$0 = proxy;
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        this.result = obj;
        this.label |= RecyclerView.UNDEFINED_DURATION;
        return this.this$0.A01(null, this);
    }
}
