package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\bÂ\u0002\u0018\u00002\u00020\u00012\b\u0012\u0004\u0012\u00020\u00000\u0002B\u0007\b\u0002¢\u0006\u0002\u0010\u0003R\u0018\u0010\u0004\u001a\u0006\u0012\u0002\b\u00030\u00028VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lkotlinx/coroutines/UndispatchedMarker;", "Lkotlin/coroutines/CoroutineContext$Element;", "Lkotlin/coroutines/CoroutineContext$Key;", "()V", "key", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class P9 implements C7P, EO<P9> {
    @Override // kotlin.EN
    public final <R> R A0p(R r, @NotNull AnonymousClass73<? super R, ? super C7P, ? extends R> anonymousClass73) {
        DA.A01(2, anonymousClass73);
        return anonymousClass73.A1F(r, this);
    }

    @Override // kotlin.C7P, kotlin.EN
    @Nullable
    public final <E extends C7P> E A0q(@NotNull EO<E> eo) {
        return (E) EP.A00(this, eo);
    }

    @Override // kotlin.EN
    @NotNull
    public final EN A1S(@NotNull EO<?> eo) {
        return EP.A01(this, eo);
    }

    @Override // kotlin.EN
    @NotNull
    public final EN A1Z(@NotNull EN en) {
        return EP.A02(this, en);
    }

    @Override // kotlin.C7P
    @NotNull
    public final EO<?> A13() {
        return this;
    }
}
