package com.oculus.backuptransportservice.telemetry.dumpsys.exceptions;

/* loaded from: classes.dex */
public class DumpParseException extends RuntimeException {
    public DumpParseException() {
    }

    public DumpParseException(String str) {
        super(str);
    }

    public DumpParseException(Throwable th) {
        super(th);
    }

    public DumpParseException(String str, Throwable th) {
        super(str, th);
    }
}
