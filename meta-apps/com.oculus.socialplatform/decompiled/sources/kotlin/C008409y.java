package kotlin;

import io.reactivex.annotations.Nullable;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.09y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008409y<T> implements InterfaceC03900jR<T> {
    public final AtomicReference<C066912z<T>> A01 = new AtomicReference<>();
    public final AtomicReference<C066912z<T>> A00 = new AtomicReference<>();

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return AnonymousClass001.A1Z(this.A00.get(), this.A01.get());
    }

    @Override // kotlin.AnonymousClass139
    public final boolean offer(T t) {
        if (t == null) {
            throw AnonymousClass001.A0O("Null is not a valid element");
        }
        C066912z<T> c066912z = new C066912z<>(t);
        this.A01.getAndSet(c066912z).lazySet(c066912z);
        return true;
    }

    @Override // kotlin.InterfaceC03900jR, kotlin.AnonymousClass139
    @Nullable
    public final T poll() {
        AtomicReference<C066912z<T>> atomicReference = this.A00;
        C066912z<T> c066912z = atomicReference.get();
        C066912z<T> c066912z2 = (C066912z) c066912z.get();
        if (c066912z2 == null) {
            if (c066912z == this.A01.get()) {
                return null;
            }
            do {
                c066912z2 = (C066912z) c066912z.get();
            } while (c066912z2 == null);
        }
        T t = c066912z2.value;
        c066912z2.value = null;
        atomicReference.lazySet(c066912z2);
        return t;
    }

    public C008409y() {
        C066912z<T> c066912z = new C066912z<>();
        this.A00.lazySet(c066912z);
        this.A01.getAndSet(c066912z);
    }

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        while (poll() != null && !isEmpty()) {
        }
    }
}
