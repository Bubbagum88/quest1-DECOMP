package com.oculus.vrshell.home;

/* loaded from: classes.dex */
public class ThrowableUtil {
    public static String getStackTrace(Throwable th) {
        StringBuilder sb = new StringBuilder();
        recursiveStackTrace(th, sb);
        return sb.toString();
    }

    private static void recursiveStackTrace(Throwable th, StringBuilder sb) {
        while (true) {
            sb.append(th.getClass().getName());
            sb.append(": ");
            sb.append(th.getMessage());
            sb.append(".\n");
            throwableStackTrace(th, sb);
            if (th.getCause() == null) {
                return;
            }
            sb.append("Caused by: ");
            th = th.getCause();
        }
    }

    private static void throwableStackTrace(Throwable th, StringBuilder sb) {
        for (StackTraceElement stackTraceElement : th.getStackTrace()) {
            sb.append("        at ");
            sb.append(stackTraceElement.toString());
            sb.append('\n');
        }
    }
}
