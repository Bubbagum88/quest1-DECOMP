package kotlin;

import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.07Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07Z<K, V> extends C0M7<K, V, C07Z<K, V>> implements InterfaceC02060Lv<K, V, C07Z<K, V>> {

    @NullableDecl
    public volatile V A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/07Z<TK;TV;>;)V */
    public C07Z(C07Z c07z, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c07z, obj, referenceQueue, i);
        this.A00 = null;
    }

    @Override // kotlin.InterfaceC03810dG
    @NullableDecl
    public final V getValue() {
        return this.A00;
    }
}
