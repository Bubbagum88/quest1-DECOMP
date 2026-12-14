package X;

import java.util.concurrent.CancellationException;
import kotlin.Result;
import kotlin.ResultKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;

/* renamed from: X.18H, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18H {
    public static final C17Q A01 = new C17Q("UNDEFINED");
    public static final C17Q A00 = new C17Q("REUSABLE_CLAIMED");

    /* JADX WARN: Finally extract failed */
    public static final void A00(Continuation continuation, Object obj) {
        if (!(continuation instanceof C18G)) {
            continuation.resumeWith(obj);
            return;
        }
        C18G c18g = (C18G) continuation;
        Object obj2 = obj;
        Throwable m64exceptionOrNullimpl = Result.m64exceptionOrNullimpl(obj);
        if (m64exceptionOrNullimpl != null) {
            obj2 = new C021918e(false, m64exceptionOrNullimpl);
        }
        C18O c18o = c18g.A03;
        c18g.getContext();
        if (c18o.A04()) {
            c18g.A00 = obj2;
            ((C18I) c18g).A00 = 1;
            c18o.A03(c18g, c18g.getContext());
            return;
        }
        AbstractC021818b A002 = C023018s.A00();
        long j = A002.A00;
        if (j >= 4294967296L) {
            c18g.A00 = obj2;
            ((C18I) c18g).A00 = 1;
            A002.A07(c18g);
            return;
        }
        A002.A00 = j + 4294967296L;
        try {
            C17C A003 = C17C.A00(c18g.getContext());
            if (A003 == null || A003.A3c()) {
                Continuation continuation2 = c18g.A02;
                Object obj3 = c18g.A01;
                CoroutineContext context = continuation2.getContext();
                Object A004 = C1A9.A00(obj3, context);
                C18B A02 = A004 != C1A9.A01 ? AnonymousClass188.A02(A004, continuation2, context) : null;
                try {
                    continuation2.resumeWith(obj);
                    if (A02 == null || A02.A0I()) {
                        C1A9.A01(context, A004);
                    }
                } catch (Throwable th) {
                    if (A02 == null || A02.A0I()) {
                        C1A9.A01(context, A004);
                    }
                    throw th;
                }
            } else {
                CancellationException A29 = A003.A29();
                c18g.A09(obj2, A29);
                c18g.resumeWith(ResultKt.createFailure(A29));
            }
            while (A002.A09()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
