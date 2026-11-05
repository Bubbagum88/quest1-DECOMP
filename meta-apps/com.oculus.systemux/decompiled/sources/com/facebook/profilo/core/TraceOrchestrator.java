package com.facebook.profilo.core;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.Log;
import android.util.SparseArray;
import com.facebook.file.zip.ZipHelper;
import com.facebook.profilo.config.Config;
import com.facebook.profilo.config.ConfigProvider;
import com.facebook.profilo.config.DefaultConfigProvider;
import com.facebook.profilo.core.BackgroundUploadService;
import com.facebook.profilo.core.BaseTraceProvider;
import com.facebook.profilo.core.TraceControl;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.logger.FileManager;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.profilo.mmapbuf.core.MmapBufferManager;
import java.io.File;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.Locale;
import java.util.Random;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@SuppressLint({"BadMethodUse-java.lang.Thread.start"})
/* loaded from: classes.dex */
public final class TraceOrchestrator implements BackgroundUploadService.BackgroundUploadListener, BaseTraceProvider.ExtraDataFileProvider, TraceControl.TraceControlListener, TraceWriterListener {
    private static AtomicReference<TraceOrchestrator> sInstance = new AtomicReference<>(null);

    @GuardedBy("this")
    private ConfigProvider mConfigProvider;

    @GuardedBy("this")
    private FileManager mFileManager;
    private final boolean mIsMainProcess;

    @Nullable
    private MmapBufferManager mMmapBufferManager;

    @GuardedBy("this")
    private BaseTraceProvider[] mNormalTraceProviders;
    private final String mProcessName;

    @GuardedBy("this")
    @Nullable
    private ProfiloBridgeFactory mProfiloBridgeFactory;

    @GuardedBy("this")
    private BaseTraceProvider[] mSyncTraceProviders;
    private final Object mSyncProvidersLock = new Object();

    @GuardedBy("this")
    @Nullable
    private volatile Config mConfig = null;

    @GuardedBy("this")
    @Nullable
    private BackgroundUploadService mBackgroundUploadService = null;
    private final Random mRandom = new Random();
    private final TraceListenerManager mListenerManager = new TraceListenerManager();

    public interface ProfiloBridgeFactory {
        @Nullable
        BackgroundUploadService getUploadService();
    }

    public static void initialize(Context context, @Nullable ConfigProvider configProvider, String str, boolean z, BaseTraceProvider[] baseTraceProviderArr, SparseArray<TraceController> sparseArray, @Nullable File file) {
        if (configProvider == null) {
            configProvider = new DefaultConfigProvider();
        }
        TraceOrchestrator traceOrchestrator = new TraceOrchestrator(context, configProvider, baseTraceProviderArr, str, z, file);
        if (sInstance.compareAndSet(null, traceOrchestrator)) {
            traceOrchestrator.bind(context, sparseArray);
            return;
        }
        throw new IllegalStateException("Orchestrator already initialized");
    }

    public static TraceOrchestrator get() {
        TraceOrchestrator traceOrchestrator = sInstance.get();
        if (traceOrchestrator != null) {
            return traceOrchestrator;
        }
        throw new IllegalStateException("TraceOrchestrator has not been initialized");
    }

    TraceOrchestrator(Context context, ConfigProvider configProvider, BaseTraceProvider[] baseTraceProviderArr, String str, boolean z, @Nullable File file) {
        this.mConfigProvider = configProvider;
        this.mFileManager = new FileManager(context, file);
        this.mProcessName = str;
        this.mIsMainProcess = z;
        ArrayList arrayList = new ArrayList();
        ArrayList arrayList2 = new ArrayList();
        for (BaseTraceProvider baseTraceProvider : baseTraceProviderArr) {
            if (baseTraceProvider.requiresSynchronousCallbacks()) {
                arrayList.add(baseTraceProvider);
            } else {
                arrayList2.add(baseTraceProvider);
            }
        }
        this.mNormalTraceProviders = (BaseTraceProvider[]) arrayList2.toArray(new BaseTraceProvider[arrayList2.size()]);
        this.mSyncTraceProviders = (BaseTraceProvider[]) arrayList.toArray(new BaseTraceProvider[arrayList.size()]);
    }

