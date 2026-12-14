package com.oculus.systemresource;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.logging.AdbLogger;
import com.oculus.systemresource.logging.FileLogger;
import com.oculus.systemresource.logging.ILogger;
import com.oculus.systemresource.logging.LoggerHolder;
import com.oculus.systemresource.model.Grouping;
import com.oculus.systemresource.model.OutputType;
import com.oculus.systemresource.model.Section;
import com.oculus.systemresource.model.SystemResourceViewModel;
import com.oculus.systemresource.model.cpu.CpuProcessesContentViewModel;
import com.oculus.systemresource.model.cpu.CpuViewModel;
import com.oculus.systemresource.model.memory.MemoryProcessesContentViewModel;
import com.oculus.systemresource.utils.UpdateJob;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemResourceReceiver extends BroadcastReceiver {
    private static final String SR_ADD_CONSTANT_PRESSURE_EXTRA = "ADD_CONSTANT_PRESSURE";
    private static final String SR_FILE_LOGGER_OUT_PATH_EXTRA = "FILE_LOGGER_OUT_PATH";
    private static final String SR_GROUPING_DETAILED = "DETAILED";
    private static final String SR_GROUPING_EXTRA = "GROUPING";
    private static final String SR_GROUPING_NONE = "NONE";
    private static final String SR_GROUPING_SIMPLE = "SIMPLE";
    private static final String SR_LOGGER_TYPE_ADB = "ADB";
    private static final String SR_LOGGER_TYPE_EXTRA = "LOGGER_TYPE";
    private static final String SR_LOGGER_TYPE_FILE = "FILE";
    private static final String SR_LOG_LOW_USAGE_EXTRA = "LOG_LOW_USAGE";
    private static final String SR_LOG_THREADS_EXTRA = "LOG_THREADS";
    private static final String SR_MODE_CPU = "CPU";
    private static final String SR_MODE_EXTRA = "MODE";
    private static final String SR_MODE_MEM = "MEM";
    private static final String SR_OUTPUT_TYPE_EXTRA = "OUTPUT_TYPE";
    private static final String SR_OUTPUT_TYPE_JSON = "JSON";
    private static final String SR_OUTPUT_TYPE_RAW = "RAW";
    public static final String SR_SET_MODE_ACTION = "oculus.intent.action.SR_SET_MODE";
    public static final String SR_START_ACTION = "oculus.intent.action.SR_START";
    public static final String SR_STOP_ACTION = "oculus.intent.action.SR_STOP";
    private static final String TAG = "SystemResourceReceiver";

    @Nullable
    private static SystemResourceReceiver instance;

    @Nullable
    private ILogger mLogger;
    private Grouping mGrouping = Grouping.None;
    private boolean mLogLowResourceUsage = false;
    private boolean mLogThreads = false;
    private OutputType mOutputType = OutputType.Raw;
    final SystemResourceViewModel mMainViewModel = new SystemResourceViewModel();
    final UpdateJob mUpdateJob = new ReceiverUpdateJob();

    public static synchronized void registerReceiver(Context context) {
        synchronized (SystemResourceReceiver.class) {
            if (instance != null) {
                return;
            }
            instance = new SystemResourceReceiver();
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction(SR_START_ACTION);
            intentFilter.addAction(SR_STOP_ACTION);
            intentFilter.addAction(SR_SET_MODE_ACTION);
            context.registerReceiver(instance, intentFilter);
        }
    }

    public static synchronized void unregisterReceiver(Context context) {
        synchronized (SystemResourceReceiver.class) {
            if (instance != null) {
                context.unregisterReceiver(instance);
                instance = null;
            }
        }
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        BLog.d(TAG, "Received action: %s", action);
        if (action == null) {
            BLog.e(TAG, "Received an intent with no action");
            return;
        }
        char c = 65535;
        int hashCode = action.hashCode();
        if (hashCode != -1209240873) {
            if (hashCode != 607880149) {
                if (hashCode == 1168225293 && action.equals(SR_START_ACTION)) {
                    c = 0;
                }
            } else if (action.equals(SR_SET_MODE_ACTION)) {
                c = 2;
            }
        } else if (action.equals(SR_STOP_ACTION)) {
            c = 1;
        }
        if (c == 0) {
            startAction(context, intent);
            return;
        }
        if (c == 1) {
            stopAction(context);
        } else if (c == 2) {
            setMode(intent);
        } else {
            BLog.e(TAG, "Received unknown action: %s", action);
        }
    }

    private void startAction(Context context, Intent intent) {
        setLoggerType(context, intent);
        if (this.mLogger != null) {
            LoggerHolder.getSpecificInstance().addLogger(this.mLogger);
            this.mMainViewModel.initialize(context);
            this.mUpdateJob.startJob();
            return;
        }
        BLog.e(TAG, "Unable to add logger; it was not initialized.");
    }

    private void stopAction(Context context) {
        this.mUpdateJob.stopJob();
        this.mMainViewModel.destroy();
        if (this.mLogger != null) {
            LoggerHolder.getSpecificInstance().removeLogger(this.mLogger);
            this.mLogger = null;
        }
    }

    private void setLoggerType(Context context, Intent intent) {
        String stringExtra = intent.getStringExtra(SR_LOGGER_TYPE_EXTRA);
        if (stringExtra == null) {
            stringExtra = SR_LOGGER_TYPE_ADB;
        }
        String upperCase = stringExtra.toUpperCase(Locale.ROOT);
        char c = 65535;
        int hashCode = upperCase.hashCode();
        if (hashCode != 64639) {
            if (hashCode == 2157948 && upperCase.equals(SR_LOGGER_TYPE_FILE)) {
                c = 0;
            }
        } else if (upperCase.equals(SR_LOGGER_TYPE_ADB)) {
            c = 1;
        }
        if (c == 0) {
            this.mLogger = new FileLogger(context, intent.getStringExtra(SR_FILE_LOGGER_OUT_PATH_EXTRA));
        } else {
            this.mLogger = new AdbLogger();
        }
    }

    private void setMode(Intent intent) {
        String stringExtra = intent.getStringExtra(SR_MODE_EXTRA);
        if (stringExtra == null) {
            return;
        }
        String upperCase = stringExtra.toUpperCase(Locale.ROOT);
        char c = 65535;
        int hashCode = upperCase.hashCode();
        if (hashCode != 66952) {
            if (hashCode == 76213 && upperCase.equals(SR_MODE_MEM)) {
                c = 0;
            }
        } else if (upperCase.equals(SR_MODE_CPU)) {
            c = 1;
        }
        if (c == 0) {
            this.mMainViewModel.onShowSection(Section.Memory);
        } else if (c == 1) {
            this.mMainViewModel.onShowSection(Section.CPU);
        }
        setGrouping(intent);
        logLowUsage(intent);
        logThreads(intent);
        setOutputType(intent);
        addConstantPressure(intent);
    }

    private void setGrouping(Intent intent) {
        String stringExtra = intent.getStringExtra(SR_GROUPING_EXTRA);
        if (stringExtra == null) {
            return;
        }
        String upperCase = stringExtra.toUpperCase(Locale.ROOT);
        char c = 65535;
        int hashCode = upperCase.hashCode();
        if (hashCode != -1848957518) {
            if (hashCode != 2402104) {
                if (hashCode == 1827357872 && upperCase.equals(SR_GROUPING_DETAILED)) {
                    c = 2;
                }
            } else if (upperCase.equals(SR_GROUPING_NONE)) {
                c = 0;
            }
        } else if (upperCase.equals(SR_GROUPING_SIMPLE)) {
            c = 1;
        }
        if (c == 0) {
            this.mGrouping = Grouping.None;
        } else if (c == 1) {
            this.mGrouping = Grouping.Simple;
        } else {
            if (c != 2) {
                return;
            }
            this.mGrouping = Grouping.Detailed;
        }
    }

    private void logLowUsage(Intent intent) {
        this.mLogLowResourceUsage = intent.getBooleanExtra(SR_LOG_LOW_USAGE_EXTRA, false);
    }

    private void logThreads(Intent intent) {
        this.mLogThreads = intent.getBooleanExtra(SR_LOG_THREADS_EXTRA, false);
    }

    private void addConstantPressure(Intent intent) {
        if (intent.getBooleanExtra(SR_ADD_CONSTANT_PRESSURE_EXTRA, false)) {
            this.mMainViewModel.getMemoryViewModel().getMemoryPressureViewModel().waitForMemoryPressure();
        }
    }

    private void setOutputType(Intent intent) {
        String stringExtra = intent.getStringExtra(SR_OUTPUT_TYPE_EXTRA);
        if (stringExtra == null) {
            return;
        }
        String upperCase = stringExtra.toUpperCase(Locale.ROOT);
        char c = 65535;
        int hashCode = upperCase.hashCode();
        if (hashCode != 80904) {
            if (hashCode == 2286824 && upperCase.equals(SR_OUTPUT_TYPE_JSON)) {
                c = 1;
            }
        } else if (upperCase.equals(SR_OUTPUT_TYPE_RAW)) {
            c = 0;
        }
        if (c == 0) {
            this.mOutputType = OutputType.Raw;
        } else {
            if (c != 1) {
                return;
            }
            this.mOutputType = OutputType.JSON;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onUpdateMemory() {
        MemoryProcessesContentViewModel memoryProcessesContentViewModel = this.mMainViewModel.getMemoryViewModel().getMemoryProcessesContentViewModel();
        memoryProcessesContentViewModel.groupByBudget(this.mGrouping != Grouping.None);
        memoryProcessesContentViewModel.getProcesses();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onUpdateCPU() {
        CpuViewModel cpuViewModel = this.mMainViewModel.getCpuViewModel();
        cpuViewModel.fetchCpuData();
        CpuProcessesContentViewModel processesContentViewModel = cpuViewModel.getProcessesContentViewModel();
        processesContentViewModel.setGrouping(this.mGrouping);
        processesContentViewModel.displayLowResourceUsage(this.mLogLowResourceUsage);
        processesContentViewModel.displayThreads(this.mLogThreads);
        processesContentViewModel.setOutputType(this.mOutputType);
        processesContentViewModel.getProcesses();
    }

    private class ReceiverUpdateJob extends UpdateJob {
        public ReceiverUpdateJob() {
            super(SystemResourceReceiver.TAG);
        }

        @Override // com.oculus.systemresource.utils.UpdateJob
        public void onRun() {
            int i = AnonymousClass1.$SwitchMap$com$oculus$systemresource$model$Section[SystemResourceReceiver.this.mMainViewModel.getCurrentSection().ordinal()];
            if (i == 1) {
                SystemResourceReceiver.this.onUpdateMemory();
            } else {
                if (i != 2) {
                    return;
                }
                SystemResourceReceiver.this.onUpdateCPU();
            }
        }
    }

    /* renamed from: com.oculus.systemresource.SystemResourceReceiver$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemresource$model$Section = new int[Section.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemresource$model$Section[Section.Memory.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$model$Section[Section.CPU.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$systemresource$model$Section[Section.Initializing.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
