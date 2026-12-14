package kotlin;

import java.lang.ref.ReferenceQueue;
import kotlin.WF;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public interface CN<K, V, E extends WF<K, V, E>> {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/CN<TK;TV;TE;>; */
    CN A0p(WF wf, ReferenceQueue referenceQueue);

    E A17();

    void clear();

    @NullableDecl
    V get();
}
