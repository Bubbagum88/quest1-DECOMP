package com.oculus.ocms.installer2;

import android.content.Context;
import android.content.Intent;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.configuration.MobileConfigWrapper;
import com.oculus.ocms.db_schema.InstallerDatabase;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.file_util.FileOp;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import com.oculus.ocms.installer2.common.TaskFileType;
import com.oculus.ocms.installer2.utils.InstallerAppStatusUpdater;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass006;
import kotlin.AnonymousClass123;
import kotlin.AnonymousClass295;
import kotlin.C003303x;
import kotlin.C006906u;
import kotlin.C03250bV;
import kotlin.C03900dT;
import kotlin.C06t;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0N5;
import kotlin.C0Qr;
import kotlin.C1hX;
import kotlin.C22K;
import kotlin.C25f;
import kotlin.InterfaceC03310bd;
import kotlin.InterfaceC08630ra;
import kotlin.InterfaceC098026b;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000Ú\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b(\u0018\u0000 \u0099\u00012\u00020\u0001:\u0002\u0099\u0001BY\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\r\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\b\b\u0002\u0010\u0011\u001a\u00020\u0012\u0012\b\b\u0002\u0010\u0013\u001a\u00020\u0014¢\u0006\u0002\u0010\u0015J\u0016\u0010S\u001a\u00020T2\f\u0010U\u001a\b\u0012\u0004\u0012\u00020P0VH\u0002J\b\u0010W\u001a\u00020XH\u0002J\b\u0010Y\u001a\u00020ZH\u0002J\b\u0010[\u001a\u00020ZH\u0002J\u0010\u0010\\\u001a\u00020Z2\u0006\u0010]\u001a\u00020\u0019H\u0002J\u000e\u0010^\u001a\u00020X2\u0006\u0010_\u001a\u00020\u0019J\n\u0010`\u001a\u0004\u0018\u00010\u0019H\u0002J\u0012\u0010a\u001a\u0004\u0018\u00010b2\u0006\u0010\u0013\u001a\u00020\u0014H\u0002J\u0014\u0010c\u001a\u000e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020L0dH\u0002J\f\u0010e\u001a\b\u0012\u0004\u0012\u00020\u000e0\rJ\u0010\u0010f\u001a\u00020\u000e2\u0006\u0010_\u001a\u00020\u0019H\u0002J\"\u0010g\u001a\u0004\u0018\u00010h2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010i\u001a\u00020jH\u0002J\u001a\u0010k\u001a\u00020X2\u0006\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010l\u001a\u0004\u0018\u00010mJ\u001a\u0010n\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\b\u0010l\u001a\u0004\u0018\u00010mH\u0002J\u0006\u0010o\u001a\u00020XJ\u0019\u0010p\u001a\u00020Z2\u0006\u0010q\u001a\u00020rH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010sJ-\u0010t\u001a\u00020Z2\u0012\u0010K\u001a\u000e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020L0d2\u0006\u0010q\u001a\u00020rH\u0082@ø\u0001\u0000¢\u0006\u0002\u0010uJ\u0012\u0010v\u001a\u00020Z2\b\u0010w\u001a\u0004\u0018\u00010\u0019H\u0002J\b\u0010x\u001a\u00020ZH\u0002J\u0010\u0010y\u001a\u00020Z2\u0006\u0010w\u001a\u00020\u0019H\u0002JL\u0010z\u001a\u00020Z2\u0006\u0010{\u001a\u00020b2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\n\b\u0002\u0010l\u001a\u0004\u0018\u00010m2\b\b\u0002\u0010|\u001a\u00020X2\b\b\u0002\u0010}\u001a\u00020X2\n\b\u0002\u0010~\u001a\u0004\u0018\u00010\u0019H\u0002J\u001b\u0010\u007f\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\t\b\u0002\u0010\u0080\u0001\u001a\u00020\u0017H\u0002JE\u0010\u0081\u0001\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\u0006\u0010{\u001a\u00020b2\n\b\u0002\u0010\u0011\u001a\u0004\u0018\u00010\u00122\n\b\u0002\u0010\u0013\u001a\u0004\u0018\u00010\u00142\n\b\u0002\u0010l\u001a\u0004\u0018\u00010m2\b\b\u0002\u0010}\u001a\u00020XJ\u0013\u0010\u0082\u0001\u001a\u00020X2\b\u0010l\u001a\u0004\u0018\u00010mH\u0002J#\u0010\u0083\u0001\u001a\u00020X2\u0007\u0010\u0084\u0001\u001a\u00020\u00172\t\u0010\u0085\u0001\u001a\u0004\u0018\u00010\u0017H\u0002¢\u0006\u0003\u0010\u0086\u0001J\u000f\u0010\u0087\u0001\u001a\u00020Z2\u0006\u00107\u001a\u000208J#\u0010\u0088\u0001\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\u0006\u0010\u0013\u001a\u00020\u00142\n\b\u0002\u0010l\u001a\u0004\u0018\u00010mJ'\u0010\u0089\u0001\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\u0006\u00107\u001a\u0002082\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u0014J\u0014\u0010\u008a\u0001\u001a\u0004\u0018\u00010m2\u0007\u0010\u008b\u0001\u001a\u00020XH\u0002J\u0012\u0010\u008c\u0001\u001a\u00020Z2\u0007\u0010\u008b\u0001\u001a\u00020XH\u0002J,\u0010\u008d\u0001\u001a\u00020X2\u0006\u00107\u001a\u0002082\u0007\u0010\u008e\u0001\u001a\u00020\u00122\u0007\u0010\u008f\u0001\u001a\u00020\u00142\u0007\u0010\u0090\u0001\u001a\u00020\u0017H\u0002J3\u0010\u0091\u0001\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\u0007\u0010\u0092\u0001\u001a\u00020\u00172\u0007\u0010\u0093\u0001\u001a\u00020\u00172\u0007\u0010\u0094\u0001\u001a\u00020X2\u0007\u0010\u0080\u0001\u001a\u00020\u0017J\u0018\u0010\u0095\u0001\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\u0007\u0010\u0096\u0001\u001a\u00020\u0017J2\u0010\u0097\u0001\u001a\u00020Z2\u0006\u0010_\u001a\u00020\u00192\u0007\u0010\u0092\u0001\u001a\u00020\u00172\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\b\b\u0002\u0010\u007f\u001a\u00020XJ\t\u0010\u0098\u0001\u001a\u00020ZH\u0002R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082D¢\u0006\u0002\n\u0000R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001dR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001fR\u000e\u0010 \u001a\u00020!X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\"\u001a\u0004\u0018\u00010\u0017X\u0082\u000e¢\u0006\u0004\n\u0002\u0010#R*\u0010$\u001a\u001e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020\u00170%j\u000e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020\u0017`&X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u000f\u001a\u00020\u0010X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b'\u0010(\"\u0004\b)\u0010*R\u0010\u0010\b\u001a\u0004\u0018\u00010\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u001d\u0010+\u001a\u000e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020\u000e0,¢\u0006\b\n\u0000\u001a\u0004\b-\u0010.R\u001a\u0010\u0011\u001a\u00020\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b/\u00100\"\u0004\b1\u00102R\u001a\u0010\u0013\u001a\u00020\u0014X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b3\u00104\"\u0004\b5\u00106R\u001c\u00107\u001a\u0004\u0018\u000108X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b9\u0010:\"\u0004\b;\u0010<R\u001c\u0010=\u001a\u0004\u0018\u00010\u0012X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b>\u00100\"\u0004\b?\u00102R\u001c\u0010@\u001a\u0004\u0018\u00010\u0014X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bA\u00104\"\u0004\bB\u00106R\u001e\u0010C\u001a\u0004\u0018\u00010\u0017X\u0086\u000e¢\u0006\u0010\n\u0002\u0010#\u001a\u0004\bD\u0010E\"\u0004\bF\u0010GR\u001d\u0010H\u001a\u000e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020I0,¢\u0006\b\n\u0000\u001a\u0004\bJ\u0010.R\u001d\u0010K\u001a\u000e\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020L0,¢\u0006\b\n\u0000\u001a\u0004\bM\u0010.R\u001d\u0010N\u001a\u000e\u0012\u0004\u0012\u00020O\u0012\u0004\u0012\u00020P0,¢\u0006\b\n\u0000\u001a\u0004\bQ\u0010.R\u000e\u0010R\u001a\u00020\u0017X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u009a\u0001"}, d2 = {"Lcom/oculus/ocms/installer2/InstallJobControl;", "Lkotlin/coroutines/AbstractCoroutineContextElement;", "context", "Landroid/content/Context;", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "dataSource", "Lcom/oculus/ocms/db_schema/InstallerDatabase;", "progressReporter", "Lcom/oculus/ocms/installer2/ProgressReporter;", "data", "Lcom/oculus/ocms/installer2/InstallJobData;", "recordList", "", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "priority", "Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "state", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "statusCode", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "(Landroid/content/Context;Lcom/oculus/ocms/eventhub/EventHub;Lcom/oculus/ocms/db_schema/InstallerDatabase;Lcom/oculus/ocms/installer2/ProgressReporter;Lcom/oculus/ocms/installer2/InstallJobData;Ljava/util/List;Lcom/oculus/ocms/installer2/common/InstallTaskPriority;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;)V", "LEDGER_UPDATE_PERIOD_SECONDS", "", "TAG", "", "getContext", "()Landroid/content/Context;", "getData", "()Lcom/oculus/ocms/installer2/InstallJobData;", "getEventHub", "()Lcom/oculus/ocms/eventhub/EventHub;", "installTaskPermits", "Lkotlinx/coroutines/sync/Semaphore;", "lastPackageProgressTimestamp", "Ljava/lang/Long;", "lastTaskProgressTimestampMap", "Ljava/util/HashMap;", "Lkotlin/collections/HashMap;", "getPriority", "()Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "setPriority", "(Lcom/oculus/ocms/installer2/common/InstallTaskPriority;)V", "recordMap", "Ljava/util/concurrent/ConcurrentHashMap;", "getRecordMap", "()Ljava/util/concurrent/ConcurrentHashMap;", "getState", "()Lcom/oculus/ocms/installer2/common/InstallTaskState;", "setState", "(Lcom/oculus/ocms/installer2/common/InstallTaskState;)V", "getStatusCode", "()Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "setStatusCode", "(Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;)V", "stopReason", "Lcom/oculus/ocms/installer2/common/StopReason;", "getStopReason", "()Lcom/oculus/ocms/installer2/common/StopReason;", "setStopReason", "(Lcom/oculus/ocms/installer2/common/StopReason;)V", "stopState", "getStopState", "setStopState", "stopStatusCode", "getStopStatusCode", "setStopStatusCode", "stopTimestamp", "getStopTimestamp", "()Ljava/lang/Long;", "setStopTimestamp", "(Ljava/lang/Long;)V", "taskJobMap", "Lkotlinx/coroutines/Job;", "getTaskJobMap", "taskMap", "Lcom/oculus/ocms/installer2/AbstractInstallTask;", "getTaskMap", "taskProgressMap", "", "Lcom/oculus/ocms/installer2/InstallTaskProgress;", "getTaskProgressMap", "totalPackageProgress", "aggregatePackageProgress", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "progresses", "", "allTasksCompletedSuccessfully", "", "cleanAssetSandbox", "", "cleanAssetUpdateSandbox", "cleanupStorage", "path", "downloadCompletedForTask", "binaryId", "getActualPackageName", "getDeviceEventFromStatusCode", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "getIncompleteAPKTasks", "", "getRecordListSnapShot", "getTaskRecordForBinary", "getTelemetryEventFromState", "Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "scope", "Lcom/oculus/ocms/installer2/common/InstallScope;", "handleJobCompletion", UploadEventFields.EXCEPTION, "", "handleTaskCompletion", "isRequiredObbAssetTaskCompleted", "launchTasks", "coroutineScope", "Lkotlinx/coroutines/CoroutineScope;", "(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "launchTasksFromMap", "(Ljava/util/Map;Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "moveExpansionFilesToCorrectLocation", "actualPackageName", "moveUpdatedFilesToFinalDestination", "notifyPackageName", "reportPackageStateEvent", "eventType", "sendToUI", "sendTelemetry", "fileName", "reportProgress", "downloadSpeedPerMs", "reportTaskStateEvent", "setFinalStateAndStatus", "shouldWriteProgressEventToLedger", "currentTime", "lastEventTime", "(JLjava/lang/Long;)Z", "stopJob", "stopJobExceptionally", "stopJobFromTask", "tryMoveExpansionFiles", "jobSucceeded", "tryToCleanJobSandBox", "updateStopJobParameter", "taskState", "taskStatusCode", "stoppedTs", "updateTaskDownloadProgress", "updateTs", "downloadedBytes", "fullyDownloaded", "updateTaskDownloadSize", "totalDownloadSize", "updateTaskStatus", "verifyAndPruneObsoleteFiles", "Key", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallJobControl extends C06t {

    /* renamed from: Key, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public final long LEDGER_UPDATE_PERIOD_SECONDS;

    @NotNull
    public final String TAG;

    @NotNull
    public final Context context;

    @NotNull
    public final InstallJobData data;

    @NotNull
    public final InstallerDatabase dataSource;

    @NotNull
    public final EventHub eventHub;

    @NotNull
    public final C25f installTaskPermits;

    @Nullable
    public Long lastPackageProgressTimestamp;

    @NotNull
    public final HashMap<String, Long> lastTaskProgressTimestampMap;

    @NotNull
    public InstallTaskPriority priority;

    @Nullable
    public final ProgressReporter progressReporter;

    @NotNull
    public final ConcurrentHashMap<String, InstallerTaskRecord> recordMap;

    @NotNull
    public volatile InstallTaskState state;

    @NotNull
    public volatile InstallTaskStatusCode statusCode;

    @Nullable
    public volatile StopReason stopReason;

    @Nullable
    public volatile InstallTaskState stopState;

    @Nullable
    public volatile InstallTaskStatusCode stopStatusCode;

    @Nullable
    public Long stopTimestamp;

    @NotNull
    public final ConcurrentHashMap<String, InterfaceC098026b> taskJobMap;

    @NotNull
    public final ConcurrentHashMap<String, AbstractInstallTask> taskMap;

    @NotNull
    public final ConcurrentHashMap<Integer, InstallTaskProgress> taskProgressMap;
    public final long totalPackageProgress;

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"Lcom/oculus/ocms/installer2/InstallJobControl$Key;", "Lkotlin/coroutines/CoroutineContext$Key;", "Lcom/oculus/ocms/installer2/InstallJobControl;", "()V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    /* renamed from: com.oculus.ocms.installer2.InstallJobControl$Key, reason: from kotlin metadata */
    public static final class Companion implements InterfaceC03310bd<InstallJobControl> {
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;
        public static final /* synthetic */ int[] $EnumSwitchMapping$2;

        static {
            int[] iArr = new int[StopReason.values().length];
            try {
                iArr[StopReason.Error.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[StopReason.Preempted.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[StopReason.UserPause.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[StopReason.UserCancel.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[StopReason.BatteryReserve.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[StopReason.NetworkInterrupt.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[InstallTaskStatusCode.values().length];
            try {
                iArr2[InstallTaskStatusCode.DownloadStarted.ordinal()] = 1;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[InstallTaskStatusCode.DownloadCompleted.ordinal()] = 2;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr2[InstallTaskStatusCode.VerificationStarted.ordinal()] = 3;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr2[InstallTaskStatusCode.VerificationSucceeded.ordinal()] = 4;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr2[InstallTaskStatusCode.InstallStarted.ordinal()] = 5;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr2[InstallTaskStatusCode.TaskExecutionPending.ordinal()] = 6;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr2[InstallTaskStatusCode.LocalIOError.ordinal()] = 7;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr2[InstallTaskStatusCode.ServerError.ordinal()] = 8;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr2[InstallTaskStatusCode.UnexpectedServerResponse.ordinal()] = 9;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr2[InstallTaskStatusCode.FileSizeMismatch.ordinal()] = 10;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr2[InstallTaskStatusCode.PackageNotFound.ordinal()] = 11;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                iArr2[InstallTaskStatusCode.LibraryLinkageError.ordinal()] = 12;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                iArr2[InstallTaskStatusCode.PatchStorageNotAvailable.ordinal()] = 13;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                iArr2[InstallTaskStatusCode.PatchFailed.ordinal()] = 14;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                iArr2[InstallTaskStatusCode.ChecksumVerificationFailed.ordinal()] = 15;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                iArr2[InstallTaskStatusCode.ApkFileSignatureVerificationFailed.ordinal()] = 16;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                iArr2[InstallTaskStatusCode.VerificationFailed.ordinal()] = 17;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                iArr2[InstallTaskStatusCode.InstallTransferFailed.ordinal()] = 18;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                iArr2[InstallTaskStatusCode.Success.ordinal()] = 19;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                iArr2[InstallTaskStatusCode.CanceledByUser.ordinal()] = 20;
            } catch (NoSuchFieldError unused26) {
            }
            $EnumSwitchMapping$1 = iArr2;
            int[] iArr3 = new int[InstallTaskState.values().length];
            try {
                iArr3[InstallTaskState.Downloading.ordinal()] = 1;
            } catch (NoSuchFieldError unused27) {
            }
            $EnumSwitchMapping$2 = iArr3;
        }
    }

    public static final void A05(InstallJobControl installJobControl, String str) {
        if (FileOp.A01(str)) {
            return;
        }
        C0Qr.A0F(installJobControl.TAG, C003303x.A03("Failed to clean files at path: [", str, ']'));
        A04(EventType.INSTALLER_SANDBOX_DELETE_FAILED_EVENT, installJobControl, installJobControl.state, installJobControl.statusCode, str, null, 8);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 com.oculus.ocms.installer2.InstallJobControl) */
    public static final synchronized boolean A07(InstallJobControl installJobControl, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode, StopReason stopReason, long j) {
        boolean z;
        synchronized (installJobControl) {
            if (installJobControl.stopReason != null) {
                String str = installJobControl.TAG;
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append("Failed to update stopReason [new: (");
                sbA0b.append(stopReason);
                sbA0b.append(", ");
                sbA0b.append(installTaskState);
                sbA0b.append(", ");
                sbA0b.append(installTaskStatusCode);
                sbA0b.append("), current: (");
                sbA0b.append(installJobControl.stopReason);
                sbA0b.append(", ");
                sbA0b.append(installJobControl.stopState);
                sbA0b.append(", ");
                sbA0b.append(installJobControl.stopStatusCode);
                C0Qr.A0F(str, AnonymousClass000.A0U(")]", sbA0b));
                z = false;
            } else {
                installJobControl.stopReason = stopReason;
                installJobControl.stopState = installTaskState;
                installJobControl.stopStatusCode = installTaskStatusCode;
                installJobControl.stopTimestamp = Long.valueOf(j);
                A04(EventType.INSTALLER_JOB_STOPPED_EVENT, installJobControl, installTaskState, installTaskStatusCode, null, null, 72);
                z = true;
            }
        }
        return z;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:16:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A(@org.jetbrains.annotations.NotNull com.oculus.ocms.installer2.common.InstallTaskState r24, com.oculus.ocms.installer2.common.InstallTaskStatusCode r25, @org.jetbrains.annotations.NotNull java.lang.String r26, @org.jetbrains.annotations.NotNull long r27, boolean r29) {
        /*
            r23 = this;
            r14 = 0
            r4 = r26
            kotlin.C03900dT.A01(r14, r4)
            r10 = r24
            r11 = r25
            kotlin.C08520qb.A1G(r10, r11)
            r5 = r23
            com.oculus.ocms.db_schema.InstallerTaskRecord r9 = A00(r5, r4)
            r12 = 0
            r0 = 0
            r16 = 127860735(0x79effff, float:2.3923659E-34)
            r17 = r27
            r13 = r12
            r15 = r14
            r19 = r0
            r21 = r0
            com.oculus.ocms.db_schema.InstallerTaskRecord r2 = com.oculus.ocms.db_schema.InstallerTaskRecord.A00(r9, r10, r11, r12, r13, r14, r15, r16, r17, r19, r21)
            kotlin.AnonymousClass295.A03(r2, r5, r4)
            java.util.concurrent.ConcurrentHashMap<java.lang.String, com.oculus.ocms.db_schema.InstallerTaskRecord> r2 = r5.recordMap
            java.util.Collection r2 = r2.values()
            kotlin.C03900dT.A03(r2)
            X.0at r2 = com.oculus.ocms.installer2.InstallerUtil.A02(r2)
            A r3 = r2.first
            com.oculus.ocms.installer2.common.InstallTaskState r3 = (com.oculus.ocms.installer2.common.InstallTaskState) r3
            B r2 = r2.second
            com.oculus.ocms.installer2.common.InstallTaskStatusCode r2 = (com.oculus.ocms.installer2.common.InstallTaskStatusCode) r2
            r5.state = r3
            r5.statusCode = r2
            com.oculus.ocms.installer2.common.TaskFileType r3 = r9.task_file_type
            com.oculus.ocms.installer2.common.TaskFileType r2 = com.oculus.ocms.installer2.common.TaskFileType.DLC
            if (r3 != r2) goto L75
            com.oculus.ocms.installer2.common.InstallTaskStatusCode r2 = com.oculus.ocms.installer2.common.InstallTaskStatusCode.DownloadCompleted
            if (r11 != r2) goto L75
            android.content.Context r8 = r5.context
            long r2 = r9.downloadable_total_bytes
            r9 = 1
            kotlin.C03900dT.A01(r9, r8)
            java.lang.String r6 = "com.oculus.asset_file_download_update"
            android.content.Intent r7 = kotlin.C08530qc.A07(r6)
            java.lang.String r6 = "asset_id"
            r7.putExtra(r6, r4)
            java.lang.String r6 = "asset_file_id"
            r7.putExtra(r6, r4)
            java.lang.String r6 = "bytes_transferred"
            r7.putExtra(r6, r2)
            java.lang.String r6 = "bytes_total"
            r7.putExtra(r6, r2)
            java.lang.String r2 = "completed"
            r7.putExtra(r2, r9)
            r8.sendBroadcast(r7)
        L75:
            int r2 = r11.ordinal()
            switch(r2) {
                case 6: goto L88;
                case 30: goto L85;
                case 31: goto L85;
                case 33: goto L88;
                case 34: goto L82;
                default: goto L7c;
            }
        L7c:
            if (r29 == 0) goto L81
            r5.A06(r4, r0)
        L81:
            return
        L82:
            com.oculus.ocms.eventhub.db_schema.EventType r7 = com.oculus.ocms.eventhub.db_schema.EventType.INSTALLER_INSTALL_EVENT
            goto L8a
        L85:
            com.oculus.ocms.eventhub.db_schema.EventType r7 = com.oculus.ocms.eventhub.db_schema.EventType.INSTALLER_VERIFY_EVENT
            goto L8a
        L88:
            com.oculus.ocms.eventhub.db_schema.EventType r7 = com.oculus.ocms.eventhub.db_schema.EventType.INSTALLER_DOWNLOAD_EVENT
        L8a:
            r12 = 48
            r9 = r10
            r10 = r11
            r11 = r4
            r8 = r5
            A03(r7, r8, r9, r10, r11, r12)
            goto L7c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallJobControl.A0A(com.oculus.ocms.installer2.common.InstallTaskState, com.oculus.ocms.installer2.common.InstallTaskStatusCode, java.lang.String, long, boolean):void");
    }

    public final void A0B(@NotNull InstallTaskStatusCode installTaskStatusCode, @NotNull String str, @Nullable Throwable th) throws Throwable {
        C03900dT.A01(0, str);
        C03900dT.A01(1, installTaskStatusCode);
        StopReason stopReason = StopReason.Error;
        InstallTaskState installTaskState = InstallTaskState.Completed;
        C03900dT.A01(0, str);
        C03900dT.A01(1, stopReason);
        C08520qb.A1G(installTaskState, installTaskStatusCode);
        long jCurrentTimeMillis = System.currentTimeMillis();
        A0A(installTaskState, installTaskStatusCode, str, jCurrentTimeMillis, false);
        A07(this, installTaskState, installTaskStatusCode, stopReason, jCurrentTimeMillis);
        InstallerTaskRecord installerTaskRecordA00 = A00(this, str);
        if (th != null) {
            throw th;
        }
        String str2 = this.TAG;
        StringBuilder sbA0f = AnonymousClass000.A0f("Task(");
        sbA0f.append(installerTaskRecordA00.downloadable_filename);
        sbA0f.append(") for Job(");
        InstallJobData installJobData = this.data;
        sbA0f.append(installJobData.packageName);
        sbA0f.append('|');
        sbA0f.append(installJobData.jobId);
        C0Qr.A0D(str2, AnonymousClass000.A0R(installTaskStatusCode, ") encountered exceptional status: ", sbA0f));
    }

    public static final InstallerTaskRecord A00(InstallJobControl installJobControl, String str) {
        InstallerTaskRecord installerTaskRecord = installJobControl.recordMap.get(str);
        if (installerTaskRecord != null) {
            return installerTaskRecord;
        }
        throw AnonymousClass000.A0H(C003303x.A09("No record(id: ", str, ") found"));
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x01fa, code lost:
    
        r2._decision = 0;
        r2._state = kotlin.C29y.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x004c, code lost:
    
        if (kotlin.C03120b7.A00 == r8) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0119, code lost:
    
        r2.A4E(new kotlin.C23V(r1, r5));
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0173, code lost:
    
        if (r0.A01() == false) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0175, code lost:
    
        r0.A00();
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x01d6, code lost:
    
        r2 = (kotlin.C26Q) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x01d8, code lost:
    
        if (r2 == null) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x01da, code lost:
    
        r1 = r2._state;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x01df, code lost:
    
        if ((r1 instanceof kotlin.C23c) == false) goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x01e5, code lost:
    
        if (((kotlin.C23c) r1).A00 == null) goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x01e7, code lost:
    
        r2.A0B();
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Path cross not found for [B:18:0x00ae, B:101:0x0202], limit reached: 144 */
    /* JADX WARN: Removed duplicated region for block: B:103:0x020f  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0127  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x012b  */
    /* JADX WARN: Type inference failed for: r12v1, types: [X.252] */
    /* JADX WARN: Type inference failed for: r13v2, types: [X.24D] */
    /* JADX WARN: Type inference failed for: r13v3 */
    /* JADX WARN: Type inference failed for: r13v5, types: [X.24C, java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(com.oculus.ocms.installer2.InstallJobControl r24, java.util.Map r25, kotlin.InterfaceC03290bb r26, kotlin.C1zH r27) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 544
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallJobControl.A02(com.oculus.ocms.installer2.InstallJobControl, java.util.Map, X.0bb, X.1zH):java.lang.Object");
    }

    public static /* synthetic */ void A03(EventType eventType, InstallJobControl installJobControl, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode, String str, int i) {
        InstallTaskState installTaskState2 = installTaskState;
        if ((i & 4) != 0) {
            installTaskState2 = null;
        }
        InstallTaskStatusCode installTaskStatusCode2 = (i & 8) == 0 ? installTaskStatusCode : null;
        boolean zA1M = AnonymousClass000.A1M(i & 32);
        C03900dT.A01(0, str);
        C03900dT.A01(1, eventType);
        InstallerTaskRecord installerTaskRecordA00 = A00(installJobControl, str);
        if (installTaskState2 == null) {
            installTaskState2 = installerTaskRecordA00.task_state;
        }
        if (installTaskStatusCode2 == null) {
            installTaskStatusCode2 = installerTaskRecordA00.task_status_code;
        }
        TelemetryEventType telemetryEventTypeA01 = zA1M ? installJobControl.A01(InstallScope.TASK, installTaskState2, installTaskStatusCode2) : null;
        InstallJobData installJobData = installJobControl.data;
        String str2 = installJobData.packageName;
        String str3 = installJobData.jobId;
        InstallScope installScope = InstallScope.TASK;
        String str4 = installerTaskRecordA00.real_filename;
        long j = installerTaskRecordA00.downloaded_bytes;
        long j2 = installerTaskRecordA00.real_total_bytes;
        StopReason stopReason = installJobControl.stopReason;
        String str5 = installerTaskRecordA00.download_url;
        InstallJobData installJobData2 = installJobControl.data;
        InstallerEvent installerEvent = new InstallerEvent(eventType, telemetryEventTypeA01, null, installScope, installTaskState2, installTaskStatusCode2, stopReason, Boolean.valueOf(installJobData2.isUpdate), Long.valueOf(j), Long.valueOf(j2), null, str2, str3, str4, installJobData2.requestOrigin, installJobData2.installRequestId, str5, null, null, null, null, 14717190, 0L, false, false);
        ProgressReporter progressReporter = installJobControl.progressReporter;
        if (progressReporter != null) {
            progressReporter.A7D(installerEvent);
        }
        installJobControl.eventHub.A00(installerEvent);
    }

    public static /* synthetic */ void A04(EventType eventType, InstallJobControl installJobControl, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode, String str, Throwable th, int i) {
        String str2 = str;
        Throwable th2 = th;
        if ((i & 8) != 0) {
            th2 = null;
        }
        boolean zA1M = AnonymousClass000.A1M(i & 16);
        boolean zA1M2 = AnonymousClass000.A1M(i & 32);
        if ((i & 64) != 0) {
            str2 = null;
        }
        TelemetryEventType telemetryEventTypeA01 = zA1M2 ? installJobControl.A01(InstallScope.PACKAGE, installTaskState, installTaskStatusCode) : null;
        InstallJobData installJobData = installJobControl.data;
        InstallerEvent installerEvent = new InstallerEvent(eventType, telemetryEventTypeA01, null, InstallScope.PACKAGE, installTaskState, installTaskStatusCode, null, Boolean.valueOf(installJobData.isUpdate), null, null, null, installJobData.packageName, installJobData.jobId, str2, installJobData.requestOrigin, installJobData.installRequestId, null, null, null, null, th2, 15228166, 0L, false, zA1M);
        ProgressReporter progressReporter = installJobControl.progressReporter;
        if (progressReporter != null) {
            progressReporter.A7D(installerEvent);
        }
        InstallerAppStatusUpdater.INSTANCE.A00(installJobControl.context, installerEvent);
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x00f6 A[Catch: all -> 0x0161, TryCatch #0 {, blocks: (B:18:0x00bf, B:19:0x00c7, B:21:0x00cd, B:22:0x00da, B:24:0x00e2, B:27:0x00fe, B:29:0x0104, B:32:0x010c, B:35:0x011e, B:26:0x00f6), top: B:46:0x00bf }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x010b  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x003e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A06(java.lang.String r43, long r44) {
        /*
            Method dump skipped, instructions count: 357
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallJobControl.A06(java.lang.String, long):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1zH;LX/0bb<-LX/0b7;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:27:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00f3 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00f4  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A08(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03290bb r16, @org.jetbrains.annotations.NotNull kotlin.C1zH r17) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 258
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallJobControl.A08(X.0bb, X.1zH):java.lang.Object");
    }

    @NotNull
    public final List<InstallerTaskRecord> A09() {
        Collection<InstallerTaskRecord> collectionValues = this.recordMap.values();
        C03900dT.A03(collectionValues);
        List listA02 = AnonymousClass006.A02(collectionValues);
        Comparator comparator = new Comparator() { // from class: com.oculus.ocms.installer2.InstallJobControl$getRecordListSnapShot$$inlined$sortedBy$1
            /* JADX WARN: Multi-variable type inference failed */
            @Override // java.util.Comparator
            public final int compare(T t, T t2) {
                return C03250bV.A00(((InstallerTaskRecord) t).task_file_type, ((InstallerTaskRecord) t2).task_file_type);
            }
        };
        if (!(listA02 instanceof Collection)) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            AnonymousClass006.A05(listA02, arrayListA0j);
            if (arrayListA0j.size() <= 1) {
                return arrayListA0j;
            }
            Collections.sort(arrayListA0j, comparator);
            return arrayListA0j;
        }
        if (listA02.size() <= 1) {
            return AnonymousClass006.A02(listA02);
        }
        Object[] array = listA02.toArray(new Object[0]);
        C03900dT.A01(0, array);
        if (array.length > 1) {
            Arrays.sort(array, comparator);
        }
        List<InstallerTaskRecord> listAsList = Arrays.asList(array);
        C03900dT.A03(listAsList);
        return listAsList;
    }

    public final void A0C(@NotNull String str, long j, long j2, long j3, boolean z) {
        long j4 = j2;
        C03900dT.A01(0, str);
        InstallerTaskRecord installerTaskRecordA00 = A00(this, str);
        InstallTaskStatusCode installTaskStatusCode = z ? InstallTaskStatusCode.DownloadCompleted : InstallTaskStatusCode.ActionInProgress;
        if (j2 < 0) {
            j4 = installerTaskRecordA00.downloaded_bytes;
        }
        AnonymousClass295.A03(InstallerTaskRecord.A00(installerTaskRecordA00, InstallTaskState.Downloading, installTaskStatusCode, null, null, 0, 0, 127336447, j, 0L, j4), this, str);
        A06(str, j3);
        if (installerTaskRecordA00.task_file_type == TaskFileType.DLC) {
            Context context = this.context;
            long j5 = installerTaskRecordA00.downloadable_total_bytes;
            C03900dT.A01(1, context);
            Intent intentA07 = C08530qc.A07("com.oculus.asset_file_download_update");
            intentA07.putExtra("asset_id", str);
            intentA07.putExtra("asset_file_id", str);
            intentA07.putExtra("bytes_transferred", j4);
            intentA07.putExtra("bytes_total", j5);
            intentA07.putExtra("completed", false);
            context.sendBroadcast(intentA07);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private final TelemetryEventType A01(InstallScope installScope, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode) {
        switch (installTaskStatusCode.ordinal()) {
            case 2:
                if (installScope == InstallScope.PACKAGE) {
                    return this.priority == InstallTaskPriority.DLCInstall ? TelemetryEventType.INSTALL_ASSET_SUCCEEDED_EVENT : TelemetryEventType.INSTALL_SUCCEEDED_EVENT;
                }
                return null;
            case 3:
                return installTaskState.ordinal() != 1 ? TelemetryEventType.INSTALL_CANCELLED_EVENT : TelemetryEventType.DOWNLOAD_CANCELLED_EVENT;
            case 4:
            case 5:
            case 7:
            case 11:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 25:
            case 26:
            case 27:
            case 30:
            case 32:
            default:
                return null;
            case 6:
                return TelemetryEventType.DOWNLOAD_SUCCEEDED_EVENT;
            case 8:
            case 9:
            case 10:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
                return TelemetryEventType.DOWNLOAD_FAILED_EVENT;
            case 22:
            case 23:
            case 24:
                return TelemetryEventType.VERIFICATION_FAILED_EVENT;
            case 28:
                return TelemetryEventType.INSTALL_FAILED_EVENT;
            case 29:
                return TelemetryEventType.DOWNLOAD_SCHEDULED_EVENT;
            case 31:
                return TelemetryEventType.VERIFICATION_SUCCEEDED_EVENT;
            case 33:
                return TelemetryEventType.DOWNLOAD_STARTED_EVENT;
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
                return this.priority == InstallTaskPriority.DLCInstall ? TelemetryEventType.INSTALL_ASSET_STARTED_EVENT : TelemetryEventType.INSTALL_STARTED_EVENT;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public /* synthetic */ InstallJobControl(Context context, InstallerDatabase installerDatabase, EventHub eventHub, InstallJobData installJobData, ProgressReporter progressReporter, InstallTaskPriority installTaskPriority, List list) {
        long jA3D;
        Object assetInstallTask;
        super(INSTANCE);
        InstallTaskState installTaskState = InstallTaskState.Ready;
        InstallTaskStatusCode installTaskStatusCode = InstallTaskStatusCode.Created;
        C08520qb.A1F(context, eventHub);
        C03900dT.A01(3, installerDatabase);
        C03900dT.A01(6, list);
        C03900dT.A01(7, installTaskPriority);
        this.context = context;
        this.eventHub = eventHub;
        this.dataSource = installerDatabase;
        this.progressReporter = progressReporter;
        this.data = installJobData;
        this.priority = installTaskPriority;
        this.state = installTaskState;
        this.statusCode = installTaskStatusCode;
        this.TAG = "InstallJobControl";
        this.LEDGER_UPDATE_PERIOD_SECONDS = 30L;
        this.lastTaskProgressTimestampMap = AnonymousClass000.A0l();
        this.taskProgressMap = new ConcurrentHashMap<>();
        this.taskMap = new ConcurrentHashMap<>();
        this.recordMap = new ConcurrentHashMap<>();
        this.taskJobMap = new ConcurrentHashMap<>();
        Context context2 = this.context;
        C03900dT.A01(0, context2);
        MobileConfigWrapper mobileConfigWrapper = (MobileConfigWrapper) C08520qb.A0g(context2, AnonymousClass123.A6A);
        InterfaceC08630ra interfaceC08630raA00 = MobileConfigWrapper.A00(mobileConfigWrapper);
        long j = MC.oculus_library.enable_installer2_task_concurrency;
        C1hX c1hX = C1hX.A04;
        if (interfaceC08630raA00.A2c(c1hX, j)) {
            jA3D = MobileConfigWrapper.A00(mobileConfigWrapper).A3D(c1hX, MC.oculus_library.installer2_task_concurrency);
        } else {
            jA3D = 1;
        }
        this.installTaskPermits = new C22K((int) C0N5.A00(AppConfig.CONFIG_MAX_TASK, jA3D));
        ConcurrentHashMap<String, AbstractInstallTask> concurrentHashMap = this.taskMap;
        ArrayList arrayListA0q = C08520qb.A0q(list);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            InstallerTaskRecord installerTaskRecord = (InstallerTaskRecord) it.next();
            String str = installerTaskRecord.binary_id;
            Context context3 = this.context;
            C03900dT.A01(0, context3);
            switch (installerTaskRecord.task_file_type) {
                case APK:
                    assetInstallTask = new ApkInstallTask(context3, installerTaskRecord);
                    break;
                case OBB:
                case ASSET:
                case DLC:
                    assetInstallTask = new AssetInstallTask(context3, installerTaskRecord);
                    break;
                default:
                    throw new NoWhenBranchMatchedException();
            }
            C08540qd.A1K(str, assetInstallTask, arrayListA0q);
        }
        C006906u.A02(arrayListA0q, concurrentHashMap);
        ConcurrentHashMap<Integer, InstallTaskProgress> concurrentHashMap2 = this.taskProgressMap;
        ArrayList arrayListA0q2 = C08520qb.A0q(list);
        Iterator it2 = list.iterator();
        while (it2.hasNext()) {
            InstallerTaskRecord installerTaskRecord2 = (InstallerTaskRecord) it2.next();
            C08540qd.A1K(Integer.valueOf(installerTaskRecord2.record_id), new InstallTaskProgress(installerTaskRecord2, 0L), arrayListA0q2);
        }
        C006906u.A02(arrayListA0q2, concurrentHashMap2);
        ConcurrentHashMap<String, InstallerTaskRecord> concurrentHashMap3 = this.recordMap;
        ArrayList arrayListA0q3 = C08520qb.A0q(list);
        Iterator it3 = list.iterator();
        while (it3.hasNext()) {
            InstallerTaskRecord installerTaskRecord3 = (InstallerTaskRecord) it3.next();
            C08540qd.A1K(installerTaskRecord3.binary_id, installerTaskRecord3, arrayListA0q3);
        }
        C006906u.A02(arrayListA0q3, concurrentHashMap3);
        ArrayList arrayListA0q4 = C08520qb.A0q(list);
        Iterator it4 = list.iterator();
        while (it4.hasNext()) {
            arrayListA0q4.add(Long.valueOf(((InstallerTaskRecord) it4.next()).downloadable_total_bytes));
        }
        Iterator it5 = arrayListA0q4.iterator();
        long jLongValue = 0;
        while (it5.hasNext()) {
            jLongValue += ((Number) it5.next()).longValue();
        }
        this.totalPackageProgress = jLongValue;
        Pair<InstallTaskState, InstallTaskStatusCode> pairA02 = InstallerUtil.A02(list);
        InstallTaskState installTaskState2 = pairA02.first;
        InstallTaskStatusCode installTaskStatusCode2 = pairA02.second;
        this.state = installTaskState2;
        this.statusCode = installTaskStatusCode2;
    }
}