    @SuppressLint({"BadMethodUse-android.os.HandlerThread._Constructor", "BadMethodUse-java.lang.Thread.start"})
    void bind(Context context, SparseArray<TraceController> sparseArray) {
        Config fullConfig;
        synchronized (this) {
            fullConfig = this.mConfigProvider.getFullConfig();
            if (fullConfig == null) {
                throw new IllegalArgumentException("We only support v2 configs now!");
            }
        }
        synchronized (this) {
            File folder = this.mFileManager.getFolder();
            this.mMmapBufferManager = new MmapBufferManager(this.mFileManager.getMmapBufferFolder());
            TraceControl.initialize(sparseArray, this, fullConfig, this.mMmapBufferManager, folder, this.mProcessName, this);
            TraceEvents.initialize();
            performConfigTransition(fullConfig);
            this.mFileManager.setMaxScheduledAge(TimeUnit.DAYS.toSeconds(1L));
            this.mFileManager.setTrimThreshold(10);
            this.mListenerManager.addEventListener(new CoreTraceListener());
        }
    }

    public synchronized void setBackgroundUploadService(@Nullable BackgroundUploadService backgroundUploadService) {
        setBackgroundUploadService(backgroundUploadService, true);
    }

    public synchronized void setBackgroundUploadService(@Nullable BackgroundUploadService backgroundUploadService, boolean z) {
        if (this.mBackgroundUploadService == backgroundUploadService) {
            return;
        }
        this.mBackgroundUploadService = backgroundUploadService;
        if (z) {
            triggerUpload();
        }
    }

    public void addListener(TraceOrchestratorListener traceOrchestratorListener) {
        this.mListenerManager.addEventListener(traceOrchestratorListener);
    }

    @GuardedBy("this")
    private void performConfigTransition(Config config) {
        if (config.equals(this.mConfig)) {
            return;
        }
        this.mConfig = config;
        TraceControl traceControl = TraceControl.get();
        if (traceControl == null) {
            throw new IllegalStateException("Performing config change before TraceControl has been initialized");
        }
        traceControl.setConfig(config);
    }

    @Override // com.facebook.profilo.core.TraceControl.TraceControlListener
    public void onTraceStartSync(TraceContext traceContext) {
        BaseTraceProvider[] baseTraceProviderArr;
        TraceEvents.refreshProviderNames();
        TraceEvents.enableProviders(traceContext.enabledProviders);
        synchronized (this) {
            baseTraceProviderArr = this.mSyncTraceProviders;
        }
        synchronized (this.mSyncProvidersLock) {
            for (BaseTraceProvider baseTraceProvider : baseTraceProviderArr) {
                baseTraceProvider.onEnable(traceContext, this);
            }
        }
    }

    @Override // com.facebook.profilo.core.TraceControl.TraceControlListener
    public void onTraceStartAsync(TraceContext traceContext) {
        BaseTraceProvider[] baseTraceProviderArr;
        synchronized (this) {
            baseTraceProviderArr = this.mNormalTraceProviders;
        }
        for (BaseTraceProvider baseTraceProvider : baseTraceProviderArr) {
            baseTraceProvider.onEnable(traceContext, this);
        }
        this.mListenerManager.onProvidersInitialized(traceContext);
        this.mListenerManager.onTraceStart(traceContext);
    }

