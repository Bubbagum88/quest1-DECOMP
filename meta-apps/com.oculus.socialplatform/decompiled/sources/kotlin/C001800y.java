package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.00y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C001800y<T> extends AbstractC004705w<T> {
    public static final long serialVersionUID = -5502432239815349361L;
    public final InterfaceC068013t<? super T> downstream;
    public T value;

    public void dispose() {
        set(4);
        this.value = null;
    }

    @Override // kotlin.InterfaceC03910jS
    public final int requestFusion(int i) {
        if ((i & 2) == 0) {
            return 0;
        }
        lazySet(8);
        return 2;
    }

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        lazySet(32);
        this.value = null;
    }

    public C001800y(InterfaceC068013t<? super T> interfaceC068013t) {
        this.downstream = interfaceC068013t;
    }

    public final void A00(T t) {
        int i = get();
        if ((i & 54) == 0) {
            InterfaceC068013t<? super T> interfaceC068013t = this.downstream;
            if (i == 8) {
                this.value = t;
                lazySet(16);
                t = null;
            } else {
                lazySet(2);
            }
            interfaceC068013t.onNext(t);
            if (get() != 4) {
                interfaceC068013t.onComplete();
            }
        }
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return get() != 16;
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() throws Exception {
        if (get() != 16) {
            return null;
        }
        T t = this.value;
        this.value = null;
        lazySet(32);
        return t;
    }
}
