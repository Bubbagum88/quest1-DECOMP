package kotlin.coroutines.jvm.internal;

import X.C04P;
import X.C0Gs;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.sdk.rpc.Rpc;
import com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler;
import com.oculus.assistant.service.assistantcontextualtips.ContextualTipsCache;
import com.oculus.assistant.service.assistantcontextualtips.ContextualTipsFetcher;

/* loaded from: classes2.dex */
public class KtCImplShape0S0501000 extends C04P {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public Object A04;
    public Object A05;
    public final int A06;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0501000(Object obj, C0Gs c0Gs, int i) {
        super(c0Gs);
        this.A06 = i;
        this.A05 = obj;
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        int i = this.A06;
        this.A04 = obj;
        this.A00 |= RecyclerView.UNDEFINED_DURATION;
        Object obj2 = this.A05;
        switch (i) {
            case 0:
                return Rpc.A00((Rpc) obj2, null, this);
            case 1:
                return AssistantContextTipsIntentHandler.A01(null, (AssistantContextTipsIntentHandler) obj2, null, this);
            case 2:
                return ((ContextualTipsCache) obj2).A00(null, this);
            default:
                return ((ContextualTipsFetcher) obj2).A00(null, null, this);
        }
    }
}
