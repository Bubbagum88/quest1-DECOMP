package com.facebook.profilo.core;

import android.os.StrictMode;
import android.util.Log;
import android.util.SparseArray;
import com.facebook.fbtrace.utils.FbTraceId;
import com.facebook.profilo.config.Config;
import com.facebook.profilo.ipc.TraceConfigExtras;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.profilo.mmapbuf.core.MmapBufferManager;
import com.oculus.assistant.service.api.panel.CaptionContract;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.atomic.AtomicReferenceArray;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

/* loaded from: classes.dex */
public final class TraceControl {
    private static volatile TraceControl sInstance;
    private static final ThreadLocal<Random> sTraceIdRandom = new ThreadLocal<Random>() { // from class: com.facebook.profilo.core.TraceControl.1
        @Override // java.lang.ThreadLocal
        public Random initialValue() {
            StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = StrictMode.allowThreadDiskReads();
            try {
                try {
                    FileInputStream fileInputStream = new FileInputStream("/dev/urandom");
                    try {
                        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
                        fileInputStream.read(byteBufferAllocate.array());
                        Random random = new Random(byteBufferAllocate.getLong());
                        fileInputStream.close();
                        return random;
                    } catch (Throwable th) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    throw new RuntimeException("Cannot read from /dev/urandom", e);
                }
            } finally {
                StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
            }
        }
    };
    private final MmapBufferManager mBufferManager;
    private final TraceWriterListener mCallbacks;
    private final SparseArray<TraceController> mControllers;
    private final AtomicReference<Config> mCurrentConfig;
    private final AtomicReferenceArray<TraceContext> mCurrentTraces = new AtomicReferenceArray<>(2);
    private final AtomicInteger mCurrentTracesMask = new AtomicInteger(0);
    private final File mFolder;

    @Nullable
    private final TraceControlListener mListener;
    private final String mProcessName;

    @Nullable
    private TraceControlHandler mTraceControlHandler;

    @NotThreadSafe
    public interface TraceControlListener {
        void onTraceAbort(TraceContext traceContext);

        void onTraceStartAsync(TraceContext traceContext);

        void onTraceStartSync(TraceContext traceContext);

        void onTraceStop(TraceContext traceContext);
    }

    private @interface TraceStopReason {
    }

    private static int findHighestBitIndex(int i) {
        int i2 = -1;
        while (i != 0) {
            i2++;
            i >>= 1;
        }
        return i2;
    }

    private static int findLowestFreeBit(int i, int i2, int i3) {
        int i4 = i | ((i3 & 2) != 0 ? 65534 : 1);
        return (i4 ^ (-1)) & (i4 + 1) & ((1 << i2) - 1);
    }

    static void initialize(SparseArray<TraceController> sparseArray, @Nullable TraceControlListener traceControlListener, @Nullable Config config, MmapBufferManager mmapBufferManager, File file, String str, TraceWriterListener traceWriterListener) {
        if (sInstance == null) {
            synchronized (TraceControl.class) {
                if (sInstance == null) {
                    sInstance = new TraceControl(sparseArray, config, traceControlListener, mmapBufferManager, file, str, traceWriterListener);
                } else {
                    throw new IllegalStateException("TraceControl already initialized");
                }
            }
            return;
        }
        throw new IllegalStateException("TraceControl already initialized");
    }

    @Nullable
    public static TraceControl get() {
        return sInstance;
    }

    TraceControl(SparseArray<TraceController> sparseArray, @Nullable Config config, @Nullable TraceControlListener traceControlListener, MmapBufferManager mmapBufferManager, File file, String str, TraceWriterListener traceWriterListener) {
        this.mControllers = sparseArray;
        this.mCurrentConfig = new AtomicReference<>(config);
        this.mBufferManager = mmapBufferManager;
        this.mFolder = file;
        this.mProcessName = str;
        this.mCallbacks = traceWriterListener;
        this.mListener = traceControlListener;
    }

    public void setConfig(@Nullable Config config) {
        if (this.mCurrentConfig.compareAndSet(this.mCurrentConfig.get(), config)) {
            return;
        }
        Log.d("Profilo/TraceControl", "Tried to update the config and failed due to CAS");
    }

