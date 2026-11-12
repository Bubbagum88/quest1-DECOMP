package X;

import java.io.Closeable;
import java.io.IOException;
import java.io.OutputStream;
import java.io.Writer;

/* renamed from: X.12I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12I {
    public static final void A00(Closeable closeable) throws IOException {
        if (((closeable instanceof OutputStream) || (closeable instanceof Writer)) && C18J.A01(C18D.A01)) {
            C18D.A01.AOb(C12I.class.getSimpleName(), "Should not swallow exceptions when writing");
        }
        if (closeable != null) {
            try {
                try {
                    closeable.close();
                } catch (IOException e) {
                    C0I6.A01("Closeables", "Failed to close Closeable", e);
                }
            } catch (IOException e2) {
                if (C18J.A00()) {
                    C18D.A01.AOF(C12I.class.getSimpleName(), "IOException should not have been thrown.", e2);
                }
            }
        }
    }
}
