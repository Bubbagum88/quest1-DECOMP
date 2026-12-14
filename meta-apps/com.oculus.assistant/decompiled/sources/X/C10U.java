package X;

import java.io.ByteArrayOutputStream;
import java.io.InputStream;
import java.io.Reader;
import java.io.StringWriter;

/* renamed from: X.10U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10U {
    public static void A00(C16n c16n, Class cls, Exception exc) {
        String str;
        try {
            Object A0Y = c16n.A0Y();
            StringBuilder A0O = AnonymousClass000.A0O("current token: ");
            A0O.append(c16n.A0a());
            A0O.append("\n");
            if (A0Y instanceof InputStream) {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                byteArrayOutputStream.flush();
                char[] charArray = byteArrayOutputStream.toString().toCharArray();
                A0O.append(charArray, 0, Math.min(charArray.length, 100 - A0O.length()));
                byteArrayOutputStream.close();
                InputStream inputStream = (InputStream) A0Y;
                while (true) {
                    int read = inputStream.read();
                    if (read == -1 || A0O.length() >= 100) {
                        break;
                    } else {
                        A0O.append((char) read);
                    }
                }
            } else if (A0Y instanceof Reader) {
                StringWriter stringWriter = new StringWriter();
                if (c16n instanceof C16j) {
                    C16j c16j = (C16j) c16n;
                    int i = c16j.A05;
                    int i2 = c16j.A06;
                    int i3 = i - i2;
                    if (i3 >= 1) {
                        stringWriter.write(c16j.A0P, i2, i3);
                    }
                }
                stringWriter.flush();
                char[] charArray2 = stringWriter.toString().toCharArray();
                A0O.append(charArray2, 0, Math.min(charArray2.length, 100 - A0O.length()));
                stringWriter.close();
                Reader reader = (Reader) A0Y;
                while (true) {
                    int read2 = reader.read();
                    if (read2 == -1 || A0O.length() >= 100) {
                        break;
                    } else {
                        A0O.append((char) read2);
                    }
                }
                reader.close();
            }
            if (A0O.length() == 100) {
                A0O.append("...");
            }
            str = A0O.toString();
        } catch (Exception unused) {
            str = "failed to get parser text";
        }
        throw new AnonymousClass137(c16n.A0P(), AnonymousClass002.A08("Failed to deserialize to instance ", cls.getSimpleName(), "\n", str), exc);
    }
}
