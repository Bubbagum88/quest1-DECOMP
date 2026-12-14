package com.facebook.acra.util;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.io.OutputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class c {
    private static volatile b a;

    static class a extends OutputStream {
        private final OutputStream a;
        private final b b;
        private boolean c;

        a(OutputStream outputStream, b bVar) {
            this.a = outputStream;
            this.b = bVar;
        }

        @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
        public final void close() {
            SystemClock.elapsedRealtime();
            try {
                if (!this.c) {
                    this.a.close();
                    this.c = true;
                }
            } finally {
                SystemClock.elapsedRealtime();
            }
        }

        @Override // java.io.OutputStream, java.io.Flushable
        public final void flush() {
            SystemClock.elapsedRealtime();
            try {
                this.a.flush();
            } finally {
                SystemClock.elapsedRealtime();
            }
        }

        @Override // java.io.OutputStream
        public final void write(int i) {
            SystemClock.elapsedRealtime();
            try {
                this.a.write(i);
            } finally {
                SystemClock.elapsedRealtime();
            }
        }

        @Override // java.io.OutputStream
        public final void write(byte[] bArr) {
            SystemClock.elapsedRealtime();
            try {
                this.a.write(bArr);
            } finally {
                SystemClock.elapsedRealtime();
            }
        }

        @Override // java.io.OutputStream
        public final void write(byte[] bArr, int i, int i2) {
            SystemClock.elapsedRealtime();
            try {
                this.a.write(bArr, i, i2);
            } finally {
                SystemClock.elapsedRealtime();
            }
        }
    }

    public static OutputStream a(OutputStream outputStream) {
        return a == null ? outputStream : new a(outputStream, a);
    }
}
