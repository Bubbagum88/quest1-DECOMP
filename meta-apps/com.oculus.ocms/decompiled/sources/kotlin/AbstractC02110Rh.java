package kotlin;

import kotlin.InterfaceC04410jQ;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Rh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02110Rh<K, V, E extends InterfaceC04410jQ<K, V, E>> implements InterfaceC04410jQ<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;
    public final K A02;

    /* JADX WARN: Incorrect types in method signature: (TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public AbstractC02110Rh(InterfaceC04410jQ interfaceC04410jQ, Object obj, @NullableDecl int i) {
        this.A02 = obj;
        this.A01 = i;
        this.A00 = interfaceC04410jQ;
    }

    @Override // kotlin.InterfaceC04410jQ
    public final int A2v() {
        return this.A01;
    }

    @Override // kotlin.InterfaceC04410jQ
    public final E A3C() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC04410jQ
    public final K getKey() {
        return this.A02;
    }
}
