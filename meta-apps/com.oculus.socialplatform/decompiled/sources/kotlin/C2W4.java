package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nonnull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2W4, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2W4 {

    @Nonnull
    public final C2W3 A00;
    public final ExecutorService A01;
    public final C2WD A02;

    public final synchronized void A00(@Nonnull C2W2 c2w2) {
        C2W3 c2w3 = this.A00;
        C2W2 A00 = c2w3.A00(c2w2);
        if (A00 != null) {
            c2w3.A04(A00, new C2W2(A00.A02, A00.A00(), A00.A01 - 10, A00.A00 + 1));
            c2w3.A02();
        }
    }

    public C2W4(C2MO c2mo, C2WD c2wd, ExecutorService executorService) {
        this.A01 = executorService;
        this.A02 = c2wd;
        this.A00 = new C2W3(c2mo.A00(C2MQ.ADDRESSES));
    }
}
