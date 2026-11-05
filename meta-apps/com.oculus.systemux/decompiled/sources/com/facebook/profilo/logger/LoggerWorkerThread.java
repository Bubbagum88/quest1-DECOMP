package com.facebook.profilo.logger;

import android.os.Process;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.profilo.writer.NativeTraceWriter;
import com.facebook.profilo.writer.NativeTraceWriterCallbacks;

/* loaded from: classes.dex */
public class LoggerWorkerThread extends Thread {
    private final Buffer[] mBuffers;
    private final CachingNativeTraceWriterCallbacks mCallbacks;
    private final String mFolder;
    private final NativeTraceWriter mMainTraceWriter;
    private final String mPrefix;
    private final long mTraceId;

    public LoggerWorkerThread(long j, String str, String str2, Buffer[] bufferArr, NativeTraceWriterCallbacks nativeTraceWriterCallbacks) {
        super("Prflo:Logger");
        this.mTraceId = j;
        this.mFolder = str;
        this.mPrefix = str2;
        this.mBuffers = bufferArr;
        this.mCallbacks = new CachingNativeTraceWriterCallbacks(bufferArr.length > 1, nativeTraceWriterCallbacks);
        this.mMainTraceWriter = new NativeTraceWriter(bufferArr[0], str, str2 + "-0", this.mCallbacks);
    }

    public NativeTraceWriter getTraceWriter() {
        return this.mMainTraceWriter;
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public void run() {
        try {
            try {
                Process.setThreadPriority(5);
                this.mMainTraceWriter.loop();
                if (this.mBuffers.length > 1) {
                    dumpSecondaryBuffers();
                }
            } catch (RuntimeException e) {
                this.mCallbacks.onTraceWriteException(this.mTraceId, e);
            }
        } finally {
            this.mCallbacks.emit();
        }
    }

    private void dumpSecondaryBuffers() {
        StringBuilder sb = new StringBuilder(this.mPrefix.length() + 2);
        for (int i = 1; i < this.mBuffers.length; i++) {
            sb.setLength(0);
            sb.append(this.mPrefix);
            sb.append('-');
            sb.append(i);
            new NativeTraceWriter(this.mBuffers[i], this.mFolder, sb.toString(), null).dump(this.mTraceId);
        }
    }
}
