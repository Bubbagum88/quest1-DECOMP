package com.google.common.io;

import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;

/* loaded from: classes.dex */
public abstract class ByteSource {
    public abstract InputStream openStream() throws IOException;

    protected ByteSource() {
    }

    @CanIgnoreReturnValue
    public final long copyTo(OutputStream outputStream) throws IOException {
        Preconditions.checkNotNull(outputStream);
        Closer create = Closer.create();
        try {
            InputStream openStream = openStream();
            if (openStream != null) {
                create.stack.addFirst(openStream);
            }
            return ByteStreams.copy(openStream, outputStream);
        } finally {
        }
    }
}
