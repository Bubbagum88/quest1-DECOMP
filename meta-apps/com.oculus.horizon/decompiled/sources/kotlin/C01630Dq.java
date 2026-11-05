package kotlin;

import com.facebook.FacebookSdk;
import java.io.Writer;

/* renamed from: X.0Dq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01630Dq extends Writer {
    public StringBuilder A00 = AnonymousClass000.A0c(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);

    @Override // java.io.Writer
    public final void write(char[] cArr, int i, int i2) {
        for (int i3 = 0; i3 < i2; i3++) {
            char c = cArr[i + i3];
            if (c == '\n') {
                A00(this);
            } else {
                this.A00.append(c);
            }
        }
    }

    public static void A00(C01630Dq c01630Dq) {
        StringBuilder sb = c01630Dq.A00;
        if (sb.length() > 0) {
            sb.delete(0, sb.length());
        }
    }

    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A00(this);
    }

    @Override // java.io.Writer, java.io.Flushable
    public final void flush() {
        A00(this);
    }
}
