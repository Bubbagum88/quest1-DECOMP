package kotlin;

import com.google.common.collect.CompactHashSet;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;

/* renamed from: X.Cd, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0049Cd<K, V> extends JI<K, V> {
    @Override // kotlin.JI
    public final Collection<V> A01() {
        return new CompactHashSet();
    }

    @Override // kotlin.JI
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ JI A02(Iterable iterable, Object obj) {
        super.A02(iterable, obj);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: (TK;Ljava/lang/Iterable<+TV;>;)LX/Cd<TK;TV;>; */
    @CanIgnoreReturnValue
    public final void A03(Iterable iterable, Object obj) {
        super.A02(iterable, obj);
    }
}
