package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C0Jb;
import X.C0Ki;
import X.C0SY;
import X.C0Sb;
import android.content.Context;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;

/* loaded from: classes.dex */
public class DatabaseUtils {
    public static final int BUFFER_SIZE = 8192;
    public static final int SQLITE_ERROR = 1;
    public static final int SQLITE_OK = 0;
    public static final String TAG = "com.facebook.msys.mci.DatabaseUtils";

    public static boolean copyAssetToFile(Context context, String str, File file) {
        try {
            InputStream open = context.getAssets().open(str, 2);
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(file);
                try {
                    byte[] bArr = new byte[8192];
                    while (true) {
                        int read = open.read(bArr);
                        if (read == -1) {
                            fileOutputStream.close();
                            open.close();
                            return true;
                        }
                        fileOutputStream.write(bArr, 0, read);
                    }
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (open != null) {
                    try {
                        open.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (IOException e) {
            if (C0Jb.A00()) {
                C0Ki.A01.A76(TAG, "Unable to copy asset to a file.", e);
            }
            return false;
        }
    }

    public static native int restoreFromExistingDatabase(SqliteHolder sqliteHolder, String str);

    static {
        C0Sb.A00();
    }

    public static String getAssetFileContents(Context context, String str) {
        InputStream open = context.getAssets().open(str);
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(open, "UTF-8"));
            try {
                StringBuilder A0z = AnonymousClass001.A0z();
                char[] cArr = new char[8192];
                while (true) {
                    int read = bufferedReader.read(cArr);
                    if (read == -1) {
                        break;
                    }
                    A0z.append(cArr, 0, read);
                }
                String obj = A0z.toString();
                bufferedReader.close();
                if (open != null) {
                    open.close();
                }
                return obj;
            } catch (Throwable th) {
                try {
                    bufferedReader.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (Throwable th2) {
            if (open != null) {
                try {
                    open.close();
                } catch (Throwable unused2) {
                }
            }
            throw th2;
        }
    }

    public static String getFileContents(String str) {
        if (AnonymousClass002.A0d(str).isFile()) {
            return new String(C0SY.A00(AnonymousClass002.A0d(str)));
        }
        throw AnonymousClass000.A0X("Invalid file type.");
    }

    public static int restoreFromAsset(Context context, String str, SqliteHolder sqliteHolder, String str2) {
        File A0g = AnonymousClass001.A0g(context.getCacheDir(), str2);
        File A0g2 = AnonymousClass001.A0g(A0g, C00170Hu.A0D(str2, "-", str, ".db"));
        if (!A0g2.exists()) {
            A0g.delete();
        }
        if (!A0g.exists() && !A0g.mkdir()) {
            C0Ki.A03(TAG, "Unable to create assets directory.");
            return 1;
        }
        if (A0g2.exists() || copyAssetToFile(context, AnonymousClass000.A0k(".db", AnonymousClass000.A0n(str2)), A0g2)) {
            return restoreFromExistingDatabase(sqliteHolder, A0g2.getPath());
        }
        return 1;
    }
}
