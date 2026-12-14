package com.facebook.videolite.util;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.RectF;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.os.StatFs;
import android.webkit.MimeTypeMap;
import com.facebook.common.iolite.FileUtils;
import com.facebook.common.util.lite.FloatUtil;
import com.facebook.fbuploader.Content;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;
import java.io.BufferedWriter;
import java.io.ByteArrayInputStream;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FileWriter;
import java.io.IOException;
import java.nio.channels.FileChannel;
import java.nio.charset.Charset;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Util {
    public static final int SDK_INT = Build.VERSION.SDK_INT;

    public static void assertTrue(boolean z, @Nullable String str) {
        if (!z) {
            throw new IllegalArgumentException(str);
        }
    }

    public static boolean equal(@Nullable Object obj, @Nullable Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static final String toString(Class<?> cls, Map<String, Object> map, boolean z) {
        StringBuilder sb = new StringBuilder(32);
        sb.append(cls.getSimpleName());
        sb.append('{');
        for (Map.Entry<String, Object> entry : map.entrySet()) {
            String key = entry.getKey();
            Object value = entry.getValue();
            sb.append(key);
            sb.append('=');
            sb.append(value);
            sb.append(", ");
        }
        if (sb.charAt(sb.length() - 2) == ',') {
            sb.delete(sb.length() - 2, sb.length());
        }
        sb.append('}');
        return sb.toString();
    }

    public static String createMD5(String str) throws NoSuchAlgorithmException {
        byte[] digest = MessageDigest.getInstance("MD5").digest(str.getBytes());
        StringBuilder sb = new StringBuilder();
        for (byte b : digest) {
            sb.append(String.format(Locale.ROOT, "%02X", Byte.valueOf(b)));
        }
        return sb.toString();
    }

    public static boolean isContentPath(String str) {
        return str.startsWith("content");
    }

    public static String getFileExtension(Context context, String str) {
        String extensionFromMimeType;
        String type = context.getContentResolver().getType(SecureUriParser.parseEncodedRFC2396(str, null));
        return (type == null || (extensionFromMimeType = MimeTypeMap.getSingleton().getExtensionFromMimeType(type)) == null) ? ".tmp" : extensionFromMimeType;
    }

    private static File copyUriToFile(Context context, Uri uri, File file) throws IOException {
        FileUtils.copyToFileOrThrow(context.getContentResolver().openInputStream(uri), file);
        return file;
    }

    private static void safeClose(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void copyFile(File file, File file2) throws IOException {
        FileInputStream fileInputStream;
        Closeable closeable;
        FileInputStream fileInputStream2 = null;
        try {
            if (file.exists()) {
                fileInputStream = new FileInputStream(file);
                try {
                    FileOutputStream fileOutputStream = new FileOutputStream(file2);
                    try {
                        FileChannel channel = fileInputStream.getChannel();
                        channel.transferTo(0L, channel.size(), fileOutputStream.getChannel());
                        fileInputStream2 = fileInputStream;
                        closeable = fileOutputStream;
                    } catch (Throwable th) {
                        th = th;
                        fileInputStream2 = fileOutputStream;
                        safeClose(fileInputStream);
                        safeClose(fileInputStream2);
                        throw th;
                    }
                } catch (Throwable th2) {
                    th = th2;
                }
            } else {
                closeable = null;
            }
            safeClose(fileInputStream2);
            safeClose(closeable);
        } catch (Throwable th3) {
            th = th3;
            fileInputStream = null;
        }
    }

    public static boolean isFileAccessible(File file) {
        return file.exists() && file.isFile() && file.canRead();
    }

    @SuppressLint({"DeprecatedMethod"})
    public static long getAvailableInternalStorageSize() {
        long blockSize;
        long availableBlocks;
        try {
            StatFs statFs = new StatFs(Environment.getDataDirectory().getPath());
            if (Build.VERSION.SDK_INT >= 18) {
                blockSize = statFs.getBlockSizeLong();
                availableBlocks = statFs.getAvailableBlocksLong();
            } else {
                blockSize = statFs.getBlockSize();
                availableBlocks = statFs.getAvailableBlocks();
            }
            return availableBlocks * blockSize;
        } catch (Exception unused) {
            return -1L;
        }
    }

    @SuppressLint({"DeprecatedMethod"})
    public static long getTotalInternalStorageSize() {
        long blockSize;
        long blockCount;
        try {
            StatFs statFs = new StatFs(Environment.getDataDirectory().getPath());
            if (Build.VERSION.SDK_INT >= 18) {
                blockSize = statFs.getBlockSizeLong();
                blockCount = statFs.getBlockCountLong();
            } else {
                blockSize = statFs.getBlockSize();
                blockCount = statFs.getBlockCount();
            }
            return blockCount * blockSize;
        } catch (Exception unused) {
            return -1L;
        }
    }

    public static void appendLinesToFile(File file, List<String> list) {
        BufferedWriter bufferedWriter;
        BufferedWriter bufferedWriter2 = null;
        try {
            bufferedWriter = new BufferedWriter(new FileWriter(file, true));
            try {
                Iterator<String> it = list.iterator();
                while (it.hasNext()) {
                    bufferedWriter.write(it.next());
                    bufferedWriter.newLine();
                }
                safeClose(bufferedWriter);
            } catch (IOException unused) {
                bufferedWriter2 = bufferedWriter;
                safeClose(bufferedWriter2);
            } catch (Throwable th) {
                th = th;
                safeClose(bufferedWriter);
                throw th;
            }
        } catch (IOException unused2) {
        } catch (Throwable th2) {
            th = th2;
            bufferedWriter = null;
        }
    }

    public static HttpRequestExecutor.RequestBody getRequestBody(JSONObject jSONObject) {
        return new HttpRequestExecutor.RequestBody(new Content(new ByteArrayInputStream(jSONObject.toString().getBytes(Charset.forName("UTF-8"))), "application/json", ""), 0L);
    }

    public static boolean rectEquals(RectF rectF, RectF rectF2) {
        if (rectF == null && rectF2 == null) {
            return true;
        }
        return rectF != null && rectF2 != null && FloatUtil.floatsEqual(rectF.left, rectF2.left) && FloatUtil.floatsEqual(rectF.bottom, rectF2.bottom) && FloatUtil.floatsEqual(rectF.top, rectF2.top) && FloatUtil.floatsEqual(rectF.right, rectF2.right);
    }

    public static boolean isObjectEquals(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static <T> T nonNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw new IllegalArgumentException("argument cannot be null");
    }

    public static File getFileFromPath(Context context, String str) {
        if (str.startsWith("content")) {
            try {
                File createTempFile = File.createTempFile("media_", getFileExtension(context, str), context.getCacheDir());
                copyUriToFile(context, SecureUriParser.parseEncodedRFC2396(str, null), createTempFile);
                return createTempFile;
            } catch (IOException unused) {
            }
        }
        if (str.startsWith("file:/")) {
            try {
                String path = SecureUriParser.parseEncodedRFC2396(str, null).getPath();
                if (path != null) {
                    return new File(path);
                }
            } catch (SecurityException unused2) {
            }
        }
        return new File(str);
    }

    public static File getFileFromPath(Context context, String str, File file) {
        if (str.startsWith("content")) {
            try {
                copyUriToFile(context, SecureUriParser.parseEncodedRFC2396(str, null), file);
                return file;
            } catch (IOException unused) {
            }
        }
        if (str.startsWith("file:/")) {
            try {
                String path = SecureUriParser.parseEncodedRFC2396(str, null).getPath();
                if (path != null) {
                    return new File(path);
                }
            } catch (SecurityException unused2) {
            }
        }
        return new File(str);
    }
}
