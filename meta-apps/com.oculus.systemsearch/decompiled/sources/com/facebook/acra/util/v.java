package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;
import java.io.FilterWriter;
import java.io.Writer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class v extends FilterWriter {
    private static final byte[] a = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90};
    private char b;

    public v(Writer writer) {
        super(writer);
        this.b = (char) 0;
    }

    private void a(byte b) {
        this.out.write(37);
        this.out.write(a[(b >> 4) & 15]);
        this.out.write(a[b & 15]);
    }

    private static boolean a(char c) {
        return (c & 63488) == 55296;
    }

    @Override // java.io.FilterWriter, java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        flush();
    }

    @Override // java.io.FilterWriter, java.io.Writer, java.io.Flushable
    public final void flush() {
        if (this.b != 0) {
            a((byte) 63);
            this.b = (char) 0;
        }
        super.flush();
    }

    @Override // java.io.FilterWriter, java.io.Writer
    public final void write(int i) {
        char c = (char) i;
        if (this.b != 0) {
            if (a(c)) {
                if ((c & 1024) != 0) {
                    int i2 = ((this.b << '\n') + c) - 56613888;
                    a((byte) ((i2 >> 18) | 240));
                    a((byte) (((i2 >> 12) & 63) | 128));
                    a((byte) (((i2 >> 6) & 63) | 128));
                    a((byte) ((i2 & 63) | 128));
                    this.b = (char) 0;
                    return;
                }
            }
            a((byte) 63);
            this.b = (char) 0;
            write(c);
            return;
        }
        int i3 = 65535 & c;
        if (i3 >= 128) {
            if (i3 < 2048) {
                a((byte) ((c >> 6) | 192));
                a((byte) ((c & '?') | 128));
                return;
            } else if (!a(c)) {
                a((byte) ((c >> '\f') | 224));
                a((byte) (((c >> 6) & 63) | 128));
                a((byte) ((c & '?') | 128));
                return;
            } else {
                if ((c & 1024) == 0) {
                    this.b = c;
                    return;
                } else {
                    a((byte) 63);
                    return;
                }
            }
        }
        byte b = (byte) c;
        if ((b >= 97 && b <= 122) || ((b >= 65 && b <= 90) || ((b >= 48 && b <= 57) || b == 46 || b == 45 || b == 42 || b == 95))) {
            this.out.write(b);
        } else if (b == 32) {
            this.out.write(43);
        } else {
            a(b);
        }
    }

    @Override // java.io.FilterWriter, java.io.Writer
    public final void write(String str, int i, int i2) {
        synchronized (this.lock) {
            for (int i3 = i; i3 < i + i2; i3++) {
                write(str.charAt(i3));
            }
        }
    }

    @Override // java.io.FilterWriter, java.io.Writer
    public final void write(char[] cArr, int i, int i2) {
        synchronized (this.lock) {
            for (int i3 = i; i3 < i + i2; i3++) {
                write(cArr[i3]);
            }
        }
    }
}
