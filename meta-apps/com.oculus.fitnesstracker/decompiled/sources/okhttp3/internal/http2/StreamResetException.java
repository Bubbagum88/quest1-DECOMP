package okhttp3.internal.http2;

import X.AnonymousClass000;
import java.io.IOException;

/* loaded from: classes2.dex */
public final class StreamResetException extends IOException {
    public final ErrorCode errorCode;

    public StreamResetException(ErrorCode errorCode) {
        super(AnonymousClass000.A0O("stream was reset: ", errorCode));
        this.errorCode = errorCode;
    }
}