    @Nullable
    private TraceContext findCurrentTraceByTraceId(long j) {
        if (this.mCurrentTracesMask.get() == 0) {
            return null;
        }
        for (int i = 0; i < 2; i++) {
            TraceContext traceContext = this.mCurrentTraces.get(i);
            if (traceContext != null && traceContext.traceId == j) {
                return traceContext;
            }
        }
        return null;
    }

    @Nullable
    private TraceContext findCurrentTraceByContext(int i, long j, @Nullable Object obj) {
        if (this.mCurrentTracesMask.get() == 0) {
            return null;
        }
        for (int i2 = 0; i2 < 2; i2++) {
            TraceContext traceContext = this.mCurrentTraces.get(i2);
            if (traceContext != null && (traceContext.controller & i) != 0 && ((TraceController) traceContext.controllerObject).contextsEqual(traceContext.longContext, traceContext.context, j, obj)) {
                return traceContext;
            }
        }
        return null;
    }

    private void removeTraceContext(TraceContext traceContext) {
        int i;
        boolean z = false;
        int i2 = 0;
        while (true) {
            if (i2 >= 2) {
                break;
            }
            if (this.mCurrentTraces.compareAndSet(i2, traceContext, null)) {
                do {
                    i = this.mCurrentTracesMask.get();
                } while (!this.mCurrentTracesMask.compareAndSet(i, (1 << i2) ^ i));
                z = true;
            } else {
                i2++;
            }
        }
        if (z) {
            return;
        }
        Log.w("Profilo/TraceControl", "Could not reset Trace Context to null");
    }

