package com.squareup.okhttp.internal;

import java.io.IOException;
import kotlin.C06P;
import kotlin.C0AU;
import kotlin.InterfaceC05180gr;

/* loaded from: classes2.dex */
public class FaultHidingSink extends C0AU {
    public boolean hasErrors;

    public void onException(IOException iOException) {
    }

    @Override // kotlin.C0AU, kotlin.InterfaceC05180gr, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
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

    @Override // kotlin.C0AU, kotlin.InterfaceC05180gr, java.io.Flushable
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

    @Override // kotlin.C0AU, kotlin.InterfaceC05180gr
    public void write(C06P c06p, long j) throws IOException {
        if (this.hasErrors) {
            c06p.A7z(j);
            return;
        }
        try {
            super.write(c06p, j);
        } catch (IOException e) {
            this.hasErrors = true;
            onException(e);
        }
    }

    public FaultHidingSink(InterfaceC05180gr interfaceC05180gr) {
        super(interfaceC05180gr);
    }
}