    @Override // com.facebook.profilo.core.TraceControl.TraceControlListener
    public void onTraceStop(TraceContext traceContext) {
        BaseTraceProvider[] baseTraceProviderArr;
        BaseTraceProvider[] baseTraceProviderArr2;
        String stringParam;
        synchronized (this) {
            baseTraceProviderArr = this.mNormalTraceProviders;
            baseTraceProviderArr2 = this.mSyncTraceProviders;
        }
        if (this.mIsMainProcess) {
            long id = (!traceContext.mTraceConfigExtras.getBoolParam("trace_config.trace_config_id_switch", false) || (stringParam = traceContext.mTraceConfigExtras.getStringParam("trace_config.id", null)) == null) ? 0L : Long.parseLong(stringParam);
            if (id == 0 && traceContext.config != null) {
                id = traceContext.config.getID();
            }
            BufferLogger.writeStandardEntry(traceContext.mainBuffer, 6, 52, 0L, 0, 8126470, 0, id);
        }
        int activeProviders = 0;
        for (BaseTraceProvider baseTraceProvider : baseTraceProviderArr) {
            activeProviders |= baseTraceProvider.getActiveProviders();
        }
        for (BaseTraceProvider baseTraceProvider2 : baseTraceProviderArr2) {
            activeProviders |= baseTraceProvider2.getActiveProviders();
        }
        TraceEvents.disableProviders(traceContext.enabledProviders);
        synchronized (this.mSyncProvidersLock) {
            for (BaseTraceProvider baseTraceProvider3 : baseTraceProviderArr2) {
                baseTraceProvider3.onDisable(traceContext, this);
            }
        }
        for (BaseTraceProvider baseTraceProvider4 : baseTraceProviderArr) {
            baseTraceProvider4.onDisable(traceContext, this);
        }
        this.mListenerManager.onProvidersStop(traceContext, activeProviders);
        this.mListenerManager.onTraceStop(traceContext);
    }

