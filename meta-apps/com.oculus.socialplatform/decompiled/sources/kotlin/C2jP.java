package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2jP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2jP<K, V> implements C2jN<K, V> {
    public final C2jN<K, V> A00;
    public final C2jS A01;

    /* JADX WARN: Incorrect types in method signature: (TK;LX/2h2<TV;>;)LX/2h2<TV;>; */
    @Override // kotlin.C2jN
    @Nullable
    public final C2h2 A1a(C2h2 c2h2, Object obj) {
        return this.A00.A1a(c2h2, obj);
    }

    @Override // kotlin.C2jN
    @Nullable
    public final C2h2<V> A2n(K k) {
        return this.A00.A2n(k);
    }

    @Override // kotlin.C2jN
    public final int A7t(C0Np<K> c0Np) {
        return this.A00.A7t(c0Np);
    }

    public C2jP(C2jN<K, V> c2jN, C2jS c2jS) {
        this.A00 = c2jN;
        this.A01 = c2jS;
    }
}
