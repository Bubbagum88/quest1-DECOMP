package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\b!\u0018\u00002\u00020\u0001B\u0019\b\u0016\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005B!\u0012\u0010\u0010\u0002\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\f\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0003J\b\u0010\r\u001a\u00020\u000eH\u0014R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u0018\u0010\f\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0018\u00010\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lkotlin/coroutines/jvm/internal/ContinuationImpl;", "Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "completion", "Lkotlin/coroutines/Continuation;", "", "(Lkotlin/coroutines/Continuation;)V", "_context", "Lkotlin/coroutines/CoroutineContext;", "(Lkotlin/coroutines/Continuation;Lkotlin/coroutines/CoroutineContext;)V", "context", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "intercepted", "releaseIntercepted", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.06r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC006806r extends C0CR {

    @Nullable
    public final InterfaceC03320bf _context;

    @Nullable
    public transient InterfaceC03290bb<Object> intercepted;

    public AbstractC006806r(@Nullable InterfaceC03290bb<Object> interfaceC03290bb) {
        this(interfaceC03290bb, interfaceC03290bb != null ? interfaceC03290bb.getA00() : null);
    }

    @Override // kotlin.C0CR
    public final void A01() {
        InterfaceC03290bb<?> interfaceC03290bb = this.intercepted;
        if (interfaceC03290bb != null && interfaceC03290bb != this) {
            InterfaceC03320bf interfaceC03320bf = this._context;
            C03900dT.A06(interfaceC03320bf);
            C0DE c0deA2X = interfaceC03320bf.A2X(C06s.A00);
            C03900dT.A06(c0deA2X);
            ((C06s) c0deA2X).A72(interfaceC03290bb);
        }
        this.intercepted = new InterfaceC03290bb<Object>() { // from class: X.0CQ
            @NotNull
            public final String toString() {
                return "This continuation is already complete";
            }

            @Override // kotlin.InterfaceC03290bb
            @NotNull
            /* renamed from: A2i */
            public final InterfaceC03320bf getA00() {
                throw AnonymousClass000.A0J("This continuation is already complete".toString());
            }

            @Override // kotlin.InterfaceC03290bb
            public final void A7K(@NotNull Object obj) {
                throw AnonymousClass000.A0J("This continuation is already complete".toString());
            }
        };
    }

    @Override // kotlin.InterfaceC03290bb
    @NotNull
    /* renamed from: A2i */
    public final InterfaceC03320bf getA00() {
        InterfaceC03320bf interfaceC03320bf = this._context;
        C03900dT.A06(interfaceC03320bf);
        return interfaceC03320bf;
    }

    public AbstractC006806r(@Nullable InterfaceC03290bb<Object> interfaceC03290bb, @Nullable InterfaceC03320bf interfaceC03320bf) {
        super(interfaceC03290bb);
        this._context = interfaceC03320bf;
    }
}
