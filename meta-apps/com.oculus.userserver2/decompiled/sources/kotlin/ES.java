package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Iterator;
import java.util.NoSuchElementException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class ES<T> extends DU<T> {
    public Integer A00 = AnonymousClass02.A01;

    @NullableDecl
    public T A01;

    @Override // java.util.Iterator
    @CanIgnoreReturnValue
    public final boolean hasNext() {
        T t;
        Integer num = this.A00;
        Integer num2 = AnonymousClass02.A03;
        if (num == num2) {
            throw new IllegalStateException();
        }
        switch (num.intValue()) {
            case 0:
                return true;
            case 1:
            default:
                this.A00 = num2;
                C7k c7k = (C7k) this;
                while (true) {
                    Iterator<E> it = c7k.A00;
                    if (it.hasNext()) {
                        t = (T) it.next();
                        if (c7k.A01.A01.contains(t)) {
                        }
                    } else {
                        ((ES) c7k).A00 = AnonymousClass02.A02;
                        t = null;
                    }
                }
                this.A01 = t;
                if (this.A00 == AnonymousClass02.A02) {
                    return false;
                }
                this.A00 = AnonymousClass02.A00;
                return true;
            case 2:
                return false;
        }
    }

    @Override // java.util.Iterator
    @CanIgnoreReturnValue
    public final T next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.A00 = AnonymousClass02.A01;
        T t = this.A01;
        this.A01 = null;
        return t;
    }
}
