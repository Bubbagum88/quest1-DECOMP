package com.facebook.fbuploader;

import android.annotation.TargetApi;
import android.os.Build;
import android.text.TextUtils;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.nio.charset.Charset;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.attribute.BasicFileAttributes;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

/* loaded from: classes.dex */
public final class Content {
    public long mContentLength;
    private final String mContentName;
    private final long mContentOffset;
    private final Map<String, DigestInfo> mDigests;
    public final File mFile;
    final String mFileKey;
    public final String mMimeType;
    public final InputStream mStream;

    @Immutable
    public static class DigestInfo {
        final byte[] mDigest;
        final long mDigestTimeMs;

        public DigestInfo(byte[] bArr, long j) {
            this.mDigest = bArr;
            this.mDigestTimeMs = j;
        }
    }

    private static String generateFileKey(String str, long j, String str2, long j2, String str3, @Nullable String str4) {
        String str5;
        try {
            StringBuilder sb = new StringBuilder();
            sb.append(bytes2HexString(MessageDigest.getInstance("MD5").digest((str + str2).getBytes(Charset.forName("UTF-8")))));
            sb.append("-");
            sb.append(j2);
            sb.append("-");
            sb.append(j);
            sb.append("-");
            sb.append(str3);
            if (TextUtils.isEmpty(str4)) {
                str5 = "";
            } else {
                str5 = "-" + str4;
            }
            sb.append(str5);
            return sb.toString();
        } catch (NoSuchAlgorithmException unused) {
            return "";
        }
    }

    private static String bytes2HexString(byte[] bArr) {
        StringBuffer stringBuffer = new StringBuffer();
        for (byte b : bArr) {
            stringBuffer.append(Integer.toHexString((b & 255) | 256).substring(1, 3));
        }
        return stringBuffer.toString();
    }

    public Content(File file, String str) {
        this.mDigests = new HashMap();
        this.mFile = file;
        this.mStream = null;
        this.mContentName = this.mFile.getAbsolutePath();
        this.mContentOffset = 0L;
        this.mContentLength = this.mFile.length();
        this.mMimeType = str;
        this.mFileKey = generateFileKey(this.mContentName, this.mContentLength, this.mMimeType, this.mContentOffset, getFileAttributesString(this.mFile), null);
    }

    private String getFileAttributesString(File file) {
        return (Build.VERSION.SDK_INT >= 26 ? Long.toString(getFileCreationTime(file)) : "lessO") + "-" + this.mFile.lastModified();
    }

    @TargetApi(26)
    private static long getFileCreationTime(File file) {
        try {
            return Files.readAttributes(file.toPath(), BasicFileAttributes.class, new LinkOption[0]).creationTime().toMillis();
        } catch (Exception unused) {
            return 0L;
        }
    }

    public Content(File file, long j, long j2, String str, @Nullable String str2) {
        this.mDigests = new HashMap();
        this.mFile = file;
        this.mStream = null;
        File file2 = this.mFile;
        this.mContentName = file2 != null ? file2.getAbsolutePath() : "";
        String fileAttributesString = getFileAttributesString(this.mFile);
        this.mContentOffset = 0L;
        this.mContentLength = j2;
        this.mMimeType = str;
        StringBuilder sb = new StringBuilder();
        sb.append(this.mContentName);
        sb.append(str2 != null ? str2 : "");
        this.mFileKey = generateFileKey(sb.toString(), this.mContentLength, this.mMimeType, this.mContentOffset, fileAttributesString, null);
    }

    public Content(InputStream inputStream, String str, @Nullable String str2) {
        this(inputStream, str, str2, null);
    }

    public Content(InputStream inputStream, String str, @Nullable String str2, @Nullable String str3) {
        this.mDigests = new HashMap();
        this.mFile = null;
        this.mStream = inputStream;
        this.mContentName = "stream-" + inputStream.hashCode();
        this.mContentOffset = 0L;
        this.mContentLength = -1L;
        this.mMimeType = str;
        StringBuilder sb = new StringBuilder();
        sb.append(this.mContentName);
        sb.append(str2 == null ? "" : str2);
        this.mFileKey = generateFileKey(sb.toString(), this.mContentLength, this.mMimeType, this.mContentOffset, "stream", str3);
    }

