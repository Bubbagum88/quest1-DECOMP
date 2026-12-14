package androidx.tracing;

/* loaded from: classes.dex */
public final class TraceApi29Impl {
    public static void setCounter(String str, int i) {
        android.os.Trace.setCounter(str, i);
    }

    public static void beginAsyncSection(String str, int i) {
        android.os.Trace.beginAsyncSection(str, i);
    }

    public static void endAsyncSection(String str, int i) {
        android.os.Trace.endAsyncSection(str, i);
    }
}
