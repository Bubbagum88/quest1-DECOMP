package kotlin.concurrent;

import X.AnonymousClass000;
import X.AnonymousClass003;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ThreadsKt {
    public static final Thread thread(boolean z, boolean z2, ClassLoader classLoader, String str, int i, final Function0 function0) {
        Intrinsics.A03(function0, 5);
        Thread thread = new Thread() { // from class: kotlin.concurrent.ThreadsKt$thread$thread$1
            @Override // java.lang.Thread, java.lang.Runnable
            public void run() {
                Function0.this.invoke();
            }
        };
        if (z2) {
            thread.setDaemon(true);
        }
        if (i > 0) {
            thread.setPriority(i);
        }
        if (str != null) {
            thread.setName(str);
        }
        if (classLoader != null) {
            thread.setContextClassLoader(classLoader);
        }
        if (z) {
            thread.start();
        }
        return thread;
    }

    public static /* synthetic */ Thread thread$default(boolean z, boolean z2, ClassLoader classLoader, String str, int i, Function0 function0, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            z = true;
        }
        if ((i2 & 2) != 0) {
            z2 = false;
        }
        if ((i2 & 4) != 0) {
            classLoader = null;
        }
        if ((i2 & 8) != 0) {
            str = null;
        }
        return thread(z, z2, classLoader, str, AnonymousClass003.A04(i2, i), function0);
    }

    public static final Object getOrSet(ThreadLocal threadLocal, Function0 function0) {
        AnonymousClass000.A1L(threadLocal, function0);
        Object obj = threadLocal.get();
        if (obj != null) {
            return obj;
        }
        Object invoke = function0.invoke();
        threadLocal.set(invoke);
        return invoke;
    }
}
