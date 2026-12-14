package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.os.Process;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.charset.Charset;

@SuppressLint({"BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class i {
    private static final String a = TraceDirect.class.getSimpleName();
    private static FileOutputStream b;
    private static FileChannel c;

    static class a {
        final StringBuilder a = new StringBuilder(1024);

        private a(char c) {
            this.a.append(c);
        }

        public static a a(char c) {
            return new a(c);
        }

        static char b(char c) {
            if (c == 0 || c == '\r' || c == ';' || c == '|' || c == '\t' || c == '\n') {
                return ' ';
            }
            return c;
        }

        private a b(String str) {
            int length = str.length();
            for (int i = 0; i < length; i++) {
                this.a.append(b(str.charAt(i)));
            }
            return this;
        }

        public final a a(int i) {
            this.a.append('|');
            this.a.append(i);
            return this;
        }

        public final a a(String str) {
            this.a.append('|');
            b(str);
            return this;
        }

        public final String toString() {
            return this.a.toString();
        }
    }

    static {
        try {
            FileOutputStream fileOutputStream = new FileOutputStream("/sys/kernel/debug/tracing/trace_marker");
            b = fileOutputStream;
            c = fileOutputStream.getChannel();
        } catch (FileNotFoundException e) {
            Log.e(a, "Failed to open trace_marker file.", e);
            b = null;
            c = null;
        }
    }

    public static void a() {
        b("E");
    }

    public static void a(String str) {
        b(a.a('B').a(Process.myPid()).a(str).toString());
    }

    public static void a(String str, String str2, char c2) {
        a a2 = a.a('I').a(Process.myPid()).a(str2);
        a2.a.append('|');
        a2.a.append(a.b(c2));
        b(a2.a(str).toString());
    }

    public static void a(String str, String str2, int i) {
        b(a.a('M').a(Process.myPid()).a(str).a(i).a(str2).toString());
    }

    private static void b(String str) {
        String str2;
        String str3;
        int write;
        if (c == null) {
            return;
        }
        try {
            byte[] bytes = str.getBytes(Charset.forName("UTF-8"));
            if (bytes.length <= 0) {
                return;
            }
            do {
                write = c.write(ByteBuffer.wrap(bytes));
            } while (write == 0);
            if (write != bytes.length) {
                Log.e(a, "Partial write of systrace line.");
            }
        } catch (UnsupportedEncodingException e) {
            e = e;
            str2 = a;
            str3 = "Failed to encode raw systrace line to UTF-8.";
            Log.e(str2, str3, e);
        } catch (IOException e2) {
            e = e2;
            str2 = a;
            str3 = "Failed to write systrace line.";
            Log.e(str2, str3, e);
        }
    }
}
