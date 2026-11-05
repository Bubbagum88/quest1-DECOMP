package com.oculus.ocms.installer2.utils;

import android.util.LruCache;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.model.AppStatus;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import java.util.HashMap;
import kotlin.C006906u;
import kotlin.C08540qd;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000v\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\"\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0012\u0010\u0017\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00190\u0018J \u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u001c\u001a\u00020\t2\u0006\u0010\u001d\u001a\u00020\rH\u0002J\u0010\u0010\u001e\u001a\u00020\r2\u0006\u0010\u001c\u001a\u00020\tH\u0002J(\u0010\u001f\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010 \u001a\u00020\u00062\b\u0010!\u001a\u0004\u0018\u00010\"2\u0006\u0010#\u001a\u00020\tJ\u0018\u0010$\u001a\u00020%2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010 \u001a\u00020\u0006H\u0002J \u0010&\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010#\u001a\u00020\t2\u0006\u0010'\u001a\u00020(H\u0002J\u0016\u0010)\u001a\u00020\u00142\u0006\u0010*\u001a\u00020\u00042\u0006\u0010\u001c\u001a\u00020\tJ\u0016\u0010+\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010 \u001a\u00020\u0006J\u0010\u0010,\u001a\u0004\u0018\u00010\t2\u0006\u0010*\u001a\u00020\u0004R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u001a\u0010\u0007\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\n\u001a\u001e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\r0\u000bj\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\r`\u000eX\u0082\u0004¢\u0006\u0002\n\u0000RB\u0010\u000f\u001a6\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\u00110\u0010\u0012\u0004\u0012\u00020\r0\u000bj\u001a\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020\u00110\u0010\u0012\u0004\u0012\u00020\r`\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\u0012\u001a\u001e\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\r0\u000bj\u000e\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\r`\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006-"}, d2 = {"Lcom/oculus/ocms/installer2/utils/InstallerAppStatusUpdater;", "", "()V", "MAX_PENDING_EVENTS", "", "TAG", "", "pendingInstallerEventForSessions", "Landroid/util/LruCache;", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "state2AppStatusMap", "Ljava/util/HashMap;", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "Lcom/oculus/library/model/AppStatus;", "Lkotlin/collections/HashMap;", "stateAndStatusCode2AppStatusMap", "Lkotlin/Pair;", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "statusCode2AppStatusMap", "addAssetData", "", "context", "Landroid/content/Context;", "recordMap", "", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "eventToPackageProgressInfo", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfo;", "event", LibrarySyncMutationParams.PARAM_APP_STATUS, "getOldUIAppState", "handleAppStatusUpdates", "packageName", "action", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "installerEvent", "isAppInstalled", "", "maybeUpdateUI", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "registerPendingEvent", "installSessionId", "removeAssetData", "retrievePendingEvent", "fbandroid.java.com.oculus.ocms.installer2.utils.utils"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallerAppStatusUpdater {

    @NotNull
    public static final InstallerAppStatusUpdater INSTANCE = new InstallerAppStatusUpdater();
    public static final int MAX_PENDING_EVENTS = 100;

    @NotNull
    public static final String TAG = "InstallerAppStatusUpdater";

    @NotNull
    public static final LruCache<Integer, InstallerEvent> pendingInstallerEventForSessions;

    @NotNull
    public static final HashMap<InstallTaskState, AppStatus> state2AppStatusMap;

    @NotNull
    public static final HashMap<Pair<InstallTaskState, InstallTaskStatusCode>, AppStatus> stateAndStatusCode2AppStatusMap;

    @NotNull
    public static final HashMap<InstallTaskStatusCode, AppStatus> statusCode2AppStatusMap;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:163:0x039a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(@org.jetbrains.annotations.NotNull android.content.Context r50, @org.jetbrains.annotations.NotNull com.oculus.ocms.eventhub.events.InstallerEvent r51) {
        /*
            Method dump skipped, instructions count: 1020
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.utils.InstallerAppStatusUpdater.A00(android.content.Context, com.oculus.ocms.eventhub.events.InstallerEvent):void");
    }

    static {
        InstallTaskStatusCode installTaskStatusCode = InstallTaskStatusCode.PackageNotFound;
        AppStatus appStatus = AppStatus.ENTITLED;
        statusCode2AppStatusMap = C006906u.A00(new Pair(InstallTaskStatusCode.Uninstalling, AppStatus.UNINSTALLING), new Pair(InstallTaskStatusCode.UninstallFailed, AppStatus.INSTALLED), new Pair(installTaskStatusCode, appStatus), new Pair(InstallTaskStatusCode.Uninstalled, appStatus));
        Pair[] pairArr = new Pair[1];
        C08540qd.A1L(new Pair(InstallTaskState.Completed, InstallTaskStatusCode.Success), AppStatus.INSTALLED, pairArr, 0);
        stateAndStatusCode2AppStatusMap = C006906u.A00(pairArr);
        Pair[] pairArr2 = new Pair[5];
        InstallTaskState installTaskState = InstallTaskState.Ready;
        AppStatus appStatus2 = AppStatus.DOWNLOAD_QUEUED;
        C08540qd.A1L(installTaskState, appStatus2, pairArr2, 0);
        C08540qd.A1L(InstallTaskState.Downloading, AppStatus.DOWNLOADING, pairArr2, 1);
        C08540qd.A1L(InstallTaskState.Installing, AppStatus.INSTALLING, pairArr2, 2);
        C08540qd.A1L(InstallTaskState.Suspended, appStatus2, pairArr2, 3);
        C08540qd.A1L(InstallTaskState.Completed, appStatus, pairArr2, 4);
        state2AppStatusMap = C006906u.A00(pairArr2);
        pendingInstallerEventForSessions = new LruCache<>(100);
    }
}
