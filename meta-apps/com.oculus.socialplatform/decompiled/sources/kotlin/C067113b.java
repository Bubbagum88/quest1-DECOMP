package kotlin;

import io.reactivex.annotations.NonNull;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.13b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C067113b extends RuntimeException {
    public static final long serialVersionUID = 3026362227162912146L;
    public Throwable cause;
    public final List<Throwable> exceptions;
    public final String message;

    @Override // java.lang.Throwable
    @NonNull
    public final synchronized Throwable getCause() {
        Throwable th;
        th = this.cause;
        if (th == null) {
            th = new RuntimeException() { // from class: X.13d
                public static final long serialVersionUID = 3875212506787802066L;

                @Override // java.lang.Throwable
                public final String getMessage() {
                    return "Chain of Causes for CompositeException In Order Received =>";
                }
            };
            HashSet A0q = AnonymousClass001.A0q();
            Iterator<Throwable> it = this.exceptions.iterator();
            Throwable th2 = th;
            while (it.hasNext()) {
                Throwable next = it.next();
                if (!A0q.contains(next)) {
                    A0q.add(next);
                    ArrayList<Throwable> A0m = AnonymousClass001.A0m();
                    Throwable cause = next.getCause();
                    if (cause != null && cause != next) {
                        while (true) {
                            A0m.add(cause);
                            Throwable cause2 = cause.getCause();
                            if (cause2 == null || cause2 == cause) {
                                break;
                            }
                            cause = cause2;
                        }
                    }
                    for (Throwable th3 : A0m) {
                        if (A0q.contains(th3)) {
                            next = AnonymousClass002.A05("Duplicate found in causal chain so cropping to prevent loop ...");
                        } else {
                            A0q.add(th3);
                        }
                    }
                    try {
                        th2.initCause(next);
                    } catch (Throwable unused) {
                    }
                    Throwable cause3 = th2.getCause();
                    if (cause3 != null && this.cause != cause3) {
                        while (true) {
                            Throwable cause4 = cause3.getCause();
                            if (cause4 == null || cause4 == cause3) {
                                break;
                            }
                            cause3 = cause4;
                        }
                        th2 = cause3;
                    }
                }
            }
            this.cause = th;
        }
        return th;
    }

    private void A00(AbstractC067213c abstractC067213c) {
        StringBuilder A06 = AnonymousClass002.A06(128);
        A06.append(this);
        A06.append('\n');
        for (StackTraceElement stackTraceElement : getStackTrace()) {
            A06.append("\tat ");
            A06.append(stackTraceElement);
            A06.append('\n');
        }
        int i = 1;
        for (Throwable th : this.exceptions) {
            A06.append("  ComposedException ");
            A06.append(i);
            A06.append(" :\n");
            A01("\t", A06, th);
            i++;
        }
        abstractC067213c.A00(A06.toString());
    }

    @Override // java.lang.Throwable
    public final void printStackTrace(final PrintStream printStream) {
        A00(new AbstractC067213c(printStream) { // from class: X.0jq
            public final PrintStream A00;

            @Override // kotlin.AbstractC067213c
            public final void A00(Object obj) {
                this.A00.println(obj);
            }

            {
                this.A00 = printStream;
            }
        });
    }

    public C067113b(@NonNull Iterable<? extends Throwable> iterable) {
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        ArrayList A0m = AnonymousClass001.A0m();
        if (iterable != null) {
            for (Object obj : iterable) {
                if (obj instanceof C067113b) {
                    linkedHashSet.addAll(((C067113b) obj).exceptions);
                } else {
                    linkedHashSet.add(obj == null ? AnonymousClass001.A0O("Throwable was null!") : obj);
                }
            }
        } else {
            linkedHashSet.add(AnonymousClass001.A0O("errors was null"));
        }
        if (linkedHashSet.isEmpty()) {
            throw AnonymousClass001.A0M("errors is empty");
        }
        A0m.addAll(linkedHashSet);
        List<Throwable> unmodifiableList = Collections.unmodifiableList(A0m);
        this.exceptions = unmodifiableList;
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(unmodifiableList.size());
        this.message = AnonymousClass001.A0Z(" exceptions occurred. ", A0g);
    }

    private void A01(String str, StringBuilder sb, Throwable th) {
        sb.append(str);
        sb.append(th);
        sb.append('\n');
        for (StackTraceElement stackTraceElement : th.getStackTrace()) {
            sb.append("\t\tat ");
            sb.append(stackTraceElement);
            sb.append('\n');
        }
        if (th.getCause() != null) {
            sb.append("\tCaused by: ");
            A01("", sb, th.getCause());
        }
    }

    @Override // java.lang.Throwable
    @NonNull
    public final String getMessage() {
        return this.message;
    }

    @Override // java.lang.Throwable
    public final void printStackTrace(final PrintWriter printWriter) {
        A00(new AbstractC067213c(printWriter) { // from class: X.0jp
            public final PrintWriter A00;

            @Override // kotlin.AbstractC067213c
            public final void A00(Object obj) {
                this.A00.println(obj);
            }

            {
                this.A00 = printWriter;
            }
        });
    }

    @Override // java.lang.Throwable
    public final void printStackTrace() {
        printStackTrace(System.err);
    }
}
