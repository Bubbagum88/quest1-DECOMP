package X;

import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.TypeIntrinsics;

/* renamed from: X.177, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass177 {
    public static final Object A00(Object obj, Function2 function2, AnonymousClass184 anonymousClass184) {
        Object c021918e;
        Object A0C;
        C17B c17b;
        C17F c17f;
        try {
            TypeIntrinsics.beforeCheckcastToFunctionOfArity(function2, 2);
            c021918e = function2.invoke(obj, anonymousClass184);
        } catch (Throwable th) {
            c021918e = new C021918e(false, th);
        }
        Object obj2 = CoroutineSingletons.COROUTINE_SUSPENDED;
        if (c021918e != obj2 && (A0C = anonymousClass184.A0C(c021918e)) != C023118t.A03) {
            if (A0C instanceof C021918e) {
                throw ((C021918e) A0C).A00;
            }
            obj2 = A0C;
            if ((A0C instanceof C17B) && (c17b = (C17B) A0C) != null && (c17f = c17b.A00) != null) {
                return c17f;
            }
        }
        return obj2;
    }
}
