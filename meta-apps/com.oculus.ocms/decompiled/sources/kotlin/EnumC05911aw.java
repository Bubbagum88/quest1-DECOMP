package kotlin;

import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JC\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\n2\u001c\u0010\u000b\u001a\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\f2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0010J\\\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\u0011\"\u0004\b\u0001\u0010\n2'\u0010\u000b\u001a#\b\u0001\u0012\u0004\u0012\u0002H\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\u0012¢\u0006\u0002\b\u00132\u0006\u0010\u0014\u001a\u0002H\u00112\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0015R\u001a\u0010\u0003\u001a\u00020\u00048FX\u0087\u0004¢\u0006\f\u0012\u0004\b\u0005\u0010\u0006\u001a\u0004\b\u0003\u0010\u0007j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lkotlinx/coroutines/CoroutineStart;", "", "(Ljava/lang/String;I)V", "isLazy", "", "isLazy$annotations", "()V", "()Z", "invoke", "", "T", "block", "Lkotlin/Function1;", "Lkotlin/coroutines/Continuation;", "", "completion", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V", "R", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "receiver", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)V", "DEFAULT", "LAZY", "ATOMIC", "UNDISPATCHED", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC05911aw {
    DEFAULT,
    LAZY,
    ATOMIC,
    UNDISPATCHED;

    @InternalCoroutinesApi
    public static /* synthetic */ void isLazy$annotations() {
    }

    public final boolean isLazy() {
        return AnonymousClass000.A1K(this, LAZY);
    }

    @InternalCoroutinesApi
    public final <T> void invoke(@NotNull C0IF<? super InterfaceC03180aC<? super T>, ? extends Object> c0if, @NotNull InterfaceC03180aC<? super T> interfaceC03180aC) {
        switch (this) {
            case DEFAULT:
                try {
                    C1b2.A00(C03310ae.A00, C03150a2.A01(C03150a2.A02(interfaceC03180aC, c0if)));
                    return;
                } finally {
                    C04790l0.A1I(th, interfaceC03180aC);
                }
            case LAZY:
                return;
            case ATOMIC:
                C0Z0.A07(c0if, interfaceC03180aC);
                C03150a2.A01(C03150a2.A02(interfaceC03180aC, c0if)).A5u(C03310ae.A00);
                return;
            case UNDISPATCHED:
                C0Z0.A06(interfaceC03180aC, 0);
                try {
                    C0a6 a02 = interfaceC03180aC.getA02();
                    Object objA00 = C1c6.A00(null, a02);
                    try {
                        C03090Yq.A01(c0if, 1);
                        Object objInvoke = c0if.invoke(interfaceC03180aC);
                        if (objInvoke != EnumC03160a3.COROUTINE_SUSPENDED) {
                            interfaceC03180aC.A5u(objInvoke);
                            return;
                        }
                        return;
                    } finally {
                        C1c6.A01(objA00, a02);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @InternalCoroutinesApi
    public final <R, T> void invoke(@NotNull C0IB<? super R, ? super InterfaceC03180aC<? super T>, ? extends Object> c0ib, R r, @NotNull InterfaceC03180aC<? super T> interfaceC03180aC) {
        switch (this) {
            case DEFAULT:
                try {
                    C1b2.A00(C03310ae.A00, C03150a2.A01(C03150a2.A00(r, interfaceC03180aC, c0ib)));
                    return;
                } finally {
                    C04790l0.A1I(th, interfaceC03180aC);
                }
            case LAZY:
                return;
            case ATOMIC:
                C0Z0.A06(c0ib, 0);
                C0Z0.A06(interfaceC03180aC, 2);
                C03150a2.A01(C03150a2.A00(r, interfaceC03180aC, c0ib)).A5u(C03310ae.A00);
                return;
            case UNDISPATCHED:
                C0Z0.A06(interfaceC03180aC, 0);
                try {
                    C0a6 a02 = interfaceC03180aC.getA02();
                    Object objA00 = C1c6.A00(null, a02);
                    try {
                        C03090Yq.A01(c0ib, 2);
                        Object objA3y = c0ib.A3y(r, interfaceC03180aC);
                        if (objA3y != EnumC03160a3.COROUTINE_SUSPENDED) {
                            interfaceC03180aC.A5u(objA3y);
                            return;
                        }
                        return;
                    } finally {
                        C1c6.A01(objA00, a02);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
