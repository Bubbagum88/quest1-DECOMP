package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicReferenceArray;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Tp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Tp {
    public final InterfaceC008608d A00;

    @Nullable
    public final AtomicReferenceArray A01;

    public C0Tp(InterfaceC04240eO interfaceC04240eO, int i) {
        C0UJ.A01.get();
        this.A00 = interfaceC04240eO.getScopeAwareInjector();
        if (i > 0) {
            this.A01 = new AtomicReferenceArray(i);
        }
    }
}
