package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0ie, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13460ie<T> extends C0RV<T> {
    public Integer A00 = C1VU.A01;
    public T A01;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v2, types: [X.0id] */
    /* JADX WARN: Type inference failed for: r2v3, types: [X.0ie] */
    /* JADX WARN: Type inference failed for: r2v4, types: [X.0if] */
    @Override // java.util.Iterator
    public final boolean hasNext() {
        ?? r2;
        T t;
        Integer num = this.A00;
        Integer num2 = C1VU.A0N;
        if (num == num2) {
            throw new IllegalStateException();
        }
        int iIntValue = num.intValue();
        if (iIntValue == 0) {
            return true;
        }
        if (iIntValue == 2) {
            return false;
        }
        this.A00 = num2;
        if (!(this instanceof C13470if)) {
            r2 = (C13450id) this;
            do {
                Iterator it = r2.A01;
                if (!it.hasNext()) {
                    r2.A00 = C1VU.A0C;
                    t = null;
                    break;
                }
                t = (T) it.next();
            } while (!r2.A00.apply(t));
        } else {
            r2 = (C13470if) this;
            do {
                Iterator it2 = r2.A00;
                if (!it2.hasNext()) {
                    r2.A00 = C1VU.A0C;
                    t = null;
                    break;
                }
                t = (T) it2.next();
            } while (!r2.A01.A01.contains(t));
        }
        this.A01 = t;
        if (this.A00 == C1VU.A0C) {
            return false;
        }
        this.A00 = C1VU.A00;
        return true;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.A00 = C1VU.A01;
        T t = this.A01;
        this.A01 = null;
        return t;
    }
}
