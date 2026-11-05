package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0f0, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0f0<K, V> extends Map<K, V> {
    @CanIgnoreReturnValue
    @NullableDecl
    V A2T(@NullableDecl K k, @NullableDecl V v);

    C0f0<V, K> A4B();
}
