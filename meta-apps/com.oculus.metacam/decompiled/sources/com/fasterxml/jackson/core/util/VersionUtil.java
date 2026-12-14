package com.fasterxml.jackson.core.util;

import com.facebook.acra.LogCatCollector;
import com.fasterxml.jackson.core.Version;
import com.fasterxml.jackson.core.Versioned;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.UnsupportedEncodingException;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class VersionUtil {
    public static final Pattern VERSION_SEPARATOR = Pattern.compile("[-_./;:]");
    public final Version _version;

    public VersionUtil() {
        Version version;
        try {
            version = versionFor(getClass());
        } catch (Exception unused) {
            System.err.println("ERROR: Failed to load Version information for bundle (via " + getClass().getName() + ").");
            version = null;
        }
        this._version = version == null ? Version.UNKNOWN_VERSION : version;
    }

    /* JADX WARN: Can't wrap try/catch for region: R(12:0|1|(2:2|3)|(9:17|18|(2:20|21)|6|7|(1:9)|(1:11)|12|13)|5|6|7|(0)|(0)|12|13|(1:(0))) */
    /* JADX WARN: Removed duplicated region for block: B:11:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.fasterxml.jackson.core.Version doReadVersion(java.io.Reader r4) {
        /*
            java.io.BufferedReader r3 = new java.io.BufferedReader
            r3.<init>(r4)
            r2 = 0
            java.lang.String r1 = r3.readLine()     // Catch: java.lang.Throwable -> L19 java.io.IOException -> L1e
            if (r1 == 0) goto L17
            java.lang.String r0 = r3.readLine()     // Catch: java.io.IOException -> L17 java.lang.Throwable -> L19
            if (r0 == 0) goto L20
            java.lang.String r2 = r3.readLine()     // Catch: java.lang.Throwable -> L19 java.io.IOException -> L20
            goto L20
        L17:
            r0 = r2
            goto L20
        L19:
            r0 = move-exception
            r3.close()     // Catch: java.io.IOException -> L1d
        L1d:
            throw r0
        L1e:
            r1 = r2
            r0 = r2
        L20:
            r3.close()     // Catch: java.io.IOException -> L23
        L23:
            if (r0 == 0) goto L29
            java.lang.String r0 = r0.trim()
        L29:
            if (r2 == 0) goto L2f
            java.lang.String r2 = r2.trim()
        L2f:
            com.fasterxml.jackson.core.Version r0 = parseVersion(r1, r0, r2)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.core.util.VersionUtil.doReadVersion(java.io.Reader):com.fasterxml.jackson.core.Version");
    }

    public static Version packageVersionFor(Class<?> cls) {
        try {
            Class<?> cls2 = Class.forName(cls.getPackage().getName() + ".PackageVersion", true, cls.getClassLoader());
            if (cls2 == null) {
                return null;
            }
            try {
                Object newInstance = cls2.newInstance();
                if (newInstance instanceof Versioned) {
                    return ((Versioned) newInstance).version();
                }
                throw new IllegalArgumentException("Bad version class " + cls2.getName() + ": does not implement " + Versioned.class.getName());
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception e2) {
                throw new IllegalArgumentException("Failed to instantiate " + cls2.getName() + " to find version information, problem: " + e2.getMessage(), e2);
            }
        } catch (Exception unused) {
            return null;
        }
    }

    public static Version parseVersion(String str, String str2, String str3) {
        int i;
        if (str == null) {
            return null;
        }
        String trim = str.trim();
        if (trim.length() == 0) {
            return null;
        }
        String[] split = VERSION_SEPARATOR.split(trim);
        int parseVersionPart = parseVersionPart(split[0]);
        int length = split.length;
        int parseVersionPart2 = length > 1 ? parseVersionPart(split[1]) : 0;
        if (length > 2) {
            i = parseVersionPart(split[2]);
        } else {
            i = 0;
        }
        return new Version(parseVersionPart, parseVersionPart2, i, length > 3 ? split[3] : null, str2, str3);
    }

    public static int parseVersionPart(String str) {
        int length = str.length();
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            char charAt = str.charAt(i2);
            if (charAt > '9' || charAt < '0') {
                break;
            }
            i = (i * 10) + (charAt - '0');
        }
        return i;
    }

    public static final void throwInternal() {
        throw new RuntimeException("Internal error: this code path should never get executed");
    }

    public static Version versionFor(Class<?> cls) {
        Version packageVersionFor = packageVersionFor(cls);
        if (packageVersionFor != null) {
            return packageVersionFor;
        }
        InputStream resourceAsStream = cls.getResourceAsStream("VERSION.txt");
        try {
            if (resourceAsStream == null) {
                return Version.UNKNOWN_VERSION;
            }
            try {
                InputStreamReader inputStreamReader = new InputStreamReader(resourceAsStream, LogCatCollector.UTF_8_ENCODING);
                try {
                    Version doReadVersion = doReadVersion(inputStreamReader);
                    try {
                        resourceAsStream.close();
                        return doReadVersion;
                    } catch (IOException e) {
                        throw new RuntimeException(e);
                    }
                } finally {
                    try {
                        inputStreamReader.close();
                    } catch (IOException unused) {
                    }
                }
            } catch (UnsupportedEncodingException unused2) {
                Version version = Version.UNKNOWN_VERSION;
                try {
                    resourceAsStream.close();
                    return version;
                } catch (IOException e2) {
                    throw new RuntimeException(e2);
                }
            }
        } catch (Throwable th) {
            try {
                resourceAsStream.close();
                throw th;
            } catch (IOException e3) {
                throw new RuntimeException(e3);
            }
        }
    }
}
