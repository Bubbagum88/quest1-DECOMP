package kotlin.coroutines.jvm.internal;

import X.AnonymousClass000;
import X.C04P;
import X.C06020ff;
import X.C0Gs;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.assistant.sdk.apis.privacy.rpc.privacyapi.PrivacyApiProxy;

/* loaded from: classes2.dex */
public class KtCImplShape0S0301000 extends C04P {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public final int A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0301000(Object obj, C0Gs c0Gs, int i) {
        super(c0Gs);
        this.A04 = i;
        this.A03 = obj;
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        switch (this.A04) {
            case 0:
                this.A02 = obj;
                this.A00 |= RecyclerView.UNDEFINED_DURATION;
                return ((AssistantClient) this.A03).A01(this);
            case 1:
                this.A02 = obj;
                this.A00 |= RecyclerView.UNDEFINED_DURATION;
                return ((PrivacyApiProxy) this.A03).A00(this);
            case 2:
                this.A02 = obj;
                this.A00 |= RecyclerView.UNDEFINED_DURATION;
                throw AnonymousClass000.A0B("emit");
            default:
                this.A03 = obj;
                this.A00 |= RecyclerView.UNDEFINED_DURATION;
                return C06020ff.A00(this, null);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0301000(C0Gs c0Gs) {
        super(c0Gs);
        this.A04 = 3;
    }
}
