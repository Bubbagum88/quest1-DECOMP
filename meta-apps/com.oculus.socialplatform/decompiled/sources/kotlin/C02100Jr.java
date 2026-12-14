package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Queue;

/* renamed from: X.0Jr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02100Jr<A, B> {
    public final C0LO<C02090Jq<A>, B> A00;

    public C02100Jr(final long j) {
        this.A00 = new C0LO<C02090Jq<A>, B>(j) { // from class: X.0tA
            @Override // kotlin.C0LO
            public final /* bridge */ /* synthetic */ void A02(@NonNull Object obj, @Nullable Object obj2) {
                Queue<C02090Jq<?>> queue = C02090Jq.A01;
                synchronized (queue) {
                    queue.offer(obj);
                }
            }
        };
    }

    public C02100Jr() {
        this(250L);
    }
}
