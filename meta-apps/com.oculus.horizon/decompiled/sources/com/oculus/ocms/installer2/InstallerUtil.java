package com.oculus.ocms.installer2;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Environment;
import android.os.storage.StorageManager;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import java.io.IOException;
import java.util.Collection;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C0Qr;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010 \n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J \u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u00062\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nJ\u001a\u0010\f\u001a\u000e\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\b0\u00062\u0006\u0010\u000e\u001a\u00020\u000fJ\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\u000fH\u0007J\u0014\u0010\u0012\u001a\u00020\r2\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00040\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerUtil;", "", "()V", "TAG", "", "aggregateJobStateFromTasks", "Lkotlin/Pair;", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "taskRecordList", "", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "checkInstallPreconditions", "", "context", "Landroid/content/Context;", "getStorageAvailability", "", "validateUrls", "urls", "", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallerUtil {

    @NotNull
    public static final InstallerUtil INSTANCE = new InstallerUtil();

    @NotNull
    public static final String TAG = "InstallerUtil";

    /* JADX WARN: Removed duplicated region for block: B:14:0x005a  */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.Pair<java.lang.Boolean, com.oculus.ocms.installer2.common.InstallTaskStatusCode> A01(@org.jetbrains.annotations.NotNull android.content.Context r5) {
        /*
            r1 = 0
            kotlin.C03900dT.A01(r1, r5)
            boolean r0 = com.oculus.ocms.net_nodi.NetworkChecker.A00(r5)
            java.lang.Boolean r4 = java.lang.Boolean.valueOf(r1)
            java.lang.String r3 = "InstallerUtil"
            if (r0 != 0) goto L1d
            java.lang.String r0 = "Device is not connected to network!"
            kotlin.C0Qr.A0F(r3, r0)
            com.oculus.ocms.installer2.common.InstallTaskStatusCode r1 = com.oculus.ocms.installer2.common.InstallTaskStatusCode.NetworkUnavailable
        L17:
            X.0at r0 = new X.0at
            r0.<init>(r4, r1)
            return r0
        L1d:
            com.oculus.ocms.configuration.AppConfig r0 = com.oculus.ocms.configuration.AppConfig.INSTANCE
            boolean r0 = r0.A03(r5)
            if (r0 == 0) goto L5a
            java.lang.String r0 = "batterymanager"
            java.lang.Object r2 = r5.getSystemService(r0)
            java.lang.String r0 = "null cannot be cast to non-null type android.os.BatteryManager"
            kotlin.C03900dT.A08(r2, r0)
            android.os.BatteryManager r2 = (android.os.BatteryManager) r2
            r0 = 4
            int r1 = r2.getIntProperty(r0)
            boolean r0 = r2.isCharging()
            com.oculus.ocms.installer2.BatteryStatus r2 = new com.oculus.ocms.installer2.BatteryStatus
            r2.<init>(r0, r1)
            boolean r0 = r2.isCharging
            if (r0 != 0) goto L5a
            int r1 = r2.level
            r0 = 15
            if (r1 >= r0) goto L5a
            java.lang.String r0 = "Device is low on power, please charge your device and try again. batteryStatus: ["
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0d(r2, r0)
            java.lang.String r0 = kotlin.C08520qb.A0m(r0)
            kotlin.C0Qr.A0F(r3, r0)
            com.oculus.ocms.installer2.common.InstallTaskStatusCode r1 = com.oculus.ocms.installer2.common.InstallTaskStatusCode.BatteryLevelCritical
            goto L17
        L5a:
            r0 = 1
            java.lang.Boolean r4 = java.lang.Boolean.valueOf(r0)
            com.oculus.ocms.installer2.common.InstallTaskStatusCode r1 = com.oculus.ocms.installer2.common.InstallTaskStatusCode.Success
            goto L17
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallerUtil.A01(android.content.Context):X.0at");
    }

    @SuppressLint({"NewApi"})
    public static final long A00(@NotNull Context context) {
        Object systemService = context.getSystemService("storage");
        C03900dT.A08(systemService, "null cannot be cast to non-null type android.os.storage.StorageManager");
        StorageManager storageManager = (StorageManager) systemService;
        try {
            return storageManager.getAllocatableBytes(storageManager.getUuidForPath(Environment.getDataDirectory()));
        } catch (IOException e) {
            C0Qr.A0F(TAG, C003303x.A02("Unable to retrieve storage info ", e.getLocalizedMessage()));
            return 0L;
        }
    }

    @NotNull
    public static final Pair<InstallTaskState, InstallTaskStatusCode> A02(@NotNull Collection<InstallerTaskRecord> collection) {
        InstallTaskState installTaskState;
        int value;
        int value2 = InstallTaskState.Ready.getValue();
        int value3 = InstallTaskState.Completed.getValue();
        InstallTaskStatusCode installTaskStatusCode = InstallTaskStatusCode.Created;
        for (InstallerTaskRecord installerTaskRecord : collection) {
            InstallTaskState installTaskState2 = installerTaskRecord.task_state;
            if (installTaskState2 != InstallTaskState.Completed && value2 < (value = installTaskState2.getValue())) {
                value2 = value;
            }
            int value4 = installTaskState2.getValue();
            if (value4 > value3) {
                value4 = value3;
            }
            value3 = value4;
            installTaskStatusCode = installerTaskRecord.task_status_code;
        }
        InstallTaskState[] installTaskStateArrValues = InstallTaskState.values();
        int length = installTaskStateArrValues.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                installTaskState = null;
                break;
            }
            installTaskState = installTaskStateArrValues[i];
            if (installTaskState.getValue() == value2) {
                break;
            }
            i++;
        }
        InstallTaskState installTaskState3 = InstallTaskState.Completed;
        if (value3 == installTaskState3.getValue()) {
            installTaskState = installTaskState3;
        } else if (installTaskState == null) {
            throw AnonymousClass000.A0H("Invalid State Value");
        }
        return new Pair<>(installTaskState, installTaskStatusCode);
    }
}
