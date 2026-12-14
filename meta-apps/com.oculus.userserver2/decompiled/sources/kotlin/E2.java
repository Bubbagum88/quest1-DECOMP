package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.ImmutableMultimap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public abstract class E2<K, V> implements DP<K, V> {
    public final int hashCode() {
        return ((ImmutableMultimap) this).A00.hashCode();
    }

    public final String toString() {
        return ((ImmutableMultimap) this).A00.toString();
    }

    public final boolean equals(@NullableDecl Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof DP) {
            return ((ImmutableMultimap) this).A00.equals(((ImmutableMultimap) ((DP) obj)).A00);
        }
        return false;
    }
}
