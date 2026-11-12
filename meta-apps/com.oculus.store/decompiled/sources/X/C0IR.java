package X;

import android.util.Log;
import androidx.media3.common.util.Util;
import java.io.File;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0IR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0IR {
    public static Pattern A00 = Pattern.compile("^(.+)\\.(\\d+)\\.(\\d+)\\.v1\\.exo$");
    public static final Pattern A01 = Pattern.compile("^(.+)\\.(\\d+)\\.(\\d+)\\.v2\\.exo$");

    public static C0IX A00(File file, long j, long j2, boolean z, boolean z2) {
        int iLastIndexOf;
        int iLastIndexOf2;
        long j3 = j2;
        long length = j;
        String name = file.getName();
        if (!z2) {
            Matcher matcher = A01.matcher(name);
            if (!matcher.matches()) {
                return null;
            }
            String strGroup = matcher.group(1);
            if (!z) {
                strGroup = Util.A0M(strGroup);
            }
            if (strGroup != null) {
                return A01(file, strGroup, Long.parseLong(matcher.group(2)), Long.parseLong(matcher.group(3)), length);
            }
            return null;
        }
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
        if (j == -1) {
            length = file.length();
        }
        if (length == 0) {
            return null;
        }
        if (j2 == -9223372036854775807L) {
            try {
                j3 = Long.parseLong(strSubstring);
            } catch (NumberFormatException e) {
                Log.e("CacheSpan", AbstractC10410d4.A0G("invalid filename: ", name), e);
                return null;
            }
        }
        return A01(file, strSubstring3, Long.parseLong(strSubstring2), j3, length);
    }

    public static C0IX A01(File file, String str, long j, long j2, long j3) {
        long length = j3;
        if (j3 <= 0) {
            length = file.length();
        }
        return new C0IX(file, str, j, length, j2, true);
    }

    public static C0IX A02(String str, long j) {
        return new C0IX(null, str, j, -1L, -1L, false);
    }

    public static File A03(File file, String str, long j, long j2, boolean z) {
        if (!z) {
            int length = str.length();
            int i = 0;
            int i2 = 0;
            for (int i3 = 0; i3 < length; i3++) {
                if (Util.A0S(str.charAt(i3))) {
                    i2++;
                }
            }
            if (i2 != 0) {
                StringBuilder sb = new StringBuilder((i2 * 2) + length);
                while (i2 > 0) {
                    int i4 = i + 1;
                    char cCharAt = str.charAt(i);
                    if (Util.A0S(cCharAt)) {
                        sb.append('%');
                        sb.append(Integer.toHexString(cCharAt));
                        i2--;
                    } else {
                        sb.append(cCharAt);
                    }
                    i = i4;
                }
                if (i < length) {
                    sb.append((CharSequence) str, i, length);
                }
                str = sb.toString();
            }
        }
        StringBuilder sb2 = new StringBuilder();
        sb2.append(str);
        sb2.append(".");
        sb2.append(j);
        sb2.append(".");
        sb2.append(j2);
        sb2.append(".v2.exo");
        return new File(file, sb2.toString());
    }
}
