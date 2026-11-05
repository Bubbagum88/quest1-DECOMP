package kotlin;

import com.facebook.internal.FileLruCache;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\bÂ\u0002\u0018\u00002\u00020\u00012\b\u0012\u0004\u0012\u00020\u00000\u0002B\u0007\b\u0002¢\u0006\u0002\u0010\u0003R\u0018\u0010\u0004\u001a\u0006\u0012\u0002\b\u00030\u00028VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lkotlinx/coroutines/UndispatchedMarker;", "Lkotlin/coroutines/CoroutineContext$Element;", "Lkotlin/coroutines/CoroutineContext$Key;", "()V", FileLruCache.HEADER_CACHEKEY_KEY, "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C26n implements C0DE, InterfaceC03310bd<C26n> {

    @NotNull
    public static final C26n A00 = new C26n();

    @Override // kotlin.InterfaceC03320bf
    public final <R> R A2S(R r, @NotNull C0C4<? super R, ? super C0DE, ? extends R> c0c4) {
        C03900dT.A01(2, c0c4);
        return c0c4.A4C(r, this);
    }

    @Override // kotlin.C0DE, kotlin.InterfaceC03320bf
    @Nullable
    public final <E extends C0DE> E A2X(@NotNull InterfaceC03310bd<E> interfaceC03310bd) {
        return (E) C03300bc.A00(this, interfaceC03310bd);
    }

    @Override // kotlin.C0DE
    @NotNull
    public final InterfaceC03310bd<?> A37() {
        return this;
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public final InterfaceC03320bf A4u(@NotNull InterfaceC03310bd<?> interfaceC03310bd) {
        return C03300bc.A01(this, interfaceC03310bd);
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public final InterfaceC03320bf A6E(@NotNull InterfaceC03320bf interfaceC03320bf) {
        return C03300bc.A02(this, interfaceC03320bf);
    }
}
