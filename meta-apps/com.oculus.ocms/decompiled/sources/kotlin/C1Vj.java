package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.io.Writer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Vj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vj {
    public static String A00(@Nullable Throwable th) throws IOException {
        try {
            StringWriter stringWriter = new StringWriter();
            try {
                PrintWriter printWriter = new PrintWriter((Writer) stringWriter, true);
                try {
                    th.printStackTrace(printWriter);
                    printWriter.close();
                    String string = stringWriter.toString();
                    stringWriter.close();
                    return string;
                } catch (Throwable th2) {
                    try {
                        printWriter.close();
                    } catch (Throwable unused) {
                    }
                    throw th2;
                }
            } catch (Throwable th3) {
                try {
                    stringWriter.close();
                } catch (Throwable unused2) {
                }
                throw th3;
            }
        } catch (IOException e) {
            throw new RuntimeException(e);
        } catch (NullPointerException unused3) {
            return "";
        }
    }
}
