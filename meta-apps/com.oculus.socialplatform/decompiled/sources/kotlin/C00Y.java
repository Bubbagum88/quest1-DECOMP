package kotlin;

import io.reactivex.annotations.Nullable;
import java.util.Iterator;

/* renamed from: X.00Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00Y<T> extends C05v<T> {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public final InterfaceC068013t<? super T> A03;
    public final Iterator<? extends T> A04;
    public volatile boolean A05;

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        this.A01 = true;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A05 = true;
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        if ((i & 1) == 0) {
            return 0;
        }
        this.A02 = true;
        return 1;
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() {
        if (!this.A01) {
            if (!this.A00) {
                this.A00 = true;
            } else if (!this.A04.hasNext()) {
                this.A01 = true;
            }
            T next = this.A04.next();
            C13F.A04(next, "The iterator returned a null value");
            return next;
        }
        return null;
    }

    public C00Y(InterfaceC068013t<? super T> interfaceC068013t, Iterator<? extends T> it) {
        this.A03 = interfaceC068013t;
        this.A04 = it;
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return this.A01;
    }
}
