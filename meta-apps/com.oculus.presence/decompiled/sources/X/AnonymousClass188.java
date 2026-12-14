package X;

import kotlin.Pair;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.ContinuationInterceptor;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.coroutines.jvm.internal.CoroutineStackFrame;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Ref;

/* renamed from: X.188, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass188 {
    public static final CoroutineContext A00(CoroutineContext coroutineContext, CoroutineContext coroutineContext2, final boolean z) {
        boolean A0z = AnonymousClass003.A0z(coroutineContext.fold(false, new C023718z()));
        boolean A0z2 = AnonymousClass003.A0z(coroutineContext2.fold(false, new C023718z()));
        if (A0z || A0z2) {
            final Ref.ObjectRef objectRef = new Ref.ObjectRef();
            objectRef.element = coroutineContext2;
            EmptyCoroutineContext emptyCoroutineContext = EmptyCoroutineContext.INSTANCE;
            coroutineContext = (CoroutineContext) coroutineContext.fold(emptyCoroutineContext, new Function2() { // from class: X.14A
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(2);
                }

                @Override // kotlin.jvm.functions.Function2
                public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    return ((CoroutineContext) obj).plus((CoroutineContext) obj2);
                }
            });
            if (A0z2) {
                objectRef.element = ((CoroutineContext) objectRef.element).fold(emptyCoroutineContext, new Function2() { // from class: X.14v
                    @Override // kotlin.jvm.functions.Function2
                    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                        return ((CoroutineContext) obj).plus((CoroutineContext) obj2);
                    }
                });
            }
            coroutineContext2 = (CoroutineContext) objectRef.element;
        }
        return coroutineContext.plus(coroutineContext2);
    }

    public static final C18B A02(Object obj, Continuation continuation, CoroutineContext coroutineContext) {
        C18B c18b = null;
        if ((continuation instanceof CoroutineStackFrame) && coroutineContext.get(C022818p.A00) != null) {
            CoroutineStackFrame coroutineStackFrame = (CoroutineStackFrame) continuation;
            while (true) {
                if ((coroutineStackFrame instanceof C18E) || (coroutineStackFrame = coroutineStackFrame.getCallerFrame()) == null) {
                    break;
                }
                if (coroutineStackFrame instanceof C18B) {
                    C18B c18b2 = (C18B) coroutineStackFrame;
                    c18b = c18b2;
                    if (c18b2 != null) {
                        c18b2.A00.set(new Pair(coroutineContext, obj));
                    }
                }
            }
        }
        return c18b;
    }

    public static void A03(Function2 function2, AnonymousClass144 anonymousClass144) {
        AnonymousClass185 anonymousClass185 = new AnonymousClass185(A01(EmptyCoroutineContext.INSTANCE, anonymousClass144));
        anonymousClass185.A0H(anonymousClass185, function2);
    }

    public static final CoroutineContext A01(CoroutineContext coroutineContext, AnonymousClass144 anonymousClass144) {
        CoroutineContext A00 = A00(anonymousClass144.getCoroutineContext(), coroutineContext, true);
        C18O c18o = C024419o.A00;
        return (A00 == c18o || A00.get(ContinuationInterceptor.Key) != null) ? A00 : A00.plus(c18o);
    }
}
