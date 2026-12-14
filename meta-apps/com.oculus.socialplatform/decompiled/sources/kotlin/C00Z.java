package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.00Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00Z<T> extends C05v<T> {
    public int A00;
    public boolean A01;
    public final InterfaceC068013t<? super T> A02;
    public final T[] A03;
    public volatile boolean A04;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A04 = true;
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        if ((i & 1) == 0) {
            return 0;
        }
        this.A01 = true;
        return 1;
    }

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        this.A00 = this.A03.length;
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return AnonymousClass001.A1S(this.A00, this.A03.length);
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() {
        int i = this.A00;
        T[] tArr = this.A03;
        if (i == tArr.length) {
            return null;
        }
        this.A00 = i + 1;
        T t = tArr[i];
        C13F.A04(t, "The array element is null");
        return t;
    }

    public C00Z(InterfaceC068013t<? super T> interfaceC068013t, T[] tArr) {
        this.A02 = interfaceC068013t;
        this.A03 = tArr;
    }
}
