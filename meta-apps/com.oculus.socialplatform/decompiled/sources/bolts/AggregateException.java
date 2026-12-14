package bolts;

import com.facebook.acra.LogCatCollector;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

/* loaded from: classes2.dex */
public class AggregateException extends Exception {
    public static final String DEFAULT_MESSAGE = "There were multiple errors.";
    public static final long serialVersionUID = 1;
    public List<Throwable> innerThrowables;

    public AggregateException(String str, List<? extends Throwable> list) {
        super(str, (list == null || list.size() <= 0) ? null : (Throwable) AnonymousClass002.A04(list));
        this.innerThrowables = Collections.unmodifiableList(list);
    }

    @Deprecated
    public Throwable[] getCauses() {
        List<Throwable> list = this.innerThrowables;
        return (Throwable[]) list.toArray(new Throwable[list.size()]);
    }

    public List<Throwable> getInnerThrowables() {
        return this.innerThrowables;
    }

    @Deprecated
    public List<Exception> getErrors() {
        ArrayList A0m = AnonymousClass001.A0m();
        List<Throwable> list = this.innerThrowables;
        if (list != null) {
            for (Throwable th : list) {
                if (th instanceof Exception) {
                    A0m.add(th);
                } else {
                    A0m.add(new Exception(th));
                }
            }
        }
        return A0m;
    }

    @Override // java.lang.Throwable
    public void printStackTrace(PrintStream printStream) {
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

    public AggregateException(List<? extends Throwable> list) {
        this(DEFAULT_MESSAGE, list);
    }

    @Override // java.lang.Throwable
    public void printStackTrace(PrintWriter printWriter) {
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

    public AggregateException(String str, Throwable[] thArr) {
        this(str, (List<? extends Throwable>) Arrays.asList(thArr));
    }
}
