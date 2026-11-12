package androidx.emoji2.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C16630p5;
import X.C1JD;
import X.C28501Zo;
import X.C28801aM;
import X.C35141ln;
import X.C45232Dq;
import X.InterfaceC16640p6;
import X.InterfaceC35311m4;
import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import androidx.lifecycle.ProcessLifecycleInitializer;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class EmojiCompatInitializer implements InterfaceC16640p6<Boolean> {
    @Override // X.InterfaceC16640p6
    public final /* bridge */ /* synthetic */ Boolean A38(Context context) {
        Object objA01;
        C28501Zo c28501Zo = new C28501Zo(context);
        C28801aM c28801aM = new C28801aM();
        if (C45232Dq.A08 == null) {
            synchronized (C45232Dq.A07) {
                if (C45232Dq.A08 == null) {
                    C45232Dq.A08 = new C45232Dq(c28801aM, c28501Zo);
                }
            }
        }
        C16630p5 c16630p5A00 = C16630p5.A00(context);
        synchronized (C16630p5.A03) {
            objA01 = c16630p5A00.A01.get(ProcessLifecycleInitializer.class);
            if (objA01 == null) {
                objA01 = C16630p5.A01(c16630p5A00, ProcessLifecycleInitializer.class, AnonymousClass000.A0x());
            }
        }
        final C35141ln c35141lnA7y = ((C1JD) objA01).A7y();
        c35141lnA7y.A04(new InterfaceC35311m4() { // from class: X.1Zn
            @Override // X.InterfaceC35311m4
            public final /* synthetic */ void ADv() {
            }

            @Override // X.InterfaceC35311m4
            public final void AGt() {
                Handler.createAsync(Looper.getMainLooper()).postDelayed(new RunnableC45222Dp(), 500L);
                c35141lnA7y.A05(this);
            }
        });
        return AnonymousClass001.A0U();
    }

    @Override // X.InterfaceC16640p6
    public final List<Class<? extends InterfaceC16640p6<?>>> A3n() {
        return Collections.singletonList(ProcessLifecycleInitializer.class);
    }
}
