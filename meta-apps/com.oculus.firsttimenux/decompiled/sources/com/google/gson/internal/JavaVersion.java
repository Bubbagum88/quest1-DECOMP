package com.google.gson.internal;

/* loaded from: classes.dex */
public final class JavaVersion {
    private static final int majorJavaVersion;

    private static int parseDotted(String str) {
        try {
            String[] split = str.split("[._]");
            int parseInt = Integer.parseInt(split[0]);
            return (parseInt != 1 || split.length <= 1) ? parseInt : Integer.parseInt(split[1]);
        } catch (NumberFormatException unused) {
            return -1;
        }
    }

    private static int extractBeginningInt(String str) {
        try {
            StringBuilder sb = new StringBuilder();
            for (int i = 0; i < str.length(); i++) {
                char charAt = str.charAt(i);
                if (!Character.isDigit(charAt)) {
                    break;
                }
                sb.append(charAt);
            }
            return Integer.parseInt(sb.toString());
        } catch (NumberFormatException unused) {
            return -1;
        }
    }

    public static int getMajorJavaVersion() {
        return majorJavaVersion;
    }

    public static boolean isJava9OrLater() {
        return majorJavaVersion >= 9;
    }

    static {
        String property = System.getProperty("java.version");
        int parseDotted = parseDotted(property);
        if (parseDotted == -1) {
            parseDotted = extractBeginningInt(property);
        }
        if (parseDotted == -1) {
            parseDotted = 6;
        }
        majorJavaVersion = parseDotted;
    }
}
