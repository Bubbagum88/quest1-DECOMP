package kotlin;

import java.lang.ref.ReferenceQueue;
import kotlin.C19x;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0ET, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0ET<K, V, E extends C19x<K, V, E>> {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/0ET<TK;TV;TE;>; */
    C0ET A24(C19x c19x, ReferenceQueue referenceQueue);

    E A3K();

    void clear();

    @NullableDecl
    V get();
}
