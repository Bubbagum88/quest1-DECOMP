package kotlin;

import java.lang.ref.ReferenceQueue;
import kotlin.InterfaceC04410jQ;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0jK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC04380jK<K, V, E extends InterfaceC04410jQ<K, V, E>> {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/0jK<TK;TV;TE;>; */
    InterfaceC04380jK A1l(InterfaceC04410jQ interfaceC04410jQ, ReferenceQueue referenceQueue);

    E A2s();

    void clear();

    @NullableDecl
    V get();
}
