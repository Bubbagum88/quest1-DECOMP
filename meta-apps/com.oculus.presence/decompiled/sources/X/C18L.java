package X;

import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18L, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C18L extends AnonymousClass191 implements C17F, C1Ab {
    public C18K A00;

    @Override // X.C17F
    public final C19M A2a() {
        return null;
    }

    @Override // X.C17F
    public final boolean A3c() {
        return true;
    }

    public final C18K A08() {
        C18K c18k = this.A00;
        if (c18k != null) {
            return c18k;
        }
        Intrinsics.throwUninitializedPropertyAccessException("job");
        throw null;
    }

    @Override // X.C1Ab
    public final void dispose() {
        Object A0B;
        C18K A08 = A08();
        do {
            A0B = A08.A0B();
            if (!(A0B instanceof C18L)) {
                if (!(A0B instanceof C17F) || ((C17F) A0B).A2a() == null) {
                    return;
                }
                A05();
                return;
            }
            if (A0B != this) {
                return;
            }
        } while (!C18K.A00.compareAndSet(A08, A0B, C023118t.A00));
    }

    @Override // X.C18M
    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        C02000zV.A1I(getClass(), this, A0z);
        A0z.append("[job@");
        A0z.append(C02000zV.A0r(A08()));
        return AnonymousClass000.A0l(A0z, ']');
    }
}
