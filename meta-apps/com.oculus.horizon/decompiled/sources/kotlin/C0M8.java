package kotlin;

import kotlin.InterfaceC03810dG;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0M8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0M8<K, V, E extends InterfaceC03810dG<K, V, E>> implements InterfaceC03810dG<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;
    public final K A02;

    /* JADX WARN: Incorrect types in method signature: (TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0M8(InterfaceC03810dG interfaceC03810dG, Object obj, @NullableDecl int i) {
        this.A02 = obj;
        this.A01 = i;
        this.A00 = interfaceC03810dG;
    }

    @Override // kotlin.InterfaceC03810dG
    public final int A2y() {
        return this.A01;
    }

    @Override // kotlin.InterfaceC03810dG
    public final E A3J() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC03810dG
    public final K getKey() {
        return this.A02;
    }
}
