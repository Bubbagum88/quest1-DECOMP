package com.google.android.exoplayer2;

import java.io.IOException;

/* loaded from: classes.dex */
public class ParserException extends IOException {
    public boolean contentIsMalformed;
    public int dataType;

    public static ParserException createForMalformedContainer(String str, Throwable th) {
        return new ParserException(null, null, true, 1);
    }

    public static ParserException createForUnsupportedContainerFeature(String str) {
        return new ParserException(str, null, false, 1);
    }

    private ParserException(String str, Throwable th, boolean z, int i) {
        super(str, th);
        this.contentIsMalformed = z;
        this.dataType = 1;
    }

    @Deprecated
    public ParserException() {
    }

    @Deprecated
    public ParserException(String str) {
        super(str);
    }

    @Deprecated
    public ParserException(Throwable th) {
        super(th);
    }

    @Deprecated
    public ParserException(String str, Throwable th) {
        super(str, th);
    }
}
