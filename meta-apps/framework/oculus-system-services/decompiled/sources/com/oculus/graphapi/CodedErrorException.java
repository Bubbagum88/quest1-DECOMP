package com.oculus.graphapi;

/* loaded from: classes.dex */
public class CodedErrorException extends Exception {
    public final CodedError error;

    public CodedErrorException(CodedError codedError) {
        super(codedError.message);
        this.error = codedError;
    }

    public CodedErrorException(CodedError codedError, Throwable th) {
        super(codedError.message, th);
        this.error = codedError;
    }
}
