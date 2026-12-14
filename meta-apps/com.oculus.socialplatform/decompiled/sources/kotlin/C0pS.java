package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0pS, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0pS<K, V> implements C15B<K, V> {

    @MonotonicNonNullDecl
    public transient Collection<Map.Entry<K, V>> A00;

    @MonotonicNonNullDecl
    public transient Map<K, Collection<V>> A01;

    @MonotonicNonNullDecl
    public transient Set<K> A02;

    public abstract Map<K, Collection<V>> A02();

    public final boolean equals(@NullableDecl Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C15B)) {
            return false;
        }
        C15B c15b = (C15B) obj;
        C04910oJ c04910oJ = this.A01;
        if (c04910oJ == null) {
            c04910oJ = new C04910oJ(this);
            this.A01 = c04910oJ;
        }
        C0pS c0pS = (C0pS) c15b;
        C04910oJ c04910oJ2 = c0pS.A01;
        if (c04910oJ2 == null) {
            c04910oJ2 = new C04910oJ(c0pS);
            c0pS.A01 = c04910oJ2;
        }
        return c04910oJ.equals(c04910oJ2);
    }

    public final int hashCode() {
        Map map = this.A01;
        if (map == null) {
            map = new C04910oJ(this);
            this.A01 = map;
        }
        return map.hashCode();
    }

    public final String toString() {
        C04910oJ c04910oJ = this.A01;
        if (c04910oJ == null) {
            c04910oJ = new C04910oJ(this);
            this.A01 = c04910oJ;
        }
        return c04910oJ.toString();
    }
}
