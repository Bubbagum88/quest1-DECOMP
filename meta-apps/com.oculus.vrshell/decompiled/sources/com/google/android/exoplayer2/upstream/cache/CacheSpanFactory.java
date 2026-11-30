package com.google.android.exoplayer2.upstream.cache;

import android.util.Log;
import com.google.android.exoplayer2.util.Util;
import java.io.File;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class CacheSpanFactory {
    private static Pattern CACHE_FILE_PATTERN_V1 = Pattern.compile("^(.+)\\.(\\d+)\\.(\\d+)\\.v1\\.exo$");
    private static final Pattern CACHE_FILE_PATTERN_V2 = Pattern.compile("^(.+)\\.(\\d+)\\.(\\d+)\\.v2\\.exo$");

    public static CacheSpan createLookup(String str, long j) {
        return new CacheSpan(str, j, -1L, false, -1L, null, false);
    }

    public static CacheSpan createOpenHole(String str, long j) {
        return new CacheSpan(str, j, -1L, false, -1L, null, false);
    }

    public static CacheSpan createClosedHole(String str, long j, long j2) {
        return new CacheSpan(str, j, j2, false, -1L, null, false);
    }

    public static CacheSpan createCacheEntry(File file, boolean z, long j, boolean z2, long j2) throws NumberFormatException {
        String strGroup;
        int iLastIndexOf;
        int iLastIndexOf2;
        long j3;
        if (z2) {
            String name = file.getName();
            int iLastIndexOf3 = name.lastIndexOf(46);
            if (iLastIndexOf3 == -1 || (iLastIndexOf = name.lastIndexOf(46, iLastIndexOf3 - 1)) == -1 || (iLastIndexOf2 = name.lastIndexOf(46, iLastIndexOf - 1)) == -1) {
                return null;
            }
            String strSubstring = name.substring(iLastIndexOf2 + 1, iLastIndexOf);
            int iLastIndexOf4 = name.lastIndexOf(46, iLastIndexOf2 - 1);
            if (iLastIndexOf4 == -1) {
                return null;
            }
            String strSubstring2 = name.substring(iLastIndexOf4 + 1, iLastIndexOf2);
            String strSubstring3 = name.substring(0, iLastIndexOf4);
            long length = j == -1 ? file.length() : j;
            if (length == 0) {
                return null;
            }
            if (j2 == -9223372036854775807L) {
                try {
                    j3 = Long.parseLong(strSubstring);
                } catch (NumberFormatException e) {
                    Log.e(CacheSpan.TAG, "invalid filename: " + name, e);
                    return null;
                }
            } else {
                j3 = j2;
            }
            return createCacheEntry(strSubstring3, Long.parseLong(strSubstring2), j3, file, length);
        }
        Matcher matcher = CACHE_FILE_PATTERN_V2.matcher(file.getName());
        if (!matcher.matches()) {
            return null;
        }
        if (!z) {
            strGroup = Util.unescapeFileName(matcher.group(1));
        } else {
            strGroup = matcher.group(1);
        }
        String str = strGroup;
        if (str == null) {
            return null;
        }
        return createCacheEntry(str, Long.parseLong(matcher.group(2)), Long.parseLong(matcher.group(3)), file, j);
    }

    public static CacheSpan createCacheEntry(String str, long j, long j2, File file, long j3) {
        if (j3 > 0) {
            return new CacheSpan(str, j, j3, true, j2, file, false);
        }
        return new CacheSpan(str, j, file.length(), true, j2, file, false);
    }

    public static File getCacheFileName(File file, String str, long j, long j2, boolean z) {
        if (!z) {
            str = Util.escapeFileName(str);
        }
        return new File(file, str + "." + j + "." + j2 + ".v2.exo");
    }

    public static File upgradeIfNeeded(File file, boolean z) {
        Matcher matcher = CACHE_FILE_PATTERN_V1.matcher(file.getName());
        if (!matcher.matches()) {
            return file;
        }
        File cacheFileName = getCacheFileName(file.getParentFile(), matcher.group(1), Long.parseLong(matcher.group(2)), Long.parseLong(matcher.group(3)), z);
        file.renameTo(cacheFileName);
        return cacheFileName;
    }
}