    public File getTraceFolder(String str) {
        return new File(this.mFolder, TraceIdSanitizer.sanitizeTraceId(str));
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x005d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x005e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean startTrace(int r22, int r23, @javax.annotation.Nullable java.lang.Object r24, long r25) {
        /*
            r21 = this;
            r0 = r21
            r6 = r22
            r14 = r23
            r8 = r24
            r9 = r25
            java.util.concurrent.atomic.AtomicInteger r1 = r0.mCurrentTracesMask
            int r1 = r1.get()
            r2 = 2
            int r1 = findLowestFreeBit(r1, r2, r14)
            r2 = 0
            if (r1 != 0) goto L19
            return r2
        L19:
            android.util.SparseArray<com.facebook.profilo.core.TraceController> r1 = r0.mControllers
            java.lang.Object r1 = r1.get(r6)
            r7 = r1
            com.facebook.profilo.core.TraceController r7 = (com.facebook.profilo.core.TraceController) r7
            if (r7 == 0) goto Lbe
            com.facebook.profilo.ipc.TraceContext r1 = r0.findCurrentTraceByContext(r6, r9, r8)
            if (r1 == 0) goto L2b
            return r2
        L2b:
            java.util.concurrent.atomic.AtomicReference<com.facebook.profilo.config.Config> r1 = r0.mCurrentConfig
            java.lang.Object r1 = r1.get()
            r5 = r1
            com.facebook.profilo.config.Config r5 = (com.facebook.profilo.config.Config) r5
            r1 = -1
            boolean r3 = r7.isConfigurable()
            if (r3 != 0) goto L41
            int r3 = r7.getNonConfigurableProviders(r9, r8)
            r11 = r3
            goto L5a
        L41:
            if (r5 == 0) goto L59
            int r1 = r7.findTraceConfigIdx(r9, r8, r5)
            if (r1 < 0) goto L58
            java.lang.String[] r3 = r5.getTraceConfigProviders(r1)
            java.util.List r3 = java.util.Arrays.asList(r3)
            int r3 = com.facebook.profilo.core.ProvidersRegistry.getBitMaskFor(r3)
            r13 = r1
            r11 = r3
            goto L5b
        L58:
            return r2
        L59:
            r11 = 0
        L5a:
            r13 = -1
        L5b:
            if (r11 != 0) goto L5e
            return r2
        L5e:
            long r3 = nextTraceID()
            java.lang.String r12 = com.facebook.fbtrace.utils.FbTraceId.encode(r3)
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r15 = "START PROFILO_TRACEID: "
            r1.append(r15)
            r1.append(r12)
            java.lang.String r1 = r1.toString()
            java.lang.String r15 = "Profilo/TraceControl"
            android.util.Log.w(r15, r1)
            boolean r1 = r7.isConfigurable()
            if (r1 == 0) goto L88
            com.facebook.profilo.ipc.TraceConfigExtras r1 = new com.facebook.profilo.ipc.TraceConfigExtras
            r1.<init>(r5, r13)
            goto L8c
        L88:
            com.facebook.profilo.ipc.TraceConfigExtras r1 = r7.getNonConfigurableTraceConfigExtras(r9, r8)
        L8c:
            r15 = r1
            com.facebook.profilo.mmapbuf.core.Buffer[] r17 = r0.getBuffers(r5, r15)
            r16 = r17
            com.facebook.profilo.ipc.TraceContext r1 = new com.facebook.profilo.ipc.TraceContext
            r19 = r1
            r2 = r17[r2]
            r20 = r15
            r15 = r2
            java.io.File r17 = r0.getTraceFolder(r12)
            java.lang.String r2 = r0.mProcessName
            r18 = r2
            r2 = r3
            r4 = r12
            r6 = r22
            r8 = r24
            r9 = r25
            r12 = r23
            r0 = r14
            r14 = r20
            r1.<init>(r2, r4, r5, r6, r7, r8, r9, r11, r12, r13, r14, r15, r16, r17, r18)
            r1 = r0
            r2 = r19
            r0 = r21
            boolean r1 = r0.startTraceInternal(r1, r2)
            return r1
        Lbe:
            java.lang.IllegalArgumentException r1 = new java.lang.IllegalArgumentException
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>()
            java.lang.String r3 = "Unregistered controller for id = "
            r2.append(r3)
            r2.append(r6)
            java.lang.String r2 = r2.toString()
            r1.<init>(r2)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.profilo.core.TraceControl.startTrace(int, int, java.lang.Object, long):boolean");
    }

    private Buffer[] getBuffers(Config config, TraceConfigExtras traceConfigExtras) {
        int intParam = traceConfigExtras.getIntParam("trace_config.buffers", 1);
        int iOptSystemConfigParamInt = config.optSystemConfigParamInt("system_config.buffer_size", CaptionContract.DEFAULT_DURATION);
        int i = 0;
        boolean boolParam = traceConfigExtras.getBoolParam("trace_config.mmap_buffer", false);
        int[] intArrayParam = traceConfigExtras.getIntArrayParam("trace_config.buffer_sizes");
        Buffer[] bufferArr = new Buffer[intParam];
        while (i < intParam) {
            bufferArr[i] = this.mBufferManager.allocateBuffer((intArrayParam == null || i >= intArrayParam.length) ? iOptSystemConfigParamInt : intArrayParam[i], boolParam);
            i++;
        }
        return bufferArr;
    }

    private boolean startTraceInternal(int i, TraceContext traceContext) {
        int i2;
        int iFindLowestFreeBit;
        boolean zOnTraceStart;
        if (traceContext.buffers == null || traceContext.buffers.length == 0 || traceContext.mainBuffer == null) {
            Log.e("Profilo/TraceControl", "No buffer was allocated for trace " + traceContext.encodedTraceId + ", failing startTrace");
            return false;
        }
        do {
            i2 = this.mCurrentTracesMask.get();
            iFindLowestFreeBit = findLowestFreeBit(i2, 2, i);
            if (iFindLowestFreeBit == 0) {
                Log.d("Profilo/TraceControl", "Tried to start a trace and failed because no free slots were left");
                return false;
            }
        } while (!this.mCurrentTracesMask.compareAndSet(i2, i2 | iFindLowestFreeBit));
        if (!this.mCurrentTraces.compareAndSet(findHighestBitIndex(iFindLowestFreeBit), null, traceContext)) {
            throw new RuntimeException("ORDERING VIOLATION - ACQUIRED SLOT BUT SLOT NOT EMPTY");
        }
        for (Buffer buffer : traceContext.buffers) {
            buffer.updateHeader(traceContext.enabledProviders, traceContext.longContext, traceContext.traceId, traceContext.config.getID());
        }
        int timeoutFromContext = getTimeoutFromContext(traceContext);
        synchronized (this) {
            ensureHandlerInitialized();
            zOnTraceStart = findCurrentTraceByTraceId(traceContext.traceId) != null ? this.mTraceControlHandler.onTraceStart(traceContext, timeoutFromContext) : true;
        }
        if (!zOnTraceStart) {
            Log.e("Profilo/TraceControl", "Failed to start trace " + traceContext.encodedTraceId + " due to malformed config for context " + traceContext.longContext);
        }
        return zOnTraceStart;
    }

    static int getTimeoutFromContext(TraceContext traceContext) {
        if ((traceContext.flags & 3) != 0) {
            return Integer.MAX_VALUE;
        }
        return traceContext.mTraceConfigExtras.getIntParam("trace_config.trace_timeout_ms", 30000);
    }

    public boolean stopTrace(int i, @Nullable Object obj, long j) {
        return stopTrace(i, obj, 1, j, 0);
    }

    void timeoutTrace(long j) {
        TraceContext traceContextFindCurrentTraceByTraceId = findCurrentTraceByTraceId(j);
        if (traceContextFindCurrentTraceByTraceId == null) {
            return;
        }
        BufferLogger.writeStandardEntry(traceContextFindCurrentTraceByTraceId.mainBuffer, 6, 41, 0L, 0, 0, 0, traceContextFindCurrentTraceByTraceId.traceId);
        cleanupTraceContextByID(j, 4);
    }

    private boolean stopTrace(int i, @Nullable Object obj, @TraceStopReason int i2, long j, int i3) {
        TraceContext traceContextFindCurrentTraceByContext = findCurrentTraceByContext(i, j, obj);
        if (traceContextFindCurrentTraceByContext == null) {
            return false;
        }
        removeTraceContext(traceContextFindCurrentTraceByContext);
        Log.w("Profilo/TraceControl", "STOP PROFILO_TRACEID: " + FbTraceId.encode(traceContextFindCurrentTraceByContext.traceId));
        synchronized (this) {
            ensureHandlerInitialized();
            if (i2 == 0) {
                BufferLogger.writeStandardEntry(traceContextFindCurrentTraceByContext.mainBuffer, 6, 37, 0L, 0, 0, 0, traceContextFindCurrentTraceByContext.traceId);
                this.mTraceControlHandler.onTraceAbort(new TraceContext(traceContextFindCurrentTraceByContext, i3));
            } else if (i2 == 1) {
                BufferLogger.writeStandardEntry(traceContextFindCurrentTraceByContext.mainBuffer, 6, 61, 0L, 0, 0, 0, traceContextFindCurrentTraceByContext.traceId);
                this.mTraceControlHandler.onTraceStop(traceContextFindCurrentTraceByContext);
            }
        }
        return true;
    }

    void cleanupTraceContextByID(long j, int i) {
        TraceContext traceContextFindCurrentTraceByTraceId = findCurrentTraceByTraceId(j);
        if (traceContextFindCurrentTraceByTraceId == null || traceContextFindCurrentTraceByTraceId.traceId != j) {
            return;
        }
        removeTraceContext(traceContextFindCurrentTraceByTraceId);
        synchronized (this) {
            ensureHandlerInitialized();
            this.mTraceControlHandler.onTraceAbort(new TraceContext(traceContextFindCurrentTraceByTraceId, i));
        }
    }

    private static long nextTraceID() {
        long jAbs;
        do {
            jAbs = Math.abs(sTraceIdRandom.get().nextLong());
        } while (jAbs <= 0);
        return jAbs;
    }

    private void ensureHandlerInitialized() {
        if (this.mTraceControlHandler == null) {
            this.mTraceControlHandler = new TraceControlHandler(this.mListener, TraceControlThreadHolder.getInstance().getLooper(), this.mCallbacks);
        }
    }
}
