package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.bumptech.glide.load.engine.cache.MemoryCache] */
/* renamed from: X.0th, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06010th extends C0LO<C0IV, C0JH<?>> {
    public C0u9 A00;

    @Override // kotlin.C0LO
    public final /* bridge */ /* synthetic */ int A00(@Nullable C0JH<?> c0jh) {
        C0JH<?> c0jh2 = c0jh;
        if (c0jh2 == null) {
            return 1;
        }
        return c0jh2.getSize();
    }

    @Override // kotlin.C0LO
    public final /* bridge */ /* synthetic */ void A02(@NonNull C0IV c0iv, @Nullable C0JH<?> c0jh) {
        C0u9 c0u9 = this.A00;
        if (c0u9 == null || c0jh == null) {
            return;
        }
        C0JJ c0jj = c0u9.A05;
        synchronized (c0jj) {
            c0jj.A01.obtainMessage(1, c0jh).sendToTarget();
        }
    }

    public C06010th(long j) {
        super(j);
    }
}
