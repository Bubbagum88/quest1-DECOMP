package X;

import java.util.HashSet;
import java.util.Set;

/* renamed from: X.1pd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37391pd {
    public static Set<String> A00;
    public static boolean[] A01;
    public static boolean[] A02;

    static {
        boolean[] zArr = new boolean[256];
        A01 = zArr;
        boolean[] zArr2 = new boolean[256];
        A02 = zArr2;
        char c = 0;
        do {
            boolean z = true;
            boolean z2 = c == ':' || ('A' <= c && (c <= 'Z' || c == '_' || ('a' <= c && (c <= 'z' || (192 <= c && (c <= 214 || (216 <= c && (c <= 246 || 248 <= c))))))));
            zArr2[c] = z2;
            if (!z2 && c != '-' && c != '.' && ('0' > c || (c > '9' && c != 183))) {
                z = false;
            }
            zArr[c] = z;
            c = (char) (c + 1);
        } while (c < 256);
        A00 = new HashSet<String>() { // from class: X.0pZ
            {
                add("xmpDM:album");
                add("xmpDM:altTapeName");
                add("xmpDM:altTimecode");
                add("xmpDM:artist");
                add("xmpDM:cameraAngle");
                add("xmpDM:cameraLabel");
                add("xmpDM:cameraModel");
                add("xmpDM:cameraMove");
                add("xmpDM:client");
                add("xmpDM:comment");
                add("xmpDM:composer");
                add("xmpDM:director");
                add("xmpDM:directorPhotography");
                add("xmpDM:engineer");
                add("xmpDM:genre");
                add("xmpDM:good");
                add("xmpDM:instrument");
                add("xmpDM:logComment");
                add("xmpDM:projectName");
                add("xmpDM:releaseDate");
                add("xmpDM:scene");
                add("xmpDM:shotDate");
                add("xmpDM:shotDay");
                add("xmpDM:shotLocation");
                add("xmpDM:shotName");
                add("xmpDM:shotNumber");
                add("xmpDM:shotSize");
                add("xmpDM:speakerPlacement");
                add("xmpDM:takeNumber");
                add("xmpDM:tapeName");
                add("xmpDM:trackNumber");
                add("xmpDM:videoAlphaMode");
                add("xmpDM:videoAlphaPremultipleColor");
            }
        };
    }

    public static String A00(String str) {
        if ("x-default".equals(str)) {
            return str;
        }
        StringBuffer stringBuffer = new StringBuffer();
        int i = 1;
        for (int i2 = 0; i2 < str.length(); i2++) {
            char cCharAt = str.charAt(i2);
            if (cCharAt != ' ') {
                if (cCharAt == '-' || cCharAt == '_') {
                    stringBuffer.append('-');
                    i++;
                } else {
                    char cCharAt2 = str.charAt(i2);
                    stringBuffer.append(i != 2 ? Character.toLowerCase(cCharAt2) : Character.toUpperCase(cCharAt2));
                }
            }
        }
        return stringBuffer.toString();
    }

    public static boolean A01(char c) {
        if ((c <= 255 && A01[c]) || A02(c)) {
            return true;
        }
        if (c < 768) {
            return false;
        }
        if (c > 879) {
            return c >= 8255 && c <= 8256;
        }
        return true;
    }

    public static boolean A02(char c) {
        if (c <= 255) {
            return A02[c];
        }
        if (c <= 767) {
            return true;
        }
        if (c < 880) {
            return false;
        }
        if (c <= 893) {
            return true;
        }
        if (c < 895) {
            return false;
        }
        if (c <= 8191) {
            return true;
        }
        if (c < 8204) {
            return false;
        }
        if (c <= 8205) {
            return true;
        }
        if (c < 8304) {
            return false;
        }
        if (c <= 8591) {
            return true;
        }
        if (c < 11264) {
            return false;
        }
        if (c <= 12271) {
            return true;
        }
        if (c < 12289) {
            return false;
        }
        if (c <= 55295) {
            return true;
        }
        if (c < 63744) {
            return false;
        }
        if (c <= 64975) {
            return true;
        }
        if (c < 65008) {
            return false;
        }
        if (c > 65533) {
            return c >= 0 && c <= 65535;
        }
        return true;
    }

    public static boolean A03(String str) {
        int length = str.length();
        if (length <= 0 || (A02(str.charAt(0)) && str.charAt(0) != ':')) {
            for (int i = 1; i < length; i++) {
                if (A01(str.charAt(i)) && str.charAt(i) != ':') {
                }
            }
            return true;
        }
        return false;
    }

    public static String[] A04(String str) {
        int iIndexOf = str.indexOf(61);
        String strSubstring = str.substring(str.charAt(1) == '?' ? 2 : 1, iIndexOf);
        char cCharAt = str.charAt(iIndexOf + 1);
        int i = iIndexOf + 2;
        int length = str.length() - 2;
        StringBuffer stringBuffer = new StringBuffer(length - iIndexOf);
        while (i < length) {
            stringBuffer.append(str.charAt(i));
            int i2 = i + 1;
            i += 2;
            if (str.charAt(i2) != cCharAt) {
                i = i2;
            }
        }
        return new String[]{strSubstring, stringBuffer.toString()};
    }
}
