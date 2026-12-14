package kotlin.io;

import java.io.ByteArrayOutputStream;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ExposingBufferByteArrayOutputStream extends ByteArrayOutputStream {
    public final byte[] getBuffer() {
        byte[] INSTANCE_FIELD = this.buf;
        if (INSTANCE_FIELD != null) {
            return INSTANCE_FIELD;
        }
        Intrinsics.checkNotNullExpressionValue(INSTANCE_FIELD, "INSTANCE_FIELD");
        throw null;
    }

    public ExposingBufferByteArrayOutputStream(int i) {
        super(i);
    }
}
