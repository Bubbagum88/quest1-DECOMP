package kotlin;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function0;

/* loaded from: classes.dex */
public class StandardKt__SynchronizedKt extends StandardKt__StandardKt {
    /* renamed from: synchronized, reason: not valid java name */
    public static final Object m71synchronized(Object obj, Function0 function0) {
        Object invoke;
        AnonymousClass000.A1L(obj, function0);
        synchronized (obj) {
            invoke = function0.invoke();
        }
        return invoke;
    }
}
