package com.facebook.acra.anr;

import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import java.io.OutputStream;
import java.io.PrintWriter;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import org.apache.commons.cli.HelpFormatter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StackTraceDumper {
    public static void dumpStackTraces(OutputStream outputStream, @Nullable String str, @Nullable String str2) {
        PrintWriter printWriter = new PrintWriter(outputStream);
        if (str != null) {
            printWriter.println(str);
            printWriter.println(str2);
        }
        Map<Thread, StackTraceElement[]> allStackTraces = Thread.getAllStackTraces();
        Thread thread = Looper.getMainLooper().getThread();
        Iterator A0t = AnonymousClass001.A0t(allStackTraces);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            printThread(printWriter, (Thread) A0w.getKey(), (StackTraceElement[]) A0w.getValue());
        }
        if (!allStackTraces.containsKey(thread)) {
            printThread(printWriter, thread, thread.getStackTrace());
        }
        printWriter.flush();
    }

    public static void printThread(PrintWriter printWriter, Thread thread, StackTraceElement[] stackTraceElementArr) {
        printWriter.print(thread);
        printWriter.print(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        printWriter.print(thread.getState());
        printWriter.println(":");
        for (StackTraceElement stackTraceElement : stackTraceElementArr) {
            printWriter.println(stackTraceElement);
        }
        printWriter.println();
    }

    public static void dumpStackTraces(OutputStream outputStream) {
        dumpStackTraces(outputStream, null, null);
    }
}
