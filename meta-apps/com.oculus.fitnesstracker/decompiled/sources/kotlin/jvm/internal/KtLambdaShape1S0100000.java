package kotlin.jvm.internal;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C0UD;
import X.C12930yO;
import X.C1AH;
import X.InterfaceC01580Fh;
import java.util.concurrent.CancellationException;

/* loaded from: classes2.dex */
public class KtLambdaShape1S0100000 extends AbstractC12440xL implements InterfaceC01580Fh {
    public Object A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape1S0100000(Object obj, int i) {
        super(1);
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC01580Fh
    public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
        if (this.A01 != 0) {
            return obj == this.A00 ? "(this Collection)" : String.valueOf(obj);
        }
        Throwable th = (Throwable) obj;
        if (th != null) {
            boolean z = th instanceof CancellationException;
            C12930yO c12930yO = (C12930yO) this.A00;
            if (z) {
                c12930yO.A00.cancel(true);
            } else {
                C1AH c1ah = c12930yO.A00;
                Throwable cause = th.getCause();
                if (cause != null) {
                    th = cause;
                }
                c1ah.A07(th);
            }
        } else if (!((C12930yO) this.A00).A00.isDone()) {
            throw AnonymousClass000.A0E("Failed requirement.");
        }
        return C0UD.A00;
    }
}
