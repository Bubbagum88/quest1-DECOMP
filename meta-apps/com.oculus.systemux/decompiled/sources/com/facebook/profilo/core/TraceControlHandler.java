package com.facebook.profilo.core;

import android.annotation.SuppressLint;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.facebook.profilo.core.TraceControl;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.logger.LoggerWorkerThread;
import com.facebook.profilo.writer.NativeTraceWriterCallbacks;
import java.io.IOException;
import java.util.HashSet;
import java.util.Random;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@SuppressLint({"BadMethodUse-android.util.Log.d"})
/* loaded from: classes.dex */
public class TraceControlHandler extends Handler {
    private final TraceWriterListener mCallbacks;

    @GuardedBy("this")
    @Nullable
    private final TraceControl.TraceControlListener mListener;
    private final Random mRandom;

    @GuardedBy("this")
    private final TraceConditionManager mTraceConditionManager;

    @GuardedBy("this")
    private final HashSet<Long> mTraceContexts;

    private static class AnnotationContext {
        public String mAnnotation;
        public TraceContext mTraceContext;
    }

    public TraceControlHandler(@Nullable TraceControl.TraceControlListener traceControlListener, Looper looper, TraceWriterListener traceWriterListener) {
        super(looper);
        this.mListener = traceControlListener;
        this.mCallbacks = traceWriterListener;
        this.mTraceContexts = new HashSet<>();
        this.mTraceConditionManager = new TraceConditionManager();
        this.mRandom = new Random();
    }

    @Override // android.os.Handler
    public void handleMessage(Message message) {
        TraceContext traceContext = message.what != 7 ? (TraceContext) message.obj : null;
        switch (message.what) {
            case 0:
                timeoutTrace(traceContext.traceId);
                break;
            case 1:
                startTraceAsync(traceContext);
                break;
            case 2:
                stopTrace(traceContext);
                break;
            case 3:
                abortTrace(traceContext);
                break;
            case 4:
                endTrace(traceContext);
                break;
            case 5:
                processDurationEvent(traceContext, message.arg1);
                break;
            case 6:
                conditionalTraceStop(traceContext);
                break;
            case 7:
                AnnotationContext annotationContext = (AnnotationContext) message.obj;
                processAnnotationEvent(annotationContext.mTraceContext, annotationContext.mAnnotation);
                break;
        }
    }

    protected synchronized void stopTrace(TraceContext traceContext) {
        removeMessages(0, traceContext);
        if ((traceContext.flags & 2) != 0) {
            if (traceContext.workerThread == null) {
                throw new IllegalStateException("Trace stopped but never started");
            }
            traceContext.workerThread.start();
            writeLoggerPriority(traceContext);
            BufferLogger.writeAndWakeupTraceWriter(traceContext.workerThread.getTraceWriter(), traceContext.mainBuffer, traceContext.traceId, 40, 0, traceContext.flags, traceContext.traceId);
        }
        sendMessageDelayed(obtainMessage(4, traceContext), traceContext.mTraceConfigExtras.getIntParam("trace_config.post_trace_extension_ms", 0));
    }

