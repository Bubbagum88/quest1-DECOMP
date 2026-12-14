package kotlin;

import kotlin.C19x;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0om, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05040om<K, V, E extends C19x<K, V, E>> implements C19x<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;
    public final K A02;

    /* JADX WARN: Incorrect types in method signature: (TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public AbstractC05040om(C19x c19x, Object obj, @NullableDecl int i) {
        this.A02 = obj;
        this.A01 = i;
        this.A00 = c19x;
    }

    @Override // kotlin.C19x
    public final int A3T() {
        return this.A01;
    }

    @Override // kotlin.C19x
    public final E A3v() {
        return this.A00;
    }

    @Override // kotlin.C19x
    public final K getKey() {
        return this.A02;
    }
}
