package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\u001aU\u0010\u0004\u001a\u0002H\u0005\"\u0004\b\u0000\u0010\u00052\u0006\u0010\u0006\u001a\u00020\u00072'\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00050\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rH\u0086@ø\u0001\u0000\u0082\u0002\n\n\b\b\u0001\u0012\u0002\u0010\u0002 \u0001¢\u0006\u0002\u0010\u000e\u001a[\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u00050\u0010\"\u0004\b\u0000\u0010\u0005*\u00020\n2\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\u0011\u001a\u00020\u00122'\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00050\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rø\u0001\u0000¢\u0006\u0002\u0010\u0013\u001aF\u0010\u0014\u001a\u0002H\u0005\"\u0004\b\u0000\u0010\u0005*\u00020\u00152)\b\b\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00050\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rH\u0086Jø\u0001\u0000¢\u0006\u0002\u0010\u0016\u001aO\u0010\u0017\u001a\u00020\u0018*\u00020\n2\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\u0011\u001a\u00020\u00122'\u0010\b\u001a#\b\u0001\u0012\u0004\u0012\u00020\n\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00190\u000b\u0012\u0006\u0012\u0004\u0018\u00010\f0\t¢\u0006\u0002\b\rø\u0001\u0000¢\u0006\u0002\u0010\u001a\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0003\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001b"}, d2 = {"RESUMED", "", "SUSPENDED", "UNDECIDED", "withContext", "T", "context", "Lkotlin/coroutines/CoroutineContext;", "block", "Lkotlin/Function2;", "Lkotlinx/coroutines/CoroutineScope;", "Lkotlin/coroutines/Continuation;", "", "Lkotlin/ExtensionFunctionType;", "(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "async", "Lkotlinx/coroutines/Deferred;", "start", "Lkotlinx/coroutines/CoroutineStart;", "(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;)Lkotlinx/coroutines/Deferred;", "invoke", "Lkotlinx/coroutines/CoroutineDispatcher;", "(Lkotlinx/coroutines/CoroutineDispatcher;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "launch", "Lkotlinx/coroutines/Job;", "", "(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;)Lkotlinx/coroutines/Job;", "kotlinx-coroutines-core"}, k = 5, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken, xs = "kotlinx/coroutines/BuildersKt")
/* renamed from: X.26F, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class C26F {
    public static /* synthetic */ C27G A01(InterfaceC03320bf interfaceC03320bf, C0C4 c0c4, C1zH c1zH, int i) {
        if ((i & 1) != 0) {
            interfaceC03320bf = C0CU.A00;
        }
        C26E c26e = (i & 2) != 0 ? C26E.DEFAULT : null;
        InterfaceC03320bf interfaceC03320bfA01 = C26G.A01(interfaceC03320bf, c1zH);
        C27G c26o = c26e.isLazy() ? new C26O(interfaceC03320bfA01, c0c4) : new C098726i(interfaceC03320bfA01, true);
        c26e.invoke(c0c4, c26o, c26o);
        return c26o;
    }

    public static /* synthetic */ InterfaceC098026b A02(C0C4 c0c4, C1zH c1zH) {
        C0CU c0cu = C0CU.A00;
        C26E c26e = C26E.DEFAULT;
        InterfaceC03320bf interfaceC03320bfA01 = C26G.A01(c0cu, c1zH);
        InterfaceC098026b anonymousClass271 = c26e.isLazy() ? new AnonymousClass271(interfaceC03320bfA01, c0c4) : new C27X(interfaceC03320bfA01, true);
        c26e.invoke(c0c4, anonymousClass271, anonymousClass271);
        return anonymousClass271;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/0bf;LX/0C4<-LX/1zH;-LX/0bb<-TT;>;+Ljava/lang/Object;>;LX/0bb<-TT;>;)Ljava/lang/Object; */
    @Nullable
    public static final Object A00(@NotNull InterfaceC03290bb interfaceC03290bb, @NotNull InterfaceC03320bf interfaceC03320bf, @NotNull C0C4 c0c4) throws Throwable {
        InterfaceC03320bf interfaceC03320bfA2i = interfaceC03290bb.getA02();
        InterfaceC03320bf interfaceC03320bfA6E = !AnonymousClass000.A1X(interfaceC03320bf.A2S(false, new AnonymousClass221())) ? interfaceC03320bfA2i.A6E(interfaceC03320bf) : C26G.A00(interfaceC03320bfA2i, interfaceC03320bf, false);
        InterfaceC098026b interfaceC098026bA11 = C08540qd.A11(interfaceC03320bfA6E);
        if (interfaceC098026bA11 != null && !interfaceC098026bA11.isActive()) {
            throw interfaceC098026bA11.A2f();
        }
        if (interfaceC03320bfA6E == interfaceC03320bfA2i) {
            C26J c26j = new C26J(interfaceC03290bb, interfaceC03320bfA6E);
            return C26D.A00(c26j, c0c4, c26j);
        }
        C0DR c0dr = C06s.A00;
        if (C03900dT.A0C(interfaceC03320bfA6E.A2X(c0dr), interfaceC03320bfA2i.A2X(c0dr))) {
            C26H c26h = new C26H(interfaceC03290bb, interfaceC03320bfA6E);
            Object objA00 = C101327m.A00(null, interfaceC03320bfA6E);
            try {
                return C26D.A00(c26h, c0c4, c26h);
            } finally {
                C101327m.A01(objA00, interfaceC03320bfA6E);
            }
        }
        C26I c26i = new C26I(interfaceC03290bb, interfaceC03320bfA6E);
        try {
            C26T.A00(C03120b7.A00, C03360bk.A01(C03360bk.A00(c26i, c26i, c0c4)));
            do {
                int i = c26i._decision;
                if (i != 0) {
                    if (i != 2) {
                        throw AnonymousClass000.A0J("Already suspended".toString());
                    }
                    Object objA002 = C27T.A00(c26i.A0C());
                    if (objA002 instanceof C27A) {
                        throw ((C27A) objA002).A00;
                    }
                    return objA002;
                }
            } while (!C26I.A00.compareAndSet(c26i, 0, 1));
            return EnumC03350bj.COROUTINE_SUSPENDED;
        } catch (Throwable th) {
            C08530qc.A1O(th, c26i);
            throw th;
        }
    }
}
