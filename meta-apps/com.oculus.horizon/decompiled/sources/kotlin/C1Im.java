package kotlin;

import com.facebook.acra.LogCatCollector;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1Im, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Im extends Exception {
    public static final long serialVersionUID = 1;
    public List<Throwable> innerThrowables;

    public C1Im(String str, List<? extends Throwable> list) {
        super(str, list.size() > 0 ? list.get(0) : null);
        this.innerThrowables = Collections.unmodifiableList(list);
    }

    @Override // java.lang.Throwable
    public final void printStackTrace(PrintStream printStream) {
        super.printStackTrace(printStream);
        int i = -1;
        for (Throwable th : this.innerThrowables) {
            printStream.append(LogCatCollector.NEWLINE);
            printStream.append("  Inner throwable #");
            i++;
            printStream.append((CharSequence) Integer.toString(i));
            printStream.append(": ");
            th.printStackTrace(printStream);
            printStream.append(LogCatCollector.NEWLINE);
        }
    }

    @Override // java.lang.Throwable
    public final void printStackTrace(PrintWriter printWriter) {
        super.printStackTrace(printWriter);
        int i = -1;
        for (Throwable th : this.innerThrowables) {
            printWriter.append(LogCatCollector.NEWLINE);
            printWriter.append("  Inner throwable #");
            i++;
            printWriter.append((CharSequence) Integer.toString(i));
            printWriter.append(": ");
            th.printStackTrace(printWriter);
            printWriter.append(LogCatCollector.NEWLINE);
        }
    }
}
