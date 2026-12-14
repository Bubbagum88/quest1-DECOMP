package com.facebook.simplejni;

import com.facebook.soloader.SoLoader;
import java.io.PrintWriter;
import java.io.StringWriter;

/* loaded from: classes.dex */
public class CoreFunctions {
    public static native void runWithClassLoader(long j, long j2);

    static {
        SoLoader.loadLibrary("simplejni");
    }

    public static String getErrorDescription(Throwable th) {
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        return stringWriter.toString();
    }
}
