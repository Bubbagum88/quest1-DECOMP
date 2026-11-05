package kotlin;

import java.lang.ref.ReferenceQueue;
import kotlin.InterfaceC03810dG;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0dA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC03780dA<K, V, E extends InterfaceC03810dG<K, V, E>> {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/0dA<TK;TV;TE;>; */
    InterfaceC03780dA A1q(InterfaceC03810dG interfaceC03810dG, ReferenceQueue referenceQueue);

    E A2q();

    void clear();

    @NullableDecl
    V get();
}
