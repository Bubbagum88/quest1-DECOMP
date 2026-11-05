package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.messenger.service.MessengerServiceProviderContract;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\f\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b'\u0018\u0000*\u0006\b\u0000\u0010\u0001 \u00002\u00020\u00022\u00020\u00032\b\u0012\u0004\u0012\u0002H\u00010\u00042\u00020\u0005B\u001d\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\t¢\u0006\u0002\u0010\u000bJ\u0012\u0010\u0015\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0014J\b\u0010\u0019\u001a\u00020\u001aH\u0014J\u0015\u0010\u001b\u001a\u00020\u00162\u0006\u0010\u001c\u001a\u00020\u001dH\u0000¢\u0006\u0002\b\u001eJ\r\u0010\u001f\u001a\u00020\u001aH\u0010¢\u0006\u0002\b J\u0018\u0010!\u001a\u00020\u00162\u0006\u0010\"\u001a\u00020\u001d2\u0006\u0010#\u001a\u00020\tH\u0014J\u0015\u0010$\u001a\u00020\u00162\u0006\u0010%\u001a\u00028\u0000H\u0014¢\u0006\u0002\u0010&J\u0012\u0010'\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0004J\u001c\u0010(\u001a\u00020\u00162\f\u0010)\u001a\b\u0012\u0004\u0012\u00028\u00000*ø\u0001\u0000¢\u0006\u0002\u0010&JM\u0010+\u001a\u00020\u0016\"\u0004\b\u0001\u0010,2\u0006\u0010+\u001a\u00020-2\u0006\u0010.\u001a\u0002H,2'\u0010/\u001a#\b\u0001\u0012\u0004\u0012\u0002H,\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\u0004\u0012\u0006\u0012\u0004\u0018\u00010\u001800¢\u0006\u0002\b1ø\u0001\u0000¢\u0006\u0002\u00102R\u0017\u0010\f\u001a\u00020\u0007¢\u0006\u000e\n\u0000\u0012\u0004\b\r\u0010\u000e\u001a\u0004\b\u000f\u0010\u0010R\u0014\u0010\u0011\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0010R\u0014\u0010\u0013\u001a\u00020\t8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014\u0082\u0002\u0004\n\u0002\b\u0019¨\u00063"}, d2 = {"Lkotlinx/coroutines/AbstractCoroutine;", "T", "Lkotlinx/coroutines/JobSupport;", "Lkotlinx/coroutines/Job;", "Lkotlin/coroutines/Continuation;", "Lkotlinx/coroutines/CoroutineScope;", "parentContext", "Lkotlin/coroutines/CoroutineContext;", "initParentJob", "", MessengerServiceProviderContract.Status.COLUMN_ACTIVE, "(Lkotlin/coroutines/CoroutineContext;ZZ)V", "context", "getContext$annotations", "()V", "getContext", "()Lkotlin/coroutines/CoroutineContext;", "coroutineContext", "getCoroutineContext", "isActive", "()Z", "afterResume", "", "state", "", "cancellationExceptionMessage", "", "handleOnCompletionException", UploadEventFields.EXCEPTION, "", "handleOnCompletionException$kotlinx_coroutines_core", "nameString", "nameString$kotlinx_coroutines_core", "onCancelled", "cause", "handled", "onCompleted", "value", "(Ljava/lang/Object;)V", "onCompletionInternal", "resumeWith", "result", "Lkotlin/Result;", "start", "R", "Lkotlinx/coroutines/CoroutineStart;", "receiver", "block", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "(Lkotlinx/coroutines/CoroutineStart;Ljava/lang/Object;Lkotlin/jvm/functions/Function2;)V", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26P, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C26P<T> extends C098126c implements InterfaceC098026b, InterfaceC03290bb<T>, C1zH {

    @NotNull
    public final InterfaceC03320bf A00;

    public final void A0G(@Nullable Object obj) {
        if (!(this instanceof C26J)) {
            A0F(obj);
            return;
        }
        C26J c26j = (C26J) this;
        if (!(c26j instanceof C26H)) {
            if (!(c26j instanceof C26I)) {
                InterfaceC03290bb<T> interfaceC03290bb = c26j.A00;
                if (obj instanceof C27A) {
                    obj = new C03100b0(((C27A) obj).A00);
                }
                interfaceC03290bb.A7K(obj);
                return;
            }
            C26I c26i = (C26I) c26j;
            do {
                int i = c26i._decision;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0J("Already resumed".toString());
                    }
                    InterfaceC03290bb interfaceC03290bbA01 = C03360bk.A01(((C26J) c26i).A00);
                    if (obj instanceof C27A) {
                        obj = new C03100b0(((C27A) obj).A00);
                    }
                    C26T.A00(obj, interfaceC03290bbA01);
                    return;
                }
            } while (!C26I.A00.compareAndSet(c26i, 0, 2));
            return;
        }
        C26H c26h = (C26H) c26j;
        ThreadLocal<Pair<InterfaceC03320bf, Object>> threadLocal = c26h.A00;
        Pair<InterfaceC03320bf, Object> pair = threadLocal.get();
        if (pair != null) {
            C101327m.A01(pair.second, pair.first);
            threadLocal.set(null);
        }
        InterfaceC03290bb<T> interfaceC03290bb2 = ((C26J) c26h).A00;
        if (obj instanceof C27A) {
            obj = new C03100b0(((C27A) obj).A00);
        }
        InterfaceC03320bf a00 = interfaceC03290bb2.getA02();
        Object objA00 = C101327m.A00(null, a00);
        C26H c26hA02 = objA00 != C101327m.A01 ? C26G.A02(objA00, interfaceC03290bb2, a00) : null;
        try {
            interfaceC03290bb2.A7K(obj);
            if (c26hA02 == null || c26hA02.A0H()) {
                C101327m.A01(objA00, a00);
            }
        } finally {
        }
    }

    public C26P(@NotNull InterfaceC03320bf interfaceC03320bf, boolean z) {
        int iA00;
        super(z);
        InterfaceC098026b interfaceC098026bA11 = C08540qd.A11(interfaceC03320bf);
        if (interfaceC098026bA11 != null) {
            C098126c c098126c = (C098126c) interfaceC098026bA11;
            do {
                iA00 = C098126c.A00(c098126c.A0C(), c098126c);
                if (iA00 == 0) {
                    break;
                }
            } while (iA00 != 1);
            C2Ao c2AoA4F = interfaceC098026bA11.A4F(new AnonymousClass272(this), true, true);
            this._parentHandle = c2AoA4F;
            if (!(A0C() instanceof C28f)) {
                c2AoA4F.dispose();
                this._parentHandle = C101927y.A00;
            }
        } else {
            this._parentHandle = C101927y.A00;
        }
        this.A00 = interfaceC03320bf.A6E(this);
    }

    @Override // kotlin.InterfaceC03290bb
    @NotNull
    /* renamed from: A2i, reason: from getter */
    public final InterfaceC03320bf getA02() {
        return this.A00;
    }

    @Override // kotlin.C1zH
    @NotNull
    public final InterfaceC03320bf A2k() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC03290bb
    public final void A7K(@NotNull Object obj) {
        Throwable thA00 = Result.A00(obj);
        if (thA00 != null) {
            obj = new C27A(thA00, false);
        }
        Object objA0D = A0D(obj);
        if (objA0D != C27T.A04) {
            A0G(objA0D);
        }
    }
}
