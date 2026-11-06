package X;

import android.content.Context;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStreamReader;
import java.lang.reflect.InvocationTargetException;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;

/* renamed from: X.11F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11F implements C1UV {
    @Override // X.C1UV
    public final String A5N(Context context) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        C12060fs.A0P(context, 0);
        C222011o c222011oA01 = C222011o.A01(context, C12t.A00());
        C222711y c222711y = c222011oA01.A00;
        c222711y.A01();
        C221911n c221911nA03 = c222011oA01.A03();
        c222711y.A01();
        File fileA9F = c221911nA03 == null ? null : c221911nA03.A9F("added_params_map.txt");
        if (fileA9F == null) {
            return "";
        }
        try {
            fileA9F.getCanonicalPath();
            String canonicalPath = fileA9F.getCanonicalPath();
            try {
                try {
                    FileInputStream fileInputStream = new FileInputStream(canonicalPath);
                    try {
                        StringBuilder sb = new StringBuilder();
                        try {
                            try {
                                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream, Charset.forName(StandardCharsets.UTF_8.name())));
                                while (true) {
                                    try {
                                        int i = bufferedReader.read();
                                        if (i == -1) {
                                            break;
                                        }
                                        sb.append((char) i);
                                    } catch (Throwable th) {
                                        try {
                                            bufferedReader.close();
                                        } catch (Throwable th2) {
                                            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                                        }
                                        throw th;
                                    }
                                }
                                bufferedReader.close();
                            } catch (IOException e) {
                                C18D.A07("FileParsingUtils", "getFileContentAsString: failed due to exception: ", e);
                            }
                        } catch (FileNotFoundException e2) {
                            C18D.A0A("FileParsingUtils", "getFileContentAsString: failed. File does not exist: %s ", e2, fileInputStream);
                        }
                        String string = sb.toString();
                        fileInputStream.close();
                        return string;
                    } catch (Throwable th3) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable th4) {
                            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th3, th4);
                        }
                        throw th3;
                    }
                } catch (FileNotFoundException e3) {
                    C18D.A0A("FileParsingUtils", "getFileContentAsString: failed. File does not exist: %s ", e3, canonicalPath);
                    return "";
                }
            } catch (IOException e4) {
                C18D.A0B("FileParsingUtils", "getFileContentAsString: failed for path: %s ", e4, canonicalPath);
                return "";
            }
        } catch (IOException e5) {
            C18D.A03("DeviceConfigOtaHelper", "IOException while parsing added params map file: %s", e5);
            return "";
        }
    }

    @Override // X.C1UV
    public final int A8b(Context context) {
        C12060fs.A0P(context, 0);
        return C222011o.A01(context, C12t.A00()).A02();
    }

    @Override // X.C1UV
    public final boolean AAo(Context context) {
        C12060fs.A0P(context, 0);
        return A8b(context) > 0;
    }

    @Override // X.C1UV
    public final boolean ABm() {
        return false;
    }
}
