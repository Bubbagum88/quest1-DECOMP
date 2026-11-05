package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nonnull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0pA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0pA {

    @Nonnull
    public final C07450ob A00;
    public final ExecutorService A01;
    public final C0p3 A02;

    public final synchronized void A00(@Nonnull C07440oa c07440oa) {
        C07450ob c07450ob = this.A00;
        C07440oa c07440oaA00 = c07450ob.A00(c07440oa);
        if (c07440oaA00 != null) {
            c07450ob.A04(c07440oaA00, new C07440oa(c07440oaA00.A02, c07440oaA00.A00(), c07440oaA00.A01 - 10, c07440oaA00.A00 + 1));
            c07450ob.A02();
        }
    }

    public C0pA(InterfaceC02450Qd interfaceC02450Qd, C0p3 c0p3, ExecutorService executorService) {
        this.A01 = executorService;
        this.A02 = c0p3;
        this.A00 = new C07450ob(interfaceC02450Qd.A2V(EnumC02530Qo.ADDRESSES));
    }
}
