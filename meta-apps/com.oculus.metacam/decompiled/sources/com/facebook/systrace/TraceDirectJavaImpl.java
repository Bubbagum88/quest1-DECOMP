package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.os.Process;
import android.util.Log;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;
import java.nio.charset.Charset;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TraceDirectJavaImpl {
    public static final String TAG = TraceDirect.class.getSimpleName();

    @Nullable
    public static FileChannel sTraceChannel;

    @Nullable
    public static FileOutputStream sTraceOutputStream;

    public static class SystraceBuilder {
        public final StringBuilder buf;

        public SystraceBuilder(char c) {
            StringBuilder sb = new StringBuilder(ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            this.buf = sb;
            sb.append(c);
        }

        public SystraceBuilder appendInt(int i) {
            StringBuilder sb = this.buf;
            sb.append('|');
            sb.append(i);
            return this;
        }

        public SystraceBuilder appendProcessId() {
            appendInt(Process.myPid());
            return this;
        }

        public SystraceBuilder appendString(String str) {
            StringBuilder sb = this.buf;
            sb.append('|');
            int length = str.length();
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (charAt == 0 || charAt == '\r' || charAt == ';' || charAt == '|' || charAt == '\t' || charAt == '\n') {
                    charAt = ' ';
                }
                sb.append(charAt);
            }
            return this;
        }

        public String toString() {
            return this.buf.toString();
        }
    }

    static {
        try {
            FileOutputStream fileOutputStream = new FileOutputStream("/sys/kernel/debug/tracing/trace_marker");
            sTraceOutputStream = fileOutputStream;
            sTraceChannel = fileOutputStream.getChannel();
        } catch (FileNotFoundException e) {
            Log.e(TAG, "Failed to open trace_marker file.", e);
            sTraceOutputStream = null;
            sTraceChannel = null;
        }
    }

    public static void traceRaw(String str) {
        int write;
        FileChannel fileChannel = sTraceChannel;
        if (fileChannel == null) {
            return;
        }
        try {
            byte[] bytes = str.getBytes(Charset.forName(LogCatCollector.UTF_8_ENCODING));
            int length = bytes.length;
            if (length < 1) {
                return;
            }
            do {
                write = fileChannel.write(ByteBuffer.wrap(bytes));
            } while (write == 0);
            if (write != length) {
                Log.e(TAG, "Partial write of systrace line.");
            }
        } catch (UnsupportedEncodingException e) {
            Log.e(TAG, "Failed to encode raw systrace line to UTF-8.", e);
        } catch (IOException e2) {
            Log.e(TAG, "Failed to write systrace line.", e2);
        }
    }
}
