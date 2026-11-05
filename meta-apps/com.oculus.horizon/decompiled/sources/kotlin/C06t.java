package kotlin;

import com.facebook.internal.FileLruCache;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b'\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003¢\u0006\u0002\u0010\u0004R\u0018\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/CoroutineContext$Element;", FileLruCache.HEADER_CACHEKEY_KEY, "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)V", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.06t, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C06t implements C0DE {

    @NotNull
    public final InterfaceC03310bd<?> key;

    public C06t(@NotNull InterfaceC03310bd<?> interfaceC03310bd) {
        C03900dT.A01(1, interfaceC03310bd);
        this.key = interfaceC03310bd;
    }

    @Override // kotlin.InterfaceC03320bf
    public final <R> R A2S(R r, @NotNull C0C4<? super R, ? super C0DE, ? extends R> c0c4) {
        C03900dT.A01(2, c0c4);
        return c0c4.A4C(r, this);
    }

    @Override // kotlin.C0DE, kotlin.InterfaceC03320bf
    @Nullable
    public <E extends C0DE> E A2X(@NotNull InterfaceC03310bd<E> interfaceC03310bd) {
        return (E) C03300bc.A00(this, interfaceC03310bd);
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public InterfaceC03320bf A4u(@NotNull InterfaceC03310bd<?> interfaceC03310bd) {
        return C03300bc.A01(this, interfaceC03310bd);
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public final InterfaceC03320bf A6E(@NotNull InterfaceC03320bf interfaceC03320bf) {
        return C03300bc.A02(this, interfaceC03320bf);
    }

    @Override // kotlin.C0DE
    @NotNull
    public final InterfaceC03310bd<?> A37() {
        return this.key;
    }
}
