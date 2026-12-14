package okhttp3.internal.http2;

import java.io.IOException;
import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
public final class StreamResetException extends IOException {
    public final ErrorCode errorCode;

    public StreamResetException(ErrorCode errorCode) {
        super(AnonymousClass001.A0Y("stream was reset: ", errorCode));
        this.errorCode = errorCode;
    }
}
