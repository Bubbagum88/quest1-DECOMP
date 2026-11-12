package com.fasterxml.jackson.core.util;

import com.fasterxml.jackson.core.Version;
import com.fasterxml.jackson.core.Versioned;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.io.UnsupportedEncodingException;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class VersionUtil {
    private static final Pattern VERSION_SEPARATOR = Pattern.compile("[-_./;:]");
    private final Version _version;

    protected VersionUtil() {
        Version versionVersionFor;
        try {
            versionVersionFor = versionFor(getClass());
        } catch (Exception unused) {
            System.err.println("ERROR: Failed to load Version information for bundle (via " + getClass().getName() + ").");
            versionVersionFor = null;
        }
        this._version = versionVersionFor == null ? Version.unknownVersion() : versionVersionFor;
    }

    public static Version versionFor(Class<?> cls) throws IllegalAccessException, InstantiationException, ClassNotFoundException, IOException {
        Version versionPackageVersionFor = packageVersionFor(cls);
        if (versionPackageVersionFor != null) {
            return versionPackageVersionFor;
        }
        InputStream resourceAsStream = cls.getResourceAsStream("VERSION.txt");
        try {
            if (resourceAsStream == null) {
                return Version.unknownVersion();
            }
            try {
                InputStreamReader inputStreamReader = new InputStreamReader(resourceAsStream, "UTF-8");
                try {
                    Version versionDoReadVersion = doReadVersion(inputStreamReader);
                    try {
                        resourceAsStream.close();
                        return versionDoReadVersion;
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
                Version versionUnknownVersion = Version.unknownVersion();
                try {
                    resourceAsStream.close();
                    return versionUnknownVersion;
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

    public static Version packageVersionFor(Class<?> cls) throws IllegalAccessException, InstantiationException, ClassNotFoundException {
        try {
            Class<?> cls2 = Class.forName(cls.getPackage().getName() + ".PackageVersion", true, cls.getClassLoader());
            if (cls2 == null) {
                return null;
            }
            try {
                Object objNewInstance = cls2.newInstance();
                if (!(objNewInstance instanceof Versioned)) {
                    throw new IllegalArgumentException("Bad version class " + cls2.getName() + ": does not implement " + Versioned.class.getName());
                }
                return ((Versioned) objNewInstance).version();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception e2) {
                throw new IllegalArgumentException("Failed to instantiate " + cls2.getName() + " to find version information, problem: " + e2.getMessage(), e2);
            }
        } catch (Exception unused) {
            return null;
        }
    }

    private static Version doReadVersion(Reader reader) throws IOException {
        String line;
        String strTrim;
        BufferedReader bufferedReader = new BufferedReader(reader);
        String strTrim2 = null;
        try {
            try {
                line = bufferedReader.readLine();
                if (line != null) {
                    try {
                        strTrim = bufferedReader.readLine();
                        if (strTrim != null) {
                            try {
                                strTrim2 = bufferedReader.readLine();
                            } catch (IOException unused) {
                            }
                        }
                    } catch (IOException unused2) {
                    }
                } else {
                    strTrim = null;
                }
            } catch (IOException unused3) {
                line = null;
                strTrim = null;
            }
            if (strTrim != null) {
                strTrim = strTrim.trim();
            }
            if (strTrim2 != null) {
                strTrim2 = strTrim2.trim();
            }
            return parseVersion(line, strTrim, strTrim2);
        } finally {
            try {
                bufferedReader.close();
            } catch (IOException unused4) {
            }
        }
    }

    public static Version parseVersion(String str, String str2, String str3) {
        if (str == null) {
            return null;
        }
        String strTrim = str.trim();
        if (strTrim.length() == 0) {
            return null;
        }
        String[] strArrSplit = VERSION_SEPARATOR.split(strTrim);
        return new Version(parseVersionPart(strArrSplit[0]), strArrSplit.length > 1 ? parseVersionPart(strArrSplit[1]) : 0, strArrSplit.length > 2 ? parseVersionPart(strArrSplit[2]) : 0, strArrSplit.length > 3 ? strArrSplit[3] : null, str2, str3);
    }

    protected static int parseVersionPart(String str) {
        String string = str.toString();
        int length = string.length();
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            char cCharAt = string.charAt(i2);
            if (cCharAt > '9' || cCharAt < '0') {
                break;
            }
            i = (i * 10) + (cCharAt - '0');
        }
        return i;
    }

    public static final void throwInternal() {
        throw new RuntimeException("Internal error: this code path should never get executed");
    }
}
