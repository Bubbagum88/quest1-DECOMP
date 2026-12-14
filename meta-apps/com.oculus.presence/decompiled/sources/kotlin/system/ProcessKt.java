package kotlin.system;

import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class ProcessKt {
    public static final Void exitProcess(int i) {
        System.exit(i);
        throw AnonymousClass003.A0P("System.exit returned normally, while it was supposed to halt JVM.");
    }
}
