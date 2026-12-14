package kotlin;

import io.reactivex.annotations.Nullable;

/* renamed from: X.00S, reason: invalid class name */
/* loaded from: classes.dex */
public class C00S<T> extends C04W<T> {
    public static final long serialVersionUID = -2151279923272604993L;
    public final C0xf<? super T> downstream;
    public T value;

    public void cancel() {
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

    public C00S(C0xf<? super T> c0xf) {
        this.downstream = c0xf;
    }

    public final void A00(T t) {
        int i;
        int i2 = get();
        do {
            if (i2 == 8) {
                this.value = t;
                i = 16;
            } else {
                if ((i2 & (-3)) != 0) {
                    return;
                }
                if (i2 == 2) {
                    i = 3;
                } else {
                    this.value = t;
                    if (compareAndSet(0, 1)) {
                        return;
                    } else {
                        i2 = get();
                    }
                }
            }
            lazySet(i);
            C0xf<? super T> c0xf = this.downstream;
            c0xf.onNext(t);
            if (get() != 4) {
                c0xf.onComplete();
                return;
            }
            return;
        } while (i2 != 4);
        this.value = null;
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return get() != 16;
    }

    @Override // kotlin.AnonymousClass139
    @Nullable
    public final T poll() {
        if (get() != 16) {
            return null;
        }
        lazySet(32);
        T t = this.value;
        this.value = null;
        return t;
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        T t;
        if (C0hm.validate(j)) {
            do {
                int i = get();
                if ((i & (-2)) != 0) {
                    return;
                }
                if (i == 1) {
                    if (!compareAndSet(1, 3) || (t = this.value) == null) {
                        return;
                    }
                    this.value = null;
                    C0xf<? super T> c0xf = this.downstream;
                    c0xf.onNext(t);
                    if (get() != 4) {
                        c0xf.onComplete();
                        return;
                    }
                    return;
                }
            } while (!compareAndSet(0, 2));
        }
    }
}
