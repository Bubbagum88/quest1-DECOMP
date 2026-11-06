package X;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1k2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34091k2 extends AbstractC34331kS<C34021js<?>> {
    public final AtomicReference<Object> A00 = new AtomicReference<>(null);

    @Override // X.AbstractC34331kS
    public final /* bridge */ /* synthetic */ boolean A00(C34021js<?> c34021js) {
        AtomicReference<Object> atomicReference = this.A00;
        if (atomicReference.get() != null) {
            return false;
        }
        atomicReference.set(AbstractC34651l0.A00);
        return true;
    }
}
