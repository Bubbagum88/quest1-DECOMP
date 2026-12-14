package kotlin.coroutines.jvm.internal;

import X.C04P;
import X.C05610eb;
import X.C0Gs;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.assistant.service.assistantcontextualtips.ContextualTipsCadence;

/* loaded from: classes2.dex */
public class KtCImplShape0S0401000 extends C04P {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public Object A04;
    public final int A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0401000(Object obj, C0Gs c0Gs, int i) {
        super(c0Gs);
        this.A05 = i;
        this.A04 = obj;
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        int i = this.A05;
        this.A03 = obj;
        this.A00 |= RecyclerView.UNDEFINED_DURATION;
        Object obj2 = this.A04;
        return i != 0 ? ((C05610eb) obj2).A1v(null, this) : ((ContextualTipsCadence) obj2).A00(null, null, this);
    }
}
