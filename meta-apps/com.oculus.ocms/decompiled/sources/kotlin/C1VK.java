package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.Reader;
import java.io.StringWriter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1VK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1VK {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Tv;Ljava/lang/Exception;)V */
    public static void A00(C0Tv c0Tv, Class cls, Exception exc) throws IOException {
        String string;
        try {
            Object objA0a = c0Tv.A0a();
            StringBuilder sbA0Y = AnonymousClass000.A0Y("current token: ");
            sbA0Y.append(c0Tv.A0e());
            sbA0Y.append(LogCatCollector.NEWLINE);
            if (objA0a instanceof InputStream) {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                byteArrayOutputStream.flush();
                char[] charArray = byteArrayOutputStream.toString().toCharArray();
                sbA0Y.append(charArray, 0, Math.min(charArray.length, 100 - sbA0Y.length()));
                byteArrayOutputStream.close();
                InputStream inputStream = (InputStream) objA0a;
                while (true) {
                    int i = inputStream.read();
                    if (i == -1 || sbA0Y.length() >= 100) {
                        break;
                    } else {
                        sbA0Y.append((char) i);
                    }
                }
            } else if (objA0a instanceof Reader) {
                StringWriter stringWriter = new StringWriter();
                c0Tv.A0N(stringWriter);
                stringWriter.flush();
                char[] charArray2 = stringWriter.toString().toCharArray();
                sbA0Y.append(charArray2, 0, Math.min(charArray2.length, 100 - sbA0Y.length()));
                stringWriter.close();
                Reader reader = (Reader) objA0a;
                while (true) {
                    int i2 = reader.read();
                    if (i2 == -1 || sbA0Y.length() >= 100) {
                        break;
                    } else {
                        sbA0Y.append((char) i2);
                    }
                }
                reader.close();
            }
            if (sbA0Y.length() == 100) {
                sbA0Y.append("...");
            }
            string = sbA0Y.toString();
        } catch (Exception unused) {
            string = "failed to get parser text";
        }
        throw new C0Tw(c0Tv.A0R(), AnonymousClass008.A0D("Failed to deserialize to instance ", cls.getSimpleName(), LogCatCollector.NEWLINE, string), exc);
    }
}
