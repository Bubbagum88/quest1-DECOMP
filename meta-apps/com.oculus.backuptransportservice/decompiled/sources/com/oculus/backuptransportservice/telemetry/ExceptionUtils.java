package com.oculus.backuptransportservice.telemetry;

import java.io.PrintWriter;
import java.io.StringWriter;
import java.io.Writer;

/* loaded from: classes.dex */
public class ExceptionUtils {
    private static final int MAX_STACK_TRACE_LENGTH = 500;

    public static String stackTraceToString(Exception exc) {
        if (exc == null) {
            return null;
        }
        StringWriter stringWriter = new StringWriter();
        exc.printStackTrace(new PrintWriter((Writer) stringWriter, true));
        String stringBuffer = stringWriter.getBuffer().toString();
        return (stringBuffer == null || stringBuffer.length() <= MAX_STACK_TRACE_LENGTH) ? stringBuffer : stringBuffer.substring(0, MAX_STACK_TRACE_LENGTH);
    }
}
