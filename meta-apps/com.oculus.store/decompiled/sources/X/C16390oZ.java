package X;

import android.os.Trace;

/* renamed from: X.0oZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16390oZ implements AutoCloseable {
    public C16390oZ(String str) {
        C12060fs.A0P(str, 0);
        Trace.beginSection(AbstractC10410d4.A0G("LibraryModule::", str));
    }

    @Override // java.lang.AutoCloseable
    public final void close() {
        Trace.endSection();
    }
}