    @Override // com.facebook.profilo.core.TraceControl.TraceControlListener
    public void onTraceAbort(TraceContext traceContext) {
        BaseTraceProvider[] baseTraceProviderArr;
        BaseTraceProvider[] baseTraceProviderArr2;
        int i;
        synchronized (this) {
            baseTraceProviderArr = this.mNormalTraceProviders;
            baseTraceProviderArr2 = this.mSyncTraceProviders;
        }
        this.mListenerManager.onTraceAbort(traceContext);
        TraceEvents.disableProviders(traceContext.enabledProviders);
        synchronized (this.mSyncProvidersLock) {
            for (BaseTraceProvider baseTraceProvider : baseTraceProviderArr2) {
                baseTraceProvider.onDisable(traceContext, this);
            }
        }
        for (BaseTraceProvider baseTraceProvider2 : baseTraceProviderArr) {
            baseTraceProvider2.onDisable(traceContext, this);
        }
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteStart(TraceContext traceContext) {
        this.mListenerManager.onTraceWriteStart(traceContext);
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteEnd(TraceContext traceContext) {
        try {
            this.mListenerManager.onTraceWriteEnd(traceContext);
            if (traceContext.folder.exists()) {
                if (this.mIsMainProcess) {
                    handleZipAndUpload(traceContext);
                    deleteDirectory(traceContext.folder);
                }
            }
        } finally {
            handleTraceWriteCompleted(traceContext);
        }
    }

    private void handleZipAndUpload(TraceContext traceContext) {
        FileManager.FileManagerStatistics andResetStatistics;
        File file = null;
        if (ZipHelper.shouldZipDirectory(traceContext.folder)) {
            File compressedFile = ZipHelper.getCompressedFile(traceContext.folder, ".zip.tmp");
            String str = new SimpleDateFormat("yyyy-MM-dd'T'HH-mm-ss", Locale.US).format(new Date());
            File file2 = new File(compressedFile.getParentFile(), str + "-" + compressedFile.getName());
            if (compressedFile.renameTo(file2)) {
                file = file2;
            }
        } else {
            File[] fileArrListFiles = traceContext.folder.listFiles();
            if (fileArrListFiles == null || fileArrListFiles.length == 0) {
                return;
            }
            File file3 = fileArrListFiles[0];
            File file4 = new File(traceContext.folder.getParentFile(), file3.getName());
            if (file3.renameTo(file4)) {
                file = file4;
            }
        }
        if (file == null) {
            return;
        }
        if (!this.mListenerManager.canUploadFlushedTrace(traceContext, file)) {
            Log.d("Profilo/TraceOrchestrator", "Not allowed to upload.");
            return;
        }
        synchronized (this) {
            this.mFileManager.addFileToUploads(file, (traceContext.flags & 3) != 0);
            triggerUpload();
            andResetStatistics = this.mFileManager.getAndResetStatistics();
        }
        this.mListenerManager.onTraceScheduledForUpload(traceContext);
        this.mListenerManager.onTraceFlushedDoFileAnalytics(andResetStatistics.getTotalErrors(), andResetStatistics.getTrimmedDueToCount(), andResetStatistics.getTrimmedDueToAge(), andResetStatistics.getAddedFilesToUpload());
    }

    private void deleteDirectory(File file) {
        try {
            ZipHelper.deleteDirectory(file);
        } catch (Exception e) {
            Log.e("Profilo/TraceOrchestrator", "failed to delete directory", e);
        }
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteAbort(TraceContext traceContext, int i) {
        Config config;
        int iOptSystemConfigParamInt;
        try {
            this.mListenerManager.onTraceWriteAbort(traceContext, i);
            Log.w("Profilo/TraceOrchestrator", "Trace is aborted with code: " + ProfiloConstants.abortReasonName(i));
            TraceControl traceControl = TraceControl.get();
            if (traceControl == null) {
                throw new IllegalStateException("No TraceControl when cleaning up aborted trace");
            }
            traceControl.cleanupTraceContextByID(traceContext.traceId, i);
            if (this.mIsMainProcess) {
                File file = traceContext.folder;
                if (file.exists()) {
                    synchronized (this) {
                        config = this.mConfig;
                    }
                    boolean z = false;
                    if (config != null && i == 4 && (iOptSystemConfigParamInt = config.optSystemConfigParamInt("system_config.timed_out_upload_sample_rate", 0)) != 0 && this.mRandom.nextInt(iOptSystemConfigParamInt) == 0) {
                        z = true;
                    }
                    if (z) {
                        handleZipAndUpload(traceContext);
                    }
                    deleteDirectory(file);
                }
            }
        } finally {
            handleTraceWriteCompleted(traceContext);
        }
    }

    private void handleTraceWriteCompleted(TraceContext traceContext) {
        for (Buffer buffer : traceContext.buffers) {
            if (!this.mMmapBufferManager.deallocateBuffer(buffer)) {
                Log.e("Profilo/TraceOrchestrator", "Could not release memory for buffer for trace: " + traceContext.encodedTraceId);
            }
        }
    }

    @Override // com.facebook.profilo.core.TraceWriterListener
    public void onTraceWriteException(TraceContext traceContext, Throwable th) {
        Log.e("Profilo/TraceOrchestrator", "Write exception", th);
        this.mListenerManager.onTraceWriteException(traceContext, th);
        onTraceWriteAbort(traceContext, 8);
    }

    @Override // com.facebook.profilo.core.BackgroundUploadService.BackgroundUploadListener
    public void onUploadSuccessful(File file) {
        synchronized (this) {
            this.mFileManager.handleSuccessfulUpload(file);
        }
        this.mListenerManager.onUploadSuccessful(file);
    }

    @Override // com.facebook.profilo.core.BackgroundUploadService.BackgroundUploadListener
    public void onUploadFailed(File file, int i) {
        this.mListenerManager.onUploadFailed(file, i);
    }

    @GuardedBy("this")
    public void triggerUpload() {
        BackgroundUploadService uploadService = getUploadService(false);
        if (uploadService == null) {
            return;
        }
        uploadService.uploadInBackground(this.mFileManager.getDefaultFilesToUpload(), this.mFileManager.getPriorityFilesToUpload(), this);
    }

    @Nullable
    private synchronized BackgroundUploadService getUploadService(boolean z) {
        BackgroundUploadService uploadService;
        if (this.mBackgroundUploadService == null && this.mProfiloBridgeFactory != null && (uploadService = this.mProfiloBridgeFactory.getUploadService()) != null) {
            setBackgroundUploadService(uploadService, z);
        }
        return this.mBackgroundUploadService;
    }
}
