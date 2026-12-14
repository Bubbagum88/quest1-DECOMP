package kotlin.coroutines.jvm.internal;

import X.C04P;
import X.C0Gs;
import X.C0h3;
import androidx.recyclerview.widget.RecyclerView;

/* loaded from: classes2.dex */
public class KtCImplShape0S0201000 extends C04P {
    public int A00;
    public Object A01;
    public Object A02;
    public final int A03 = 1;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0201000(Object obj, C0Gs c0Gs) {
        super(c0Gs);
        this.A02 = obj;
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        this.A01 = obj;
        this.A00 |= RecyclerView.UNDEFINED_DURATION;
        return ((C0h3) this.A02).A1v(null, this);
    }
}