    @Nullable
    private static byte[] getDigest(InputStream inputStream, String str, int i, long j, long j2) throws NoSuchAlgorithmException {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance(str);
            byte[] bArr = new byte[i];
            inputStream.skip(j);
            long j3 = 0;
            while (j3 < j2) {
                int read = inputStream.read(bArr, 0, (int) Math.min(i, j2 - j3));
                if (read <= 0) {
                    return null;
                }
                messageDigest.update(bArr, 0, read);
                j3 += read;
            }
            return messageDigest.digest();
        } catch (IOException unused) {
            return null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x004e, code lost:
    
        if (r8 == null) goto L27;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.fbuploader.Content.DigestInfo getDigest(java.lang.String r12, int r13) throws java.security.NoSuchAlgorithmException {
        /*
            r11 = this;
            java.util.Map<java.lang.String, com.facebook.fbuploader.Content$DigestInfo> r0 = r11.mDigests
            boolean r0 = r0.containsKey(r12)
            if (r0 == 0) goto L11
            java.util.Map<java.lang.String, com.facebook.fbuploader.Content$DigestInfo> r13 = r11.mDigests
            java.lang.Object r12 = r13.get(r12)
            com.facebook.fbuploader.Content$DigestInfo r12 = (com.facebook.fbuploader.Content.DigestInfo) r12
            return r12
        L11:
            r0 = 0
            java.io.FileInputStream r8 = new java.io.FileInputStream     // Catch: java.lang.Throwable -> L45 java.io.FileNotFoundException -> L4d
            java.io.File r1 = r11.mFile     // Catch: java.lang.Throwable -> L45 java.io.FileNotFoundException -> L4d
            r8.<init>(r1)     // Catch: java.lang.Throwable -> L45 java.io.FileNotFoundException -> L4d
            long r9 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L41 java.io.FileNotFoundException -> L43
            long r4 = r11.mContentOffset     // Catch: java.lang.Throwable -> L41 java.io.FileNotFoundException -> L43
            long r6 = r11.mContentLength     // Catch: java.lang.Throwable -> L41 java.io.FileNotFoundException -> L43
            r1 = r8
            r2 = r12
            r3 = r13
            byte[] r13 = getDigest(r1, r2, r3, r4, r6)     // Catch: java.lang.Throwable -> L41 java.io.FileNotFoundException -> L43
            long r1 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Throwable -> L41 java.io.FileNotFoundException -> L43
            long r1 = r1 - r9
            if (r13 == 0) goto L3d
            com.facebook.fbuploader.Content$DigestInfo r3 = new com.facebook.fbuploader.Content$DigestInfo     // Catch: java.lang.Throwable -> L41 java.io.FileNotFoundException -> L43
            r3.<init>(r13, r1)     // Catch: java.lang.Throwable -> L41 java.io.FileNotFoundException -> L43
            java.util.Map<java.lang.String, com.facebook.fbuploader.Content$DigestInfo> r13 = r11.mDigests     // Catch: java.io.FileNotFoundException -> L3b java.lang.Throwable -> L41
            r13.put(r12, r3)     // Catch: java.io.FileNotFoundException -> L3b java.lang.Throwable -> L41
            r0 = r3
            goto L3d
        L3b:
            r0 = r3
            goto L4e
        L3d:
            r8.close()     // Catch: java.io.IOException -> L51
            goto L51
        L41:
            r12 = move-exception
            goto L47
        L43:
            goto L4e
        L45:
            r12 = move-exception
            r8 = r0
        L47:
            if (r8 == 0) goto L4c
            r8.close()     // Catch: java.io.IOException -> L4c
        L4c:
            throw r12
        L4d:
            r8 = r0
        L4e:
            if (r8 == 0) goto L51
            goto L3d
        L51:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fbuploader.Content.getDigest(java.lang.String, int):com.facebook.fbuploader.Content$DigestInfo");
    }
}
