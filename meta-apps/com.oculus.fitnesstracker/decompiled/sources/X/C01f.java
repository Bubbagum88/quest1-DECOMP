package X;

import java.util.Locale;

/* renamed from: X.01f, reason: invalid class name */
/* loaded from: classes.dex */
public enum C01f {
    LINEAR,
    EASE_IN,
    EASE_OUT,
    EASE_IN_EASE_OUT,
    SPRING;

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static C01f fromString(String str) {
        String lowerCase = str.toLowerCase(Locale.US);
        switch (lowerCase.hashCode()) {
            case -1965056864:
                if (lowerCase.equals("easeout")) {
                    return EASE_OUT;
                }
                break;
            case -1310315117:
                if (lowerCase.equals("easein")) {
                    return EASE_IN;
                }
                break;
            case -1102672091:
                if (lowerCase.equals("linear")) {
                    return LINEAR;
                }
                break;
            case -895679987:
                if (lowerCase.equals("spring")) {
                    return SPRING;
                }
                break;
            case 1164546989:
                if (lowerCase.equals("easeineaseout")) {
                    return EASE_IN_EASE_OUT;
                }
                break;
        }
        throw C000200j.A05("Unsupported interpolation type : ", str);
    }
}
