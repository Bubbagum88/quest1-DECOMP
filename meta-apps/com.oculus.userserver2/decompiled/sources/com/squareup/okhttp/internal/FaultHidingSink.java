package com.squareup.okhttp.internal;

import java.io.IOException;
import kotlin.Y9;
import kotlin.YA;
import kotlin.aP;

/* loaded from: classes2.dex */
public class FaultHidingSink extends Y9 {
    public boolean hasErrors;

    public void onException(IOException iOException) {
    }

    @Override // kotlin.Y9, kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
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

    @Override // kotlin.Y9, kotlin.YA, java.io.Flushable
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

    @Override // kotlin.Y9, kotlin.YA
    public void write(aP aPVar, long j) throws IOException {
        if (this.hasErrors) {
            aPVar.A2w(j);
            return;
        }
        try {
            super.write(aPVar, j);
        } catch (IOException e) {
            this.hasErrors = true;
            onException(e);
        }
    }

    public FaultHidingSink(YA ya) {
        super(ya);
    }
}
