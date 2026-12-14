package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03340iW<T> extends AtomicReference<AnonymousClass132> implements AnonymousClass131<T> {
    public static final long serialVersionUID = 2346567790059478686L;
    public int size;
    public AnonymousClass132 tail;

    public AbstractC03340iW() {
        AnonymousClass132 anonymousClass132 = new AnonymousClass132(null);
        this.tail = anonymousClass132;
        set(anonymousClass132);
    }

    @Override // kotlin.AnonymousClass131
    public final void A7z(C03330iV<T> c03330iV) {
        if (c03330iV.getAndIncrement() == 0) {
            int i = 1;
            do {
                AnonymousClass132 anonymousClass132 = (AnonymousClass132) c03330iV.index;
                if (anonymousClass132 == null) {
                    anonymousClass132 = get();
                    c03330iV.index = anonymousClass132;
                }
                while (!c03330iV.cancelled) {
                    AnonymousClass132 anonymousClass1322 = anonymousClass132.get();
                    if (anonymousClass1322 == null) {
                        c03330iV.index = anonymousClass132;
                        i = c03330iV.addAndGet(-i);
                    } else {
                        if (C12Z.accept(anonymousClass1322.value, c03330iV.child)) {
                            c03330iV.index = null;
                            return;
                        }
                        anonymousClass132 = anonymousClass1322;
                    }
                }
                return;
            } while (i != 0);
        }
    }
}
