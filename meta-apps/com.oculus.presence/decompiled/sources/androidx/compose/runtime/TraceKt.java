package androidx.compose.runtime;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function0;

/* loaded from: classes2.dex */
public final class TraceKt {
    public static final Object trace(String str, Function0 function0) {
        AnonymousClass000.A1L(str, function0);
        android.os.Trace.beginSection(str);
        try {
            return function0.invoke();
        } finally {
            android.os.Trace.endSection();
        }
    }
}
