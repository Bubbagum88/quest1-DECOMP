package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.Reader;
import java.io.StringWriter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08541vf {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qP;Ljava/lang/Exception;)V */
    public static void A00(C0qP c0qP, Class cls, Exception exc) throws IOException, C0qQ {
        String str;
        try {
            Object A0Z = c0qP.A0Z();
            StringBuilder A0j = AnonymousClass001.A0j("current token: ");
            A0j.append(c0qP.A0e());
            A0j.append(LogCatCollector.NEWLINE);
            if (A0Z instanceof InputStream) {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                byteArrayOutputStream.flush();
                char[] charArray = byteArrayOutputStream.toString().toCharArray();
                A0j.append(charArray, 0, Math.min(charArray.length, 100 - A0j.length()));
                byteArrayOutputStream.close();
                InputStream inputStream = (InputStream) A0Z;
                while (true) {
                    int read = inputStream.read();
                    if (read == -1 || A0j.length() >= 100) {
                        break;
                    } else {
                        A0j.append((char) read);
                    }
                }
            } else if (A0Z instanceof Reader) {
                StringWriter stringWriter = new StringWriter();
                c0qP.A0M(stringWriter);
                stringWriter.flush();
                char[] charArray2 = stringWriter.toString().toCharArray();
                A0j.append(charArray2, 0, Math.min(charArray2.length, 100 - A0j.length()));
                stringWriter.close();
                Reader reader = (Reader) A0Z;
                while (true) {
                    int read2 = reader.read();
                    if (read2 == -1 || A0j.length() >= 100) {
                        break;
                    } else {
                        A0j.append((char) read2);
                    }
                }
                reader.close();
            }
            if (A0j.length() == 100) {
                A0j.append("...");
            }
            str = A0j.toString();
        } catch (Exception unused) {
            str = "failed to get parser text";
        }
        throw new C0qQ(c0qP.A0Q(), C03K.A0E("Failed to deserialize to instance ", cls.getSimpleName(), LogCatCollector.NEWLINE, str), exc);
    }
}
