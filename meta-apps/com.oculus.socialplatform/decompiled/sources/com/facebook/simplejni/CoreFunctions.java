package com.facebook.simplejni;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.PrintWriter;
import java.io.StringWriter;
import kotlin.C070316u;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CoreFunctions {
    @DoNotStrip
    public static native void runWithClassLoader(long j, long j2);

    @DoNotStrip
    public static String getErrorDescription(Throwable th) {
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        return stringWriter.toString();
    }

    static {
        C070316u.A08("simplejni");
    }
}
