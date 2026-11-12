package com.squareup.okhttp.internal;

import java.io.IOException;
import kotlin.C09n;
import kotlin.C0Gl;
import kotlin.C0YD;

/* loaded from: classes.dex */
public class FaultHidingSink extends C0Gl {
    public boolean hasErrors;

    public void onException(IOException iOException) {
    }

    @Override // kotlin.C0Gl, kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    public void close() throws IOException {
        if (this.hasErrors) {
            return;
        }
        try {
            super.close();
        } catch (IOException e) {
            this.hasErrors = true;
            onException(e);
        }
    }

    @Override // kotlin.C0Gl, kotlin.C0YD, java.io.Flushable
    public void flush() throws IOException {
        if (this.hasErrors) {
            return;
        }
        try {
            super.flush();
        } catch (IOException e) {
            this.hasErrors = true;
            onException(e);
        }
    }

    @Override // kotlin.C0Gl, kotlin.C0YD
    public void write(C09n c09n, long j) throws IOException {
        if (this.hasErrors) {
            c09n.A6O(j);
            return;
        }
        try {
            super.write(c09n, j);
        } catch (IOException e) {
            this.hasErrors = true;
            onException(e);
        }
    }

    public FaultHidingSink(C0YD c0yd) {
        super(c0yd);
    }
}
