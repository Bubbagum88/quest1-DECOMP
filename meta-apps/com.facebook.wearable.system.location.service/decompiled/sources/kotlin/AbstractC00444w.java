package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b'\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003¢\u0006\u0002\u0010\u0004R\u0018\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/CoroutineContext$Element;", "key", "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)V", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "kotlin-stdlib"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.4w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00444w implements C7P {

    @NotNull
    public final EO<?> A00;

    @Override // kotlin.EN
    public final <R> R A0p(R r, @NotNull AnonymousClass73<? super R, ? super C7P, ? extends R> anonymousClass73) {
        DA.A01(2, anonymousClass73);
        return anonymousClass73.A1F(r, this);
    }

    public AbstractC00444w(@NotNull EO<?> eo) {
        this.A00 = eo;
    }

    @Override // kotlin.C7P, kotlin.EN
    @Nullable
    public <E extends C7P> E A0q(@NotNull EO<E> eo) {
        return (E) EP.A00(this, eo);
    }

    @Override // kotlin.EN
    @NotNull
    public EN A1S(@NotNull EO<?> eo) {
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
        return this.A00;
    }
}
