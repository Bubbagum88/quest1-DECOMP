package kotlin;

import com.oculus.provider.OculusContent;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0013\u0010\u0005\u001a\u00020\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\bH\u0096\u0002J\b\u0010\t\u001a\u00020\nH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/DisposeOnCancel;", "Lkotlinx/coroutines/CancelHandler;", OculusContent.FriendList.PROFILE_HANDLE_PARAM, "Lkotlinx/coroutines/DisposableHandle;", "(Lkotlinx/coroutines/DisposableHandle;)V", "invoke", "", "cause", "", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1cN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cN extends C1TN {

    @NotNull
    public final C1lX A00;

    @Override // kotlin.C0IF
    public final /* bridge */ /* synthetic */ C03310ae invoke(Throwable th) {
        this.A00.A20();
        return C03310ae.A00;
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("DisposeOnCancel[");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0S(sbA0Y, ']');
    }

    public C1cN(@NotNull C1lX c1lX) {
        this.A00 = c1lX;
    }
}
