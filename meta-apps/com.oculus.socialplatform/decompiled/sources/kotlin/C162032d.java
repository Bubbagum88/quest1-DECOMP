package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\t\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001a\u0010\t\u001a\u00020\u00042\b\b\u0002\u0010\n\u001a\u00020\u000b2\b\b\u0002\u0010\f\u001a\u00020\u000bR\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u0011\u0010\u0007\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0006¨\u0006\r"}, d2 = {"Lkotlinx/coroutines/flow/SharingStarted$Companion;", "", "()V", "Eagerly", "Lkotlinx/coroutines/flow/SharingStarted;", "getEagerly", "()Lkotlinx/coroutines/flow/SharingStarted;", "Lazily", "getLazily", "WhileSubscribed", "stopTimeoutMillis", "", "replayExpirationMillis", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.32d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C162032d {
    public static final /* synthetic */ C162032d A02 = new C162032d();

    @NotNull
    public static final InterfaceC161932c A00 = new InterfaceC161932c() { // from class: X.32a
        @NotNull
        public final String toString() {
            return "SharingStarted.Eagerly";
        }

        @Override // kotlin.InterfaceC161932c
        @NotNull
        public final InterfaceC160931r<C32Z> A1x(@NotNull C33A<Integer> c33a) {
            final C32Z c32z = C32Z.START;
            return new InterfaceC160931r<T>() { // from class: X.31l
                @Override // kotlin.InterfaceC160931r
                @Nullable
                public final Object collect(@NotNull InterfaceC14932yl<? super T> interfaceC14932yl, @NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
                    Object emit = interfaceC14932yl.emit((Object) c32z, interfaceC14442xk);
                    return emit != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : emit;
                }
            };
        }
    };

    @NotNull
    public static final InterfaceC161932c A01 = new InterfaceC161932c() { // from class: X.32e
        @Override // kotlin.InterfaceC161932c
        @NotNull
        public final InterfaceC160931r<C32Z> A1x(@NotNull C33A<Integer> c33a) {
            return new C163332w(new C162232f(null, c33a));
        }

        @NotNull
        public final String toString() {
            return "SharingStarted.Lazily";
        }
    };
}
