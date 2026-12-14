package org.apache.commons.cli;

import java.io.File;
import java.net.MalformedURLException;
import java.net.URL;
import java.util.Date;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class TypeHandler {
    public static Date createDate(String str) {
        throw C1Gd.A0t("Not yet implemented");
    }

    public static File[] createFiles(String str) {
        throw C1Gd.A0t("Not yet implemented");
    }

    public static Number createNumber(String str) throws ParseException {
        try {
            return str.indexOf(46) != -1 ? Double.valueOf(str) : Long.valueOf(str);
        } catch (NumberFormatException e) {
            throw new ParseException(e.getMessage());
        }
    }

    public static URL createURL(String str) throws ParseException {
        try {
            return new URL(str);
        } catch (MalformedURLException unused) {
            throw new ParseException(C03K.A05("Unable to parse the URL: ", str));
        }
    }

    public static Object createValue(String str, Class<?> cls) throws ParseException {
        if (PatternOptionBuilder.STRING_VALUE == cls) {
            return str;
        }
        if (PatternOptionBuilder.OBJECT_VALUE == cls) {
            return createObject(str);
        }
        if (PatternOptionBuilder.NUMBER_VALUE == cls) {
            return createNumber(str);
        }
        if (PatternOptionBuilder.DATE_VALUE == cls) {
            createDate(str);
            throw null;
        }
        if (PatternOptionBuilder.CLASS_VALUE == cls) {
            return createClass(str);
        }
        if (PatternOptionBuilder.FILE_VALUE == cls || PatternOptionBuilder.EXISTING_FILE_VALUE == cls) {
            return C1Ge.A0X(str);
        }
        if (PatternOptionBuilder.FILES_VALUE == cls) {
            createFiles(str);
            throw null;
        }
        if (PatternOptionBuilder.URL_VALUE == cls) {
            return createURL(str);
        }
        return null;
    }

    public static Class<?> createClass(String str) throws ParseException {
        try {
            return Class.forName(str);
        } catch (ClassNotFoundException unused) {
            throw new ParseException(C03K.A05("Unable to find the class: ", str));
        }
    }

    public static File createFile(String str) {
        return C1Ge.A0X(str);
    }

    public static Object createObject(String str) throws ParseException {
        try {
            try {
                return Class.forName(str).newInstance();
            } catch (Exception e) {
                throw new ParseException(C03K.A0C(AnonymousClass001.A0U(e), "; Unable to create an instance of: ", str));
            }
        } catch (ClassNotFoundException unused) {
            throw new ParseException(C03K.A05("Unable to find the class: ", str));
        }
    }

    public static Object createValue(String str, Object obj) throws ParseException {
        return createValue(str, (Class<?>) obj);
    }
}
