package kotlin;

import kotlin.WF;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public abstract class CJ<K, V, E extends WF<K, V, E>> implements WF<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;
    public final K A02;

    /* JADX WARN: Incorrect types in method signature: (TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public CJ(WF wf, Object obj, @NullableDecl int i) {
        this.A02 = obj;
        this.A01 = i;
        this.A00 = wf;
    }

    @Override // kotlin.WF
    public final int A1A() {
        return this.A01;
    }

    @Override // kotlin.WF
    public final E A1G() {
        return this.A00;
    }

    @Override // kotlin.WF
    public final K getKey() {
        return this.A02;
    }
}
