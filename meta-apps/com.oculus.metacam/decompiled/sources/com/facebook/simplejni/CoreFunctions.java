package com.facebook.simplejni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.io.PrintWriter;
import java.io.StringWriter;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CoreFunctions {
    @DoNotStrip
    public static native void runWithClassLoader(long j, long j2);

    static {
        SoLoader.loadLibrary("simplejni");
    }

    @DoNotStrip
    public static String getErrorDescription(Throwable th) {
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        return stringWriter.toString();
    }
}
