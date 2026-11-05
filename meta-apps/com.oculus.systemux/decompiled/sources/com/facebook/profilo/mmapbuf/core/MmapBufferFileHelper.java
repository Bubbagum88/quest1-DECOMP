package com.facebook.profilo.mmapbuf.core;

import java.io.File;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class MmapBufferFileHelper {
    public static final Object DUMP_FILES_LOCK = new Object();
    private final File mMmapFilesFolder;

    public MmapBufferFileHelper(File file) {
        this.mMmapFilesFolder = file;
    }

    @Nullable
    public String ensureFilePath(String str) {
        if (!this.mMmapFilesFolder.exists() && !this.mMmapFilesFolder.mkdirs()) {
            return null;
        }
        try {
            return this.mMmapFilesFolder.getCanonicalPath() + File.separator + str;
        } catch (IOException unused) {
            return null;
        }
    }

    public static String getBufferFilename(String str) {
        return sanitizeFilename(str) + ".buff";
    }

    public static String getMemoryMappingFilename(String str) {
        return sanitizeFilename(str) + ".maps";
    }

    public static String sanitizeFilename(String str) {
        int length = str.length();
        StringBuilder sb = new StringBuilder(length);
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            sb.append((cCharAt >= 'A' && cCharAt <= 'Z') || ((cCharAt >= 'a' && cCharAt <= 'z') || ((cCharAt >= '0' && cCharAt <= '9') || cCharAt == '-' || cCharAt == '_' || cCharAt == '.')) ? Character.valueOf(cCharAt) : "_");
        }
        return sb.toString();
    }
}
