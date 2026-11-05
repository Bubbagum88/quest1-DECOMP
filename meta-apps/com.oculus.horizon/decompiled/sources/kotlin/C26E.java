package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JC\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\n2\u001c\u0010\u000b\u001a\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\f2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0010J\\\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\u0011\"\u0004\b\u0001\u0010\n2'\u0010\u000b\u001a#\b\u0001\u0012\u0004\u0012\u0002H\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\u0012¢\u0006\u0002\b\u00132\u0006\u0010\u0014\u001a\u0002H\u00112\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0015R\u001a\u0010\u0003\u001a\u00020\u00048FX\u0087\u0004¢\u0006\f\u0012\u0004\b\u0005\u0010\u0006\u001a\u0004\b\u0003\u0010\u0007j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lkotlinx/coroutines/CoroutineStart;", "", "(Ljava/lang/String;I)V", "isLazy", "", "isLazy$annotations", "()V", "()Z", "invoke", "", "T", "block", "Lkotlin/Function1;", "Lkotlin/coroutines/Continuation;", "", "completion", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V", "R", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "receiver", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)V", "DEFAULT", "LAZY", "ATOMIC", "UNDISPATCHED", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26E, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C26E {
    DEFAULT,
    LAZY,
    ATOMIC,
    UNDISPATCHED;

    @InternalCoroutinesApi
    public static /* synthetic */ void isLazy$annotations() {
    }

    public final boolean isLazy() {
        return AnonymousClass000.A1Y(this, LAZY);
    }

    @InternalCoroutinesApi
    public final <T> void invoke(@NotNull C0C8<? super InterfaceC03290bb<? super T>, ? extends Object> c0c8, @NotNull InterfaceC03290bb<? super T> interfaceC03290bb) {
        switch (this) {
            case DEFAULT:
                try {
                    C26T.A00(C03120b7.A00, C03360bk.A01(C03360bk.A02(interfaceC03290bb, c0c8)));
                    return;
                } finally {
                    C08530qc.A1O(th, interfaceC03290bb);
                }
            case LAZY:
                return;
            case ATOMIC:
                C03900dT.A07(c0c8, interfaceC03290bb);
                C03360bk.A01(C03360bk.A02(interfaceC03290bb, c0c8)).A7K(C03120b7.A00);
                return;
            case UNDISPATCHED:
                C03900dT.A01(0, interfaceC03290bb);
                try {
                    InterfaceC03320bf a02 = interfaceC03290bb.getA02();
                    Object objA00 = C101327m.A00(null, a02);
                    try {
                        C03960dc.A01(1, c0c8);
                        Object objInvoke = c0c8.invoke(interfaceC03290bb);
                        if (objInvoke != EnumC03350bj.COROUTINE_SUSPENDED) {
                            interfaceC03290bb.A7K(objInvoke);
                            return;
                        }
                        return;
                    } finally {
                        C101327m.A01(objA00, a02);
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
    public final <R, T> void invoke(@NotNull C0C4<? super R, ? super InterfaceC03290bb<? super T>, ? extends Object> c0c4, R r, @NotNull InterfaceC03290bb<? super T> interfaceC03290bb) {
        switch (this) {
            case DEFAULT:
                try {
                    C26T.A00(C03120b7.A00, C03360bk.A01(C03360bk.A00(r, interfaceC03290bb, c0c4)));
                    return;
                } finally {
                    C08530qc.A1O(th, interfaceC03290bb);
                }
            case LAZY:
                return;
            case ATOMIC:
                C08540qd.A1J(c0c4, 0, interfaceC03290bb);
                C03360bk.A01(C03360bk.A00(r, interfaceC03290bb, c0c4)).A7K(C03120b7.A00);
                return;
            case UNDISPATCHED:
                C03900dT.A01(0, interfaceC03290bb);
                try {
                    InterfaceC03320bf a02 = interfaceC03290bb.getA02();
                    Object objA00 = C101327m.A00(null, a02);
                    try {
                        C03960dc.A01(2, c0c4);
                        Object objA4C = c0c4.A4C(r, interfaceC03290bb);
                        if (objA4C != EnumC03350bj.COROUTINE_SUSPENDED) {
                            interfaceC03290bb.A7K(objA4C);
                            return;
                        }
                        return;
                    } finally {
                        C101327m.A01(objA00, a02);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
