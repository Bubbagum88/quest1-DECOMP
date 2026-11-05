package com.oculus.vrshell.panels;

import android.util.Log;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class AppMenuProviderUtils {
    private static final String PNG_MIME_TYPE = "image/png";
    private static final String TAG = "AppMenuProviderUtils";
    private static final Pattern UUID_REGEX_PATTERN = Pattern.compile("^[0-9a-fA-F]{8}-[0-9a-fA-F]{4}-[0-9a-fA-F]{4}-[0-9a-fA-F]{4}-[0-9a-fA-F]{12}$");

    public static boolean isValidUUID(String str) {
        if (str == null) {
            return false;
        }
        return UUID_REGEX_PATTERN.matcher(str).matches();
    }

    public static boolean isSupportedMime(String str) {
        return ((str.hashCode() == -879258763 && str.equals(PNG_MIME_TYPE)) ? (char) 0 : (char) 65535) == 0;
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
                } finally {
                    try {
                        bufferedOutputStream.close();
                    } catch (IOException e2) {
                        Log.e(TAG, "Failed to close BufferedOutputStream", e2);
                    }
                }
            } catch (IOException e3) {
                Log.e(TAG, "Failed to write BufferedOutputStream", e3);
                return false;
            }
        } catch (FileNotFoundException e4) {
            Log.e(TAG, "Failed to create FileOutputStream", e4);
            return false;
        }
    }

    public static File getDirectory(File file, String str) {
        File file2 = new File(file, str);
        if (!file2.exists()) {
            file2.mkdir();
        }
        return file2;
    }

    public static String GetSessionId(String str) {
        int iLastIndexOf = str.lastIndexOf(45);
        if (iLastIndexOf == -1) {
            return null;
        }
        String strSubstring = str.substring(0, iLastIndexOf);
        if (isValidUUID(strSubstring)) {
            return strSubstring;
        }
        return null;
    }
}
