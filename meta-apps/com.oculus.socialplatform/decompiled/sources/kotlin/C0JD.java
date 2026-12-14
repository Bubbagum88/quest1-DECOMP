package kotlin;

import androidx.annotation.Nullable;
import java.io.IOException;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0JD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JD extends Exception {
    public static final StackTraceElement[] A00 = new StackTraceElement[0];
    public static final long serialVersionUID = 1;
    public final List<Throwable> causes;
    public Class<?> dataClass;
    public C0IL dataSource;
    public String detailMessage;

    @Nullable
    public Exception exception;
    public C0IV key;

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        return this;
    }

    public static void A00(C0JD c0jd, Throwable th, List list) {
        if (!(th instanceof C0JD)) {
            list.add(th);
            return;
        }
        Iterator<Throwable> it = ((C0JD) th).causes.iterator();
        while (it.hasNext()) {
            A00(c0jd, it.next(), list);
        }
    }

    @Override // java.lang.Throwable
    public final String getMessage() {
        String str;
        StringBuilder A06 = AnonymousClass002.A06(71);
        A06.append(this.detailMessage);
        Class<?> cls = this.dataClass;
        A06.append(cls != null ? AnonymousClass001.A0V(cls, ", ", AnonymousClass001.A0g()) : "");
        C0IL c0il = this.dataSource;
        A06.append(c0il != null ? AnonymousClass001.A0V(c0il, ", ", AnonymousClass001.A0g()) : "");
        C0IV c0iv = this.key;
        A06.append(c0iv != null ? AnonymousClass001.A0V(c0iv, ", ", AnonymousClass001.A0g()) : "");
        ArrayList<Throwable> A0m = AnonymousClass001.A0m();
        A00(this, this, A0m);
        if (!A0m.isEmpty()) {
            if (A0m.size() == 1) {
                str = "\nThere was 1 cause:";
            } else {
                A06.append("\nThere were ");
                A06.append(A0m.size());
                str = " causes:";
            }
            A06.append(str);
            for (Throwable th : A0m) {
                A06.append('\n');
                A06.append(AnonymousClass001.A0U(th));
                A06.append('(');
                A06.append(th.getMessage());
                A06.append(')');
            }
            A06.append("\n call GlideException#logRootCauses(String) for more detail");
        }
        return A06.toString();
    }

    public C0JD(String str, List<Throwable> list) {
        this.detailMessage = str;
        setStackTrace(A00);
        this.causes = list;
    }

    public static void A01(Appendable appendable, Throwable th) {
        try {
            appendable.append(th.getClass().toString()).append(": ").append(th.getMessage()).append('\n');
        } catch (IOException unused) {
            throw new RuntimeException(th);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/Throwable;>;Ljava/lang/Appendable;)V */
    public static void A02(Appendable appendable, List list) {
        try {
            int size = list.size();
            int i = 0;
            while (i < size) {
                int i2 = i + 1;
                appendable.append("Cause (").append(String.valueOf(i2)).append(" of ").append(String.valueOf(size)).append("): ");
                Throwable th = (Throwable) list.get(i);
                if (th instanceof C0JD) {
                    C0JD c0jd = (C0JD) th;
                    A01(appendable, c0jd);
                    A02(new C0JC(appendable), c0jd.causes);
                } else {
                    A01(appendable, th);
                }
                i = i2;
            }
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // java.lang.Throwable
    public final void printStackTrace(PrintStream printStream) {
        A01(printStream, this);
        A02(new C0JC(printStream), this.causes);
    }

    @Override // java.lang.Throwable
    public final void printStackTrace(PrintWriter printWriter) {
        A01(printWriter, this);
        A02(new C0JC(printWriter), this.causes);
    }

    @Override // java.lang.Throwable
    public final void printStackTrace() {
        printStackTrace(System.err);
    }
}
