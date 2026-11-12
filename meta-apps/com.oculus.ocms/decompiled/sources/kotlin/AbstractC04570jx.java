package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Absent;
import com.google.common.base.Optional;

@GwtCompatible(emulated = true)
/* renamed from: X.0jx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04570jx<E> implements Iterable<E> {
    public final Optional<Iterable<E>> A00 = Absent.INSTANCE;

    public final String toString() {
        return C04490jd.A00(this.A00.or(this));
    }
}
