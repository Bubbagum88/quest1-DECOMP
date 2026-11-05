package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.Set;
import java.util.jar.JarEntry;
import java.util.jar.JarFile;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hC {
    public static final Set<String> A00 = AnonymousClass001.A03();

    /* JADX WARN: Finally extract failed */
    @Nullable
    public static byte[] A00(String str, String str2) {
        try {
            JarFile jarFile = new JarFile(str);
            try {
                JarEntry jarEntry = jarFile.getJarEntry(str2);
                if (jarEntry != null) {
                    try {
                        InputStream inputStream = jarFile.getInputStream(jarEntry);
                        byte[] bArr = null;
                        try {
                            if (inputStream != null) {
                                try {
                                    ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                                    try {
                                        byte[] bArr2 = new byte[1024];
                                        while (true) {
                                            int i = inputStream.read(bArr2, 0, 1024);
                                            if (i == -1) {
                                                break;
                                            }
                                            byteArrayOutputStream.write(bArr2, 0, i);
                                        }
                                        byte[] byteArray = byteArrayOutputStream.toByteArray();
                                        byteArrayOutputStream.close();
                                        bArr = byteArray;
                                    } catch (Throwable th) {
                                        try {
                                            byteArrayOutputStream.close();
                                        } catch (Throwable unused) {
                                        }
                                        throw th;
                                    }
                                } catch (IOException e) {
                                    C0Qr.A0L("FileParsingUtils", "getFileContentAsByte: failed due to exception: ", e);
                                }
                            }
                            if (inputStream != null) {
                            }
                            jarFile.close();
                            return bArr;
                        } finally {
                            try {
                                inputStream.close();
                            } catch (Throwable unused2) {
                            }
                        }
                    } catch (IOException e2) {
                        C0Qr.A0N("MobileConfigAccessorDecoratorUtil", "Could not create stream for package %s", e2, str);
                    }
                }
                jarFile.close();
                return null;
            } catch (Throwable th2) {
                try {
                    jarFile.close();
                } catch (Throwable unused3) {
                }
                throw th2;
            }
        } catch (IOException e3) {
            C0Qr.A0N("MobileConfigAccessorDecoratorUtil", "Could not read content for package %s", e3, str);
            return null;
        }
    }
}
