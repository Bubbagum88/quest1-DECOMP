package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.List;
import kotlin.internal.PlatformImplementationsKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ExceptionsKt__ExceptionsKt {
    public static final StackTraceElement[] getStackTrace(Throwable th) {
        Intrinsics.A03(th, 0);
        StackTraceElement[] stackTrace = th.getStackTrace();
        Intrinsics.checkNotNull(stackTrace);
        return stackTrace;
    }

    public static /* synthetic */ void getStackTrace$annotations(Throwable th) {
    }

    public static final List getSuppressedExceptions(Throwable th) {
        Intrinsics.A03(th, 0);
        return PlatformImplementationsKt.IMPLEMENTATIONS.getSuppressed(th);
    }

    public static /* synthetic */ void getSuppressedExceptions$annotations(Throwable th) {
    }

    public static final String stackTraceToString(Throwable th) {
        Intrinsics.A03(th, 0);
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.flush();
        return AnonymousClass001.A0u(stringWriter);
    }

    public static final void addSuppressed(Throwable th, Throwable th2) {
        AnonymousClass000.A1L(th, th2);
        if (th != th2) {
            PlatformImplementationsKt.IMPLEMENTATIONS.addSuppressed(th, th2);
        }
    }

    public static final void printStackTrace(Throwable th, PrintStream printStream) {
        AnonymousClass000.A1L(th, printStream);
        th.printStackTrace(printStream);
    }

    public static final void printStackTrace(Throwable th) {
        Intrinsics.A03(th, 0);
        th.printStackTrace();
    }

    public static final void printStackTrace(Throwable th, PrintWriter printWriter) {
        AnonymousClass000.A1L(th, printWriter);
        th.printStackTrace(printWriter);
    }
}
