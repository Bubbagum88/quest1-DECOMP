package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import kotlinx.coroutines.ExperimentalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u001a \u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u00032\u0006\u0010\b\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\nH\u0002\u001a8\u0010\u000b\u001a\u0002H\f\"\u0004\b\u0000\u0010\f2\n\u0010\r\u001a\u0006\u0012\u0002\b\u00030\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\f0\u0012H\u0080\b¢\u0006\u0002\u0010\u0013\u001a4\u0010\u0014\u001a\u0002H\f\"\u0004\b\u0000\u0010\f2\u0006\u0010\u0015\u001a\u00020\u00032\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u0002H\f0\u0012H\u0080\b¢\u0006\u0002\u0010\u0016\u001a\f\u0010\u0017\u001a\u00020\n*\u00020\u0003H\u0002\u001a\u0014\u0010\u0018\u001a\u00020\u0003*\u00020\u00032\u0006\u0010\u0019\u001a\u00020\u0003H\u0007\u001a\u0014\u0010\u0018\u001a\u00020\u0003*\u00020\u001a2\u0006\u0010\u0015\u001a\u00020\u0003H\u0007\u001a\u0013\u0010\u001b\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u001c*\u00020\u001dH\u0080\u0010\u001a(\u0010\u001e\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u001c*\u0006\u0012\u0002\b\u00030\u000e2\u0006\u0010\u0015\u001a\u00020\u00032\b\u0010\u001f\u001a\u0004\u0018\u00010\u0010H\u0000\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u001a\u0010\u0002\u001a\u0004\u0018\u00010\u0001*\u00020\u00038@X\u0080\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005¨\u0006 "}, d2 = {"DEBUG_THREAD_NAME_SEPARATOR", "", "coroutineName", "Lkotlin/coroutines/CoroutineContext;", "getCoroutineName", "(Lkotlin/coroutines/CoroutineContext;)Ljava/lang/String;", "foldCopies", "originalContext", "appendContext", "isNewCoroutine", "", "withContinuationContext", "T", "continuation", "Lkotlin/coroutines/Continuation;", "countOrElement", "", "block", "Lkotlin/Function0;", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;", "withCoroutineContext", "context", "(Lkotlin/coroutines/CoroutineContext;Ljava/lang/Object;Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;", "hasCopyableElements", "newCoroutineContext", "addedContext", "Lkotlinx/coroutines/CoroutineScope;", "undispatchedCompletion", "Lkotlinx/coroutines/UndispatchedCoroutine;", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "updateUndispatchedCompletion", "oldValue", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26G, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C26G {
    /* JADX WARN: Incorrect types in method signature: (LX/0bb<*>;LX/0bf;Ljava/lang/Object;)LX/26H<*>; */
    @Nullable
    public static final C26H A02(@NotNull Object obj, @NotNull InterfaceC03290bb interfaceC03290bb, @Nullable InterfaceC03320bf interfaceC03320bf) {
        C26H c26h = null;
        if ((interfaceC03290bb instanceof InterfaceC03370bl) && interfaceC03320bf.A2X(C26n.A00) != null) {
            InterfaceC03370bl interfaceC03370blA2e = (InterfaceC03370bl) interfaceC03290bb;
            while (true) {
                if ((interfaceC03370blA2e instanceof C26I) || (interfaceC03370blA2e = interfaceC03370blA2e.A2e()) == null) {
                    break;
                }
                if (interfaceC03370blA2e instanceof C26H) {
                    C26H c26h2 = (C26H) interfaceC03370blA2e;
                    c26h = c26h2;
                    if (c26h2 != null) {
                        c26h2.A00.set(new Pair<>(interfaceC03320bf, obj));
                    }
                }
            }
        }
        return c26h;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v6, types: [T, java.lang.Object] */
    public static final InterfaceC03320bf A00(InterfaceC03320bf interfaceC03320bf, InterfaceC03320bf interfaceC03320bf2, boolean z) {
        Boolean boolA0f = C08540qd.A0f();
        boolean zA1X = AnonymousClass000.A1X(interfaceC03320bf.A2S(boolA0f, new AnonymousClass221()));
        boolean zA1X2 = AnonymousClass000.A1X(interfaceC03320bf2.A2S(boolA0f, new AnonymousClass221()));
        InterfaceC03320bf interfaceC03320bf3 = interfaceC03320bf;
        InterfaceC03320bf interfaceC03320bf4 = interfaceC03320bf2;
        if (zA1X || zA1X2) {
            C03930dX c03930dX = new C03930dX();
            c03930dX.element = interfaceC03320bf2;
            C0CU c0cu = C0CU.A00;
            InterfaceC03320bf interfaceC03320bf5 = (InterfaceC03320bf) interfaceC03320bf.A2S(c0cu, new C27W(c03930dX, z));
            if (zA1X2) {
                c03930dX.element = ((InterfaceC03320bf) c03930dX.element).A2S(c0cu, new AnonymousClass281());
            }
            interfaceC03320bf3 = interfaceC03320bf5;
            interfaceC03320bf4 = (InterfaceC03320bf) c03930dX.element;
        }
        return interfaceC03320bf3.A6E(interfaceC03320bf4);
    }

    @ExperimentalCoroutinesApi
    @NotNull
    public static final InterfaceC03320bf A01(@NotNull InterfaceC03320bf interfaceC03320bf, @NotNull C1zH c1zH) {
        InterfaceC03320bf interfaceC03320bfA00 = A00(c1zH.getA00(), interfaceC03320bf, true);
        C26X c26x = C27q.A00;
        return (interfaceC03320bfA00 == c26x || interfaceC03320bfA00.A2X(C06s.A00) != null) ? interfaceC03320bfA00 : interfaceC03320bfA00.A6E(c26x);
    }
}
