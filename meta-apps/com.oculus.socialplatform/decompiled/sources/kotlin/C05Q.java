package kotlin;

import com.google.common.annotations.GwtCompatible;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.05Q, reason: invalid class name */
/* loaded from: classes.dex */
public interface C05Q<V> {
    void onFailure(Throwable th);

    void onSuccess(@NullableDecl V v);
}
