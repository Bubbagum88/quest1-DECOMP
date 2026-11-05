package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Absent;
import com.google.common.base.Optional;

@GwtCompatible(emulated = true)
/* renamed from: X.0eT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04280eT<E> implements Iterable<E> {
    public final Optional<Iterable<E>> A00 = Absent.INSTANCE;

    public final String toString() {
        return C04040dk.A00(this.A00.or(this));
    }
}
