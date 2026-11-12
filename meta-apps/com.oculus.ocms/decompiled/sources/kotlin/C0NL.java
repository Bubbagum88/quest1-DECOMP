package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicReferenceArray;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0NL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NL {
    public final C0F8 A00;

    @Nullable
    public final AtomicReferenceArray A01;

    public C0NL(InterfaceC02600Ui interfaceC02600Ui, int i) {
        C01700Np.A01.get();
        this.A00 = interfaceC02600Ui.getScopeAwareInjector();
        if (i > 0) {
            this.A01 = new AtomicReferenceArray(i);
        }
    }
}
