package kotlin;

import java.util.ConcurrentModificationException;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.076, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass076<T> {

    @NullableDecl
    public T A00;

    public final void A00(@NullableDecl T t, T t2) {
        if (this.A00 != t) {
            throw new ConcurrentModificationException();
        }
        this.A00 = t2;
    }
}
