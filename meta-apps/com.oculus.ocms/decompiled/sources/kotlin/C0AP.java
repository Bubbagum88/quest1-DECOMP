package kotlin;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b'\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003¢\u0006\u0002\u0010\u0004R\u0018\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/CoroutineContext$Element;", "key", "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)V", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0AP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AP implements C0Iw {

    @NotNull
    public final C0a7<?> key;

    public C0AP(@NotNull C0a7<?> c0a7) {
        C0Z0.A06(c0a7, 1);
        this.key = c0a7;
    }

    @Override // kotlin.C0a6
    public final <R> R A2U(R r, @NotNull C0IB<? super R, ? super C0Iw, ? extends R> c0ib) {
        C0Z0.A06(c0ib, 2);
        return c0ib.A3y(r, this);
    }

    @Override // kotlin.C0Iw, kotlin.C0a6
    @Nullable
    public <E extends C0Iw> E A2X(@NotNull C0a7<E> c0a7) {
        return (E) C0a8.A00(this, c0a7);
    }

    @Override // kotlin.C0Iw
    @NotNull
    public final C0a7<?> A31() {
        return this.key;
    }

    @Override // kotlin.C0a6
    @NotNull
    public C0a6 A4J(@NotNull C0a7<?> c0a7) {
        return C0a8.A01(this, c0a7);
    }

    @Override // kotlin.C0a6
    @NotNull
    public final C0a6 A58(@NotNull C0a6 c0a6) {
        return C0a8.A02(this, c0a6);
    }
}