    protected void conditionalTraceStop(TraceContext traceContext) {
        int uploadSampleRate = this.mTraceConditionManager.getUploadSampleRate(traceContext.traceId);
        if (uploadSampleRate == 0 || this.mRandom.nextInt(uploadSampleRate) != 0) {
            BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 37, 0L, 0, 0, 0, traceContext.traceId);
            onTraceAbort(new TraceContext(traceContext, 6));
        } else {
            BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 99, 0L, 0, 0, 0, uploadSampleRate);
            BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 61, 0L, 0, 0, 0, traceContext.traceId);
            onTraceStop(traceContext);
        }
        this.mTraceConditionManager.unregisterTrace(traceContext);
    }

    protected void processDurationEvent(TraceContext traceContext, long j) {
        this.mTraceConditionManager.processDurationEvent(traceContext.traceId, j);
    }

    protected void processAnnotationEvent(TraceContext traceContext, String str) {
        this.mTraceConditionManager.processAnnotationEvent(traceContext.traceId, str);
    }

    protected void endTrace(TraceContext traceContext) {
        TraceControl.TraceControlListener traceControlListener = this.mListener;
        if (traceControlListener != null) {
            traceControlListener.onTraceStop(traceContext);
        }
        BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 38, 0L, 0, 0, 0, traceContext.traceId);
    }

    protected void abortTrace(TraceContext traceContext) {
        synchronized (this) {
            removeMessages(0, traceContext);
        }
        TraceControl.TraceControlListener traceControlListener = this.mListener;
        if (traceControlListener != null) {
            traceControlListener.onTraceAbort(traceContext);
        }
    }

    protected static void timeoutTrace(long j) {
        TraceControl.get().timeoutTrace(j);
    }

    protected void startTraceAsync(TraceContext traceContext) {
        if ((traceContext.flags & 2) == 0) {
            traceContext.workerThread.start();
            writeLoggerPriority(traceContext);
        }
        TraceControl.TraceControlListener traceControlListener = this.mListener;
        if (traceControlListener != null) {
            traceControlListener.onTraceStartAsync(traceContext);
        }
    }

    private void writeLoggerPriority(TraceContext traceContext) {
        BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 98, 0L, 0, traceContext.mTraceConfigExtras.getIntParam("trace_config.logger_priority", 5), 0, traceContext.traceId);
    }

    public synchronized boolean onTraceStart(final TraceContext traceContext, int i) {
        if (!this.mTraceConditionManager.registerTrace(traceContext)) {
            return false;
        }
        try {
            LoggerWorkerThread loggerWorkerThread = new LoggerWorkerThread(traceContext.traceId, traceContext.folder.getCanonicalPath(), traceContext.prefix, traceContext.buffers, new NativeTraceWriterCallbacks() { // from class: com.facebook.profilo.core.TraceControlHandler.1
                @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
                public void onTraceWriteStart(long j, int i2) {
                    TraceControlHandler.this.mCallbacks.onTraceWriteStart(traceContext);
                }

                @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
                public void onTraceWriteEnd(long j) {
                    TraceControlHandler.this.mCallbacks.onTraceWriteEnd(traceContext);
                }

                @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
                public void onTraceWriteAbort(long j, int i2) {
                    TraceControlHandler.this.mCallbacks.onTraceWriteAbort(traceContext, i2);
                }

                @Override // com.facebook.profilo.writer.NativeTraceWriterCallbacks
                public void onTraceWriteException(long j, Throwable th) {
                    TraceControlHandler.this.mCallbacks.onTraceWriteException(traceContext, th);
                }
            });
            traceContext.workerThread = loggerWorkerThread;
            if ((traceContext.flags & 2) == 0) {
                BufferLogger.writeAndWakeupTraceWriter(loggerWorkerThread.getTraceWriter(), traceContext.mainBuffer, traceContext.traceId, 39, TraceControl.getTimeoutFromContext(traceContext), traceContext.flags, traceContext.traceId);
            }
            this.mTraceContexts.add(Long.valueOf(traceContext.traceId));
            if (this.mListener != null) {
                this.mListener.onTraceStartSync(traceContext);
            }
            sendMessage(obtainMessage(1, traceContext));
            sendMessageDelayed(obtainMessage(0, traceContext), i);
            return true;
        } catch (IOException e) {
            throw new IllegalArgumentException("Could not get canonical path of trace directory " + traceContext.folder, e);
        }
    }

    public synchronized void onTraceStop(TraceContext traceContext) {
        if (this.mTraceContexts.contains(Long.valueOf(traceContext.traceId))) {
            sendMessage(obtainMessage(2, traceContext));
            this.mTraceContexts.remove(Long.valueOf(traceContext.traceId));
        }
    }

    public synchronized void onTraceAbort(TraceContext traceContext) {
        if (this.mTraceContexts.contains(Long.valueOf(traceContext.traceId))) {
            sendMessage(obtainMessage(3, traceContext));
            this.mTraceContexts.remove(Long.valueOf(traceContext.traceId));
        }
    }
}
