package com.oculus.vrshell.panels;

import android.util.Log;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.regex.Pattern;
import kotlin.AnonymousClass002;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public final class AppMenuProviderUtils {
    public static final String PNG_MIME_TYPE = "image/png";
    public static final String TAG = "AppMenuProviderUtils";
    public static final Pattern UUID_REGEX_PATTERN = Pattern.compile("^[0-9a-fA-F]{8}-[0-9a-fA-F]{4}-[0-9a-fA-F]{4}-[0-9a-fA-F]{4}-[0-9a-fA-F]{12}$");

    public static String GetSessionId(String str) {
        int lastIndexOf = str.lastIndexOf(45);
        if (lastIndexOf != -1) {
            String A0P = C1Gf.A0P(str, lastIndexOf);
            if (isValidUUID(A0P)) {
                return A0P;
            }
        }
        return null;
    }

    public static boolean isSupportedMime(String str) {
        return str.equals(PNG_MIME_TYPE);
    }

    public static boolean isValidUUID(String str) {
        if (str == null) {
            return false;
        }
        return C1Gf.A0h(str, UUID_REGEX_PATTERN);
    }

    public static boolean writeToFile(File file, byte[] bArr) {
        try {
            BufferedOutputStream bufferedOutputStream = new BufferedOutputStream(new FileOutputStream(file, false));
            try {
                try {
                    bufferedOutputStream.write(bArr);
                    try {
                        bufferedOutputStream.close();
                        return true;
                    } catch (IOException e) {
                        Log.e(TAG, "Failed to close BufferedOutputStream", e);
                        return true;
                    }
                } catch (Throwable th) {
                    try {
                        bufferedOutputStream.close();
                        throw th;
                    } catch (IOException e2) {
                        Log.e(TAG, "Failed to close BufferedOutputStream", e2);
                        throw th;
                    }
                }
            } catch (IOException e3) {
                String str = TAG;
                Log.e(str, "Failed to write BufferedOutputStream", e3);
                try {
                    bufferedOutputStream.close();
                    return false;
                } catch (IOException e4) {
                    Log.e(str, "Failed to close BufferedOutputStream", e4);
                    return false;
                }
            }
        } catch (FileNotFoundException e5) {
            Log.e(TAG, "Failed to create FileOutputStream", e5);
            return false;
        }
    }

    public static File getDirectory(File file, String str) {
        File A01 = AnonymousClass002.A01(file, str);
        if (!A01.exists()) {
            A01.mkdir();
        }
        return A01;
    }
}
