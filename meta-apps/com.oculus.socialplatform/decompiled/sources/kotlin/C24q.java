package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicReferenceArray;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24q {
    public final C24m A00;

    @Nullable
    public final AtomicReferenceArray A01;

    public static C24q A00(AnonymousClass255 anonymousClass255) {
        return new C24q(anonymousClass255, 0);
    }

    public C24q(AnonymousClass255 anonymousClass255, int i) {
        C24r.A01.get();
        this.A00 = anonymousClass255.getScopeAwareInjector();
        if (i > 0) {
            this.A01 = new AtomicReferenceArray(i);
        }
    }
}
