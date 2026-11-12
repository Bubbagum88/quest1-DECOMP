package com.oculus.ocms.eventhub;

import android.annotation.SuppressLint;
import android.content.Context;
import android.database.Cursor;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.eventhub.db_schema.EventDatabase;
import com.oculus.ocms.eventhub.db_schema.EventDatabaseConstants;
import com.oculus.ocms.eventhub.db_schema.EventRecord;
import com.oculus.ocms.eventhub.db_schema.EventRecordDao;
import com.oculus.ocms.eventhub.db_schema.EventRecordDao_Impl;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import java.io.BufferedWriter;
import java.io.File;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.Writer;
import java.time.Clock;
import java.time.LocalDate;
import java.util.ArrayList;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02970Yb;
import kotlin.C03760hc;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0JI;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1Rv;
import kotlin.C1SU;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;
import kotlin.C1Yi;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00162\u00020\u0001:\u0001\u0016B\u001f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eJ\u0010\u0010\u000f\u001a\u00020\f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J\u0014\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\f0\u00132\u0006\u0010\u0010\u001a\u00020\u0011J\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\r\u001a\u00020\u000eH\u0007R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/oculus/ocms/eventhub/EventLedger;", "", "eventDatabase", "Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;", "gson", "Lcom/google/gson/Gson;", "clock", "Ljava/time/Clock;", "(Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;Lcom/google/gson/Gson;Ljava/time/Clock;)V", "eventJournalScope", "Lkotlinx/coroutines/CoroutineScope;", "clearEventLedgerDir", "", "context", "Landroid/content/Context;", "saveEventToLedger", "event", "Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "saveEventToLedgerAsync", "Lkotlinx/coroutines/Deferred;", "writeRecentEventsToFile", "Ljava/io/File;", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class EventLedger {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String EVENT_LEDGER_DIR = "event_ledger";

    @NotNull
    public static final String RECENT_EVENTS_FILE_PREFIX = "ocms-recent-events";

    @NotNull
    public static final String TAG = "EventLedger";
    public static volatile EventLedger eventLedgerInstance;

    @NotNull
    public final Clock clock;

    @NotNull
    public final EventDatabase eventDatabase;

    @NotNull
    public final C1SU eventJournalScope;

    @NotNull
    public final C03760hc gson;

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\t\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/eventhub/EventLedger$Companion;", "", "()V", "EVENT_LEDGER_DIR", "", "RECENT_EVENTS_FILE_PREFIX", "TAG", "eventLedgerInstance", "Lcom/oculus/ocms/eventhub/EventLedger;", "getInstance", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        /* JADX WARN: Removed duplicated region for block: B:14:0x003b  */
        @android.annotation.SuppressLint({"NewApi"})
        @org.jetbrains.annotations.NotNull
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final synchronized com.oculus.ocms.eventhub.EventLedger A00(@org.jetbrains.annotations.NotNull android.content.Context r15) {
            /*
                r14 = this;
                monitor-enter(r14)
                r13 = 0
                kotlin.C0Z0.A06(r15, r13)     // Catch: java.lang.Throwable -> L7d
                com.oculus.ocms.eventhub.EventLedger r0 = com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance     // Catch: java.lang.Throwable -> L7d
                if (r0 == 0) goto L14
                com.oculus.ocms.eventhub.EventLedger r0 = com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance     // Catch: java.lang.Throwable -> L7d
                if (r0 != 0) goto L7b
                java.lang.String r0 = "eventLedgerInstance"
                kotlin.C0Z0.A0A(r0)     // Catch: java.lang.Throwable -> L7d
            L12:
                r0 = 0
                throw r0     // Catch: java.lang.Throwable -> L7d
            L14:
                com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil$Companion r0 = com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil.INSTANCE     // Catch: java.lang.Throwable -> L7d
                com.oculus.ocms.eventhub.db_schema.EventDatabase r2 = r0.A00(r15)     // Catch: java.lang.Throwable -> L7d
                r5 = 0
                X.0PG r8 = kotlin.C0PG.A02     // Catch: java.lang.Throwable -> L7d
                X.0QV r7 = kotlin.C0QV.IDENTITY     // Catch: java.lang.Throwable -> L7d
                java.util.HashMap r12 = kotlin.AnonymousClass000.A0e()     // Catch: java.lang.Throwable -> L7d
                java.util.ArrayList r9 = kotlin.AnonymousClass000.A0c()     // Catch: java.lang.Throwable -> L7d
                java.util.ArrayList r10 = kotlin.AnonymousClass000.A0c()     // Catch: java.lang.Throwable -> L7d
                java.lang.Class<com.oculus.ocms.eventhub.db_schema.EventRecord> r6 = com.oculus.ocms.eventhub.db_schema.EventRecord.class
                com.oculus.ocms.eventhub.db_schema.EventRecordSerializer r4 = new com.oculus.ocms.eventhub.db_schema.EventRecordSerializer     // Catch: java.lang.Throwable -> L7d
                r4.<init>()     // Catch: java.lang.Throwable -> L7d
                boolean r3 = r4 instanceof kotlin.InterfaceC03730hU     // Catch: java.lang.Throwable -> L7d
                if (r3 != 0) goto L3b
                boolean r1 = r4 instanceof kotlin.C0hY     // Catch: java.lang.Throwable -> L7d
                r0 = 0
                if (r1 == 0) goto L3c
            L3b:
                r0 = 1
            L3c:
                kotlin.C03690hL.A00(r0)     // Catch: java.lang.Throwable -> L7d
                if (r3 != 0) goto L45
                boolean r0 = r4 instanceof kotlin.C0hY     // Catch: java.lang.Throwable -> L7d
                if (r0 == 0) goto L5a
            L45:
                X.0gr r3 = new X.0gr     // Catch: java.lang.Throwable -> L7d
                r3.<init>(r6)     // Catch: java.lang.Throwable -> L7d
                java.lang.reflect.Type r1 = r3.type     // Catch: java.lang.Throwable -> L7d
                java.lang.Class<? super T> r0 = r3.rawType     // Catch: java.lang.Throwable -> L7d
                boolean r1 = kotlin.AnonymousClass000.A1K(r1, r0)
                X.0NA r0 = new X.0NA     // Catch: java.lang.Throwable -> L7d
                r0.<init>(r3, r5, r4, r1)     // Catch: java.lang.Throwable -> L7d
                r9.add(r0)     // Catch: java.lang.Throwable -> L7d
            L5a:
                java.util.ArrayList r11 = kotlin.C04780kz.A10(r9, r10)     // Catch: java.lang.Throwable -> L7d
                X.0hc r6 = new X.0hc     // Catch: java.lang.Throwable -> L7d
                r6.<init>(r7, r8, r9, r10, r11, r12, r13)     // Catch: java.lang.Throwable -> L7d
                java.time.Clock r1 = java.time.Clock.systemDefaultZone()     // Catch: java.lang.Throwable -> L7d
                kotlin.C0Z0.A03(r1)     // Catch: java.lang.Throwable -> L7d
                com.oculus.ocms.eventhub.EventLedger r0 = new com.oculus.ocms.eventhub.EventLedger     // Catch: java.lang.Throwable -> L7d
                r0.<init>(r6, r2, r1)     // Catch: java.lang.Throwable -> L7d
                com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance = r0     // Catch: java.lang.Throwable -> L7d
                com.oculus.ocms.eventhub.EventLedger r0 = com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance     // Catch: java.lang.Throwable -> L7d
                if (r0 != 0) goto L7b
                java.lang.String r0 = "eventLedgerInstance"
                kotlin.C0Z0.A0A(r0)     // Catch: java.lang.Throwable -> L7d
                goto L12
            L7b:
                monitor-exit(r14)
                return r0
            L7d:
                r0 = move-exception
                monitor-exit(r14)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.eventhub.EventLedger.Companion.A00(android.content.Context):com.oculus.ocms.eventhub.EventLedger");
        }
    }

    @VisibleForTesting(otherwise = 2)
    public EventLedger(@NotNull C03760hc c03760hc, @NotNull EventDatabase eventDatabase, @NotNull Clock clock) {
        C0Z0.A06(eventDatabase, 1);
        this.eventDatabase = eventDatabase;
        this.gson = c03760hc;
        this.clock = clock;
        this.eventJournalScope = C1Yi.A00();
    }

    @SuppressLint({"NewApi"})
    @NotNull
    public final File A00(@NotNull Context context) {
        EventType eventType;
        InstallScope installScope;
        InstallTaskState installTaskState;
        InstallTaskStatusCode installTaskStatusCode;
        InstallRequestAction installRequestAction;
        StopReason stopReason;
        CloudBackupStatus cloudBackupStatus;
        C0Z0.A06(context, 0);
        EventRecordDao eventRecordDaoA0E = this.eventDatabase.A0E();
        long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.MINUTES.toMillis(60L);
        long jCurrentTimeMillis2 = System.currentTimeMillis();
        EventRecordDao_Impl eventRecordDao_Impl = (EventRecordDao_Impl) eventRecordDaoA0E;
        C1UX c1uxA00 = C1UX.A00("SELECT *FROM event_records WHERE timestamp BETWEEN ? AND ? ORDER BY timestamp ASC", 2);
        c1uxA00.A1K(1, jCurrentTimeMillis);
        c1uxA00.A1K(2, jCurrentTimeMillis2);
        eventRecordDao_Impl.__db.A07();
        Cursor cursorA00 = C1XZ.A00(eventRecordDao_Impl.__db, c1uxA00);
        try {
            int iA00 = C1UY.A00(cursorA00, "record_id");
            int iA002 = C1UY.A00(cursorA00, "timestamp");
            int iA003 = C1UY.A00(cursorA00, "event_type");
            int iA004 = C1UY.A00(cursorA00, "package_name");
            int iA005 = C1UY.A00(cursorA00, EventDatabaseConstants.INSTALL_SCOPE_COLUMN);
            int iA006 = C1UY.A00(cursorA00, EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN);
            int iA007 = C1UY.A00(cursorA00, EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN);
            int iA008 = C1UY.A00(cursorA00, EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN);
            int iA009 = C1UY.A00(cursorA00, EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN);
            int iA0010 = C1UY.A00(cursorA00, "file_name");
            int iA0011 = C1UY.A00(cursorA00, EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN);
            int iA0012 = C1UY.A00(cursorA00, EventDatabaseConstants.TOTAL_PROGRESS_COLUMN);
            int iA0013 = C1UY.A00(cursorA00, EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN);
            int iA0014 = C1UY.A00(cursorA00, "stop_reason");
            int iA0015 = C1UY.A00(cursorA00, EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN);
            int iA0016 = C1UY.A00(cursorA00, EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN);
            int iA0017 = C1UY.A00(cursorA00, "app_id");
            int iA0018 = C1UY.A00(cursorA00, EventDatabaseConstants.DETAILS_COLUMN);
            int iA0019 = C1UY.A00(cursorA00, EventDatabaseConstants.BACKUP_ID_COLUMN);
            int iA0020 = C1UY.A00(cursorA00, EventDatabaseConstants.BACKUP_PACKAGES_COLUMN);
            int iA0021 = C1UY.A00(cursorA00, EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN);
            int iA0022 = C1UY.A00(cursorA00, EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN);
            int iA0023 = C1UY.A00(cursorA00, "request_origin");
            ArrayList<EventRecord> arrayListA0w = C04780kz.A0w(cursorA00);
            while (cursorA00.moveToNext()) {
                int i = cursorA00.getInt(iA00);
                long j = cursorA00.getLong(iA002);
                String string = cursorA00.getString(iA003);
                if (string == null) {
                    eventType = null;
                } else {
                    switch (string.hashCode()) {
                        case -2121590755:
                            if (!string.equals("INSTALLER_SANDBOX_DELETE_FAILED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_SANDBOX_DELETE_FAILED_EVENT;
                            break;
                        case -2021394866:
                            if (!string.equals("CLOUD_BACKUP_STARTED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_STARTED;
                            break;
                        case -1873286074:
                            if (!string.equals("BATTERY_MONITOR_LOW_BATTERY_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.BATTERY_MONITOR_LOW_BATTERY_EVENT;
                            break;
                        case -1686066409:
                            if (!string.equals("LIBRARY_REFRESH")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_REFRESH;
                            break;
                        case -1637574868:
                            if (!string.equals("INSTALLER_OBSOLETE_FILE_SCAN_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_OBSOLETE_FILE_SCAN_EVENT;
                            break;
                        case -1571805529:
                            if (!string.equals("INSTALLER_WAKELOCK_ACQUIRED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_WAKELOCK_ACQUIRED;
                            break;
                        case -1555563309:
                            if (!string.equals("INSTALLER_SCHEDULE_DUPLICATE_JOB_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_SCHEDULE_DUPLICATE_JOB_EVENT;
                            break;
                        case -1475142468:
                            if (!string.equals("LIBRARY_CHANNEL_INIT_COMPLETED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_CHANNEL_INIT_COMPLETED;
                            break;
                        case -1355027934:
                            if (!string.equals("BATTERY_MONITOR_POWER_RESTORED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.BATTERY_MONITOR_POWER_RESTORED_EVENT;
                            break;
                        case -1241991843:
                            if (!string.equals("INSTALLER_LAUNCHING_DUPLICATE_JOB_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_LAUNCHING_DUPLICATE_JOB_EVENT;
                            break;
                        case -1229227590:
                            if (!string.equals("INSTALLER_DOWNLOAD_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_DOWNLOAD_EVENT;
                            break;
                        case -1228525906:
                            if (!string.equals("BATTERY_MONITOR_UNREGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.BATTERY_MONITOR_UNREGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT;
                            break;
                        case -1013871993:
                            if (!string.equals("INSTALLER_POST_FETCH_PATCH_SOURCE_BINARY_CHECKSUM_MISMATCH_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_POST_FETCH_PATCH_SOURCE_BINARY_CHECKSUM_MISMATCH_EVENT;
                            break;
                        case -995734591:
                            if (!string.equals("CLOUD_BACKUP_CANCEL_ALL_BACKUPS")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_CANCEL_ALL_BACKUPS;
                            break;
                        case -994759665:
                            if (!string.equals("LIBRARY_CHANNEL_DEVICE_EVENT_RECEIVED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_CHANNEL_DEVICE_EVENT_RECEIVED;
                            break;
                        case -977093728:
                            if (!string.equals("INSTALLER_PAUSED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_PAUSED_EVENT;
                            break;
                        case -941864417:
                            if (!string.equals("INSTALLER_INSTALL_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_INSTALL_EVENT;
                            break;
                        case -802949277:
                            if (!string.equals("INSTALLER_UNINSTALL_ASSET_COMPLETED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_UNINSTALL_ASSET_COMPLETED_EVENT;
                            break;
                        case -593596577:
                            if (!string.equals("INSTALLER_RESUME_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_RESUME_EVENT;
                            break;
                        case -475529559:
                            if (!string.equals("INSTALLER_UNINSTALL_START_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_UNINSTALL_START_EVENT;
                            break;
                        case -391953002:
                            if (!string.equals("INSTALLER_WAKELOCK_RELEASED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_WAKELOCK_RELEASED;
                            break;
                        case -292588629:
                            if (!string.equals("INSTALLER_NO_PACKAGE_SPECIFIED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_NO_PACKAGE_SPECIFIED_EVENT;
                            break;
                        case -229194715:
                            if (!string.equals("CLOUD_BACKUP_FINISHED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_FINISHED;
                            break;
                        case -212502481:
                            if (!string.equals("NETWORK_MONITOR_NETWORK_RECONNECTED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.NETWORK_MONITOR_NETWORK_RECONNECTED;
                            break;
                        case -173819418:
                            if (!string.equals("INSTALLER_START_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_START_EVENT;
                            break;
                        case -166747629:
                            if (!string.equals("LIBRARY_UPDATE_CLOUD_BACKUP_STATUS")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_UPDATE_CLOUD_BACKUP_STATUS;
                            break;
                        case -94231409:
                            if (!string.equals("INSTALLER_COMPLETED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_COMPLETED_EVENT;
                            break;
                        case -3138191:
                            if (!string.equals("INSTALLER_SCHEDULED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_SCHEDULED_EVENT;
                            break;
                        case 65377199:
                            if (!string.equals("LIBRARY_UPDATE_APP")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_UPDATE_APP;
                            break;
                        case 72258307:
                            if (!string.equals("SANITIZE_TASK_RECORD_DB_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.SANITIZE_TASK_RECORD_DB_EVENT;
                            break;
                        case 93024828:
                            if (!string.equals("BATTERY_MONITOR_UNREGISTER_LOW_BATTERY_HANDLER_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.BATTERY_MONITOR_UNREGISTER_LOW_BATTERY_HANDLER_EVENT;
                            break;
                        case 153952163:
                            if (!string.equals("BATTERY_MONITOR_REGISTER_LOW_BATTERY_HANDLER_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.BATTERY_MONITOR_REGISTER_LOW_BATTERY_HANDLER_EVENT;
                            break;
                        case 166148547:
                            if (!string.equals("INSTALLER_LAUNCH_JOB_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_LAUNCH_JOB_EVENT;
                            break;
                        case 196540033:
                            if (!string.equals("INSTALLER_NO_UPDATES_FOUND_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_NO_UPDATES_FOUND_EVENT;
                            break;
                        case 257970130:
                            if (!string.equals("INSTALLER_UNINSTALL_COMPLETED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_UNINSTALL_COMPLETED_EVENT;
                            break;
                        case 301295608:
                            if (!string.equals("INSTALLER_JOB_COMPLETED_UNSUCCESSFULLY_WITHOUT_STOP_REASON")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_JOB_COMPLETED_UNSUCCESSFULLY_WITHOUT_STOP_REASON;
                            break;
                        case 446113746:
                            if (!string.equals("CLOUD_BACKUP_SCHEDULE_FAILED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_SCHEDULE_FAILED;
                            break;
                        case 523953055:
                            if (!string.equals("INSTALLER_PROGRESS_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_PROGRESS_EVENT;
                            break;
                        case 531264268:
                            if (!string.equals("INSTALLER_ERROR_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_ERROR_EVENT;
                            break;
                        case 558372538:
                            if (!string.equals("INSTALLER_UNINSTALL_ASSET_START_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_UNINSTALL_ASSET_START_EVENT;
                            break;
                        case 574734503:
                            if (!string.equals("BATTERY_MONITOR_REGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.BATTERY_MONITOR_REGISTER_AUTO_UPDATER_LOW_BATTERY_HANDLER_EVENT;
                            break;
                        case 575975167:
                            if (!string.equals("CLOUD_BACKUP_PACKAGE_COMPLETED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_PACKAGE_COMPLETED;
                            break;
                        case 610040597:
                            if (!string.equals("INSTALLER_CANCELLED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_CANCELLED_EVENT;
                            break;
                        case 631817003:
                            if (!string.equals("NETWORK_MONITOR_NETWORK_LOST")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.NETWORK_MONITOR_NETWORK_LOST;
                            break;
                        case 678871670:
                            if (!string.equals("CLOUD_BACKUP_SCHEDULE_COMPLETED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_SCHEDULE_COMPLETED;
                            break;
                        case 708211749:
                            if (!string.equals("CLOUD_BACKUP_NO_ACTIVE_TIMEOUT_MONITORS")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_NO_ACTIVE_TIMEOUT_MONITORS;
                            break;
                        case 732564593:
                            if (!string.equals("CLOUD_BACKUP_CLEANUP")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_CLEANUP;
                            break;
                        case 751219237:
                            if (!string.equals("INSTALLER_POST_FETCH_APK_SIGNATURE_VERIFICATION_FAILED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_POST_FETCH_APK_SIGNATURE_VERIFICATION_FAILED_EVENT;
                            break;
                        case 761872972:
                            if (!string.equals("CLOUD_BACKUP_NO_OP")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_NO_OP;
                            break;
                        case 935162035:
                            if (!string.equals("CLOUD_BACKUP_TIMED_OUT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_TIMED_OUT;
                            break;
                        case 1087398425:
                            if (!string.equals("NETWORK_MONITOR_REGISTER")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.NETWORK_MONITOR_REGISTER;
                            break;
                        case 1140685442:
                            if (!string.equals("LIBRARY_UPDATE_APP_STATUS")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_UPDATE_APP_STATUS;
                            break;
                        case 1273931917:
                            if (!string.equals("GRAPHQL_FETCH_ERROR")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.GRAPHQL_FETCH_ERROR;
                            break;
                        case 1327449903:
                            if (!string.equals("INSTALLER_JOB_STOPPED_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_JOB_STOPPED_EVENT;
                            break;
                        case 1366854422:
                            if (!string.equals("LIBRARY_CHANNEL_SYSTEM_EVENT_RECEIVED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_CHANNEL_SYSTEM_EVENT_RECEIVED;
                            break;
                        case 1449607636:
                            if (!string.equals("LIBRARY_GET_APP")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_GET_APP;
                            break;
                        case 1516504430:
                            if (!string.equals("BATTERY_MONITOR_AUTO_UPDATER_LOW_BATTERY_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.BATTERY_MONITOR_AUTO_UPDATER_LOW_BATTERY_EVENT;
                            break;
                        case 1573406996:
                            if (!string.equals("CLOUD_BACKUP_DEREGISTER_TIMEOUT_MONITOR")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_DEREGISTER_TIMEOUT_MONITOR;
                            break;
                        case 1587481083:
                            if (!string.equals("CLOUD_BACKUP_REQUESTED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_REQUESTED;
                            break;
                        case 1589298859:
                            if (!string.equals("INSTALLER_VERIFY_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_VERIFY_EVENT;
                            break;
                        case 1675333621:
                            if (!string.equals("INSTALLER_SANDBOX_CLEAN_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_SANDBOX_CLEAN_EVENT;
                            break;
                        case 1900604592:
                            if (!string.equals("CLOUD_BACKUP_FAILED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.CLOUD_BACKUP_FAILED;
                            break;
                        case 1988163839:
                            if (!string.equals("LIBRARY_GET_APPS")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.LIBRARY_GET_APPS;
                            break;
                        case 2131964328:
                            if (!string.equals("INSTALLER_REQUEST_RECEIVED")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_REQUEST_RECEIVED;
                            break;
                        case 2133102611:
                            if (!string.equals("INSTALLER_REQUEST_EVENT")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                            }
                            eventType = EventType.INSTALLER_REQUEST_EVENT;
                            break;
                        default:
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string);
                    }
                }
                String string2 = cursorA00.isNull(iA004) ? null : cursorA00.getString(iA004);
                String string3 = cursorA00.getString(iA005);
                if (string3 == null) {
                    installScope = null;
                } else {
                    int iHashCode = string3.hashCode();
                    if (iHashCode != -89079770) {
                        if (iHashCode != 2567557 || !string3.equals("TASK")) {
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string3);
                        }
                        installScope = InstallScope.TASK;
                    } else {
                        if (!string3.equals("PACKAGE")) {
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string3);
                        }
                        installScope = InstallScope.PACKAGE;
                    }
                }
                String string4 = cursorA00.getString(iA006);
                if (string4 == null) {
                    installTaskState = null;
                } else {
                    switch (string4.hashCode()) {
                        case -1401052025:
                            if (!string4.equals("Installing")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string4);
                            }
                            installTaskState = InstallTaskState.Installing;
                            break;
                        case 78834051:
                            if (!string4.equals("Ready")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string4);
                            }
                            installTaskState = InstallTaskState.Ready;
                            break;
                        case 342339003:
                            if (!string4.equals("Suspended")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string4);
                            }
                            installTaskState = InstallTaskState.Suspended;
                            break;
                        case 456739386:
                            if (!string4.equals("Downloading")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string4);
                            }
                            installTaskState = InstallTaskState.Downloading;
                            break;
                        case 601036331:
                            if (!string4.equals("Completed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string4);
                            }
                            installTaskState = InstallTaskState.Completed;
                            break;
                        default:
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string4);
                    }
                }
                String string5 = cursorA00.getString(iA007);
                if (string5 == null) {
                    installTaskStatusCode = null;
                } else {
                    switch (string5.hashCode()) {
                        case -1938821340:
                            if (!string5.equals("TaskExecutionPending")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.TaskExecutionPending;
                            break;
                        case -1601759544:
                            if (!string5.equals("Created")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.Created;
                            break;
                        case -1460399768:
                            if (!string5.equals("ActionInProgress")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.ActionInProgress;
                            break;
                        case -1322618187:
                            if (!string5.equals("PackageNotFound")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PackageNotFound;
                            break;
                        case -1295054202:
                            if (!string5.equals("InstallStarted")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.InstallStarted;
                            break;
                        case -1262553704:
                            if (!string5.equals("InstallFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.InstallFailed;
                            break;
                        case -1251652964:
                            if (!string5.equals("TaskDatabaseWriteFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.TaskDatabaseWriteFailed;
                            break;
                        case -1179015170:
                            if (!string5.equals("UnknownError")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.UnknownError;
                            break;
                        case -1143252392:
                            if (!string5.equals("DownloadBinaryNotFound")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.DownloadBinaryNotFound;
                            break;
                        case -1108574240:
                            if (!string5.equals("Uninstalling")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.Uninstalling;
                            break;
                        case -1087259625:
                            if (!string5.equals("GraphQLFetchError")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.GraphQLFetchError;
                            break;
                        case -1027710981:
                            if (!string5.equals("ChecksumVerificationFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.ChecksumVerificationFailed;
                            break;
                        case -991776338:
                            if (!string5.equals("VerificationSignatureNotExpected")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.VerificationSignatureNotExpected;
                            break;
                        case -801927973:
                            if (!string5.equals("PostFetchPatchSourceBinaryCheckSumMismatch")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PostFetchPatchSourceBinaryCheckSumMismatch;
                            break;
                        case -793042874:
                            if (!string5.equals("VerificationArchiveParsingFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.VerificationArchiveParsingFailed;
                            break;
                        case -747204859:
                            if (!string5.equals("DownloadFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.DownloadFailed;
                            break;
                        case -684042401:
                            if (!string5.equals("AssetNotFound")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.AssetNotFound;
                            break;
                        case -620130696:
                            if (!string5.equals("InvalidDownloadUrlError")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.InvalidDownloadUrlError;
                            break;
                        case -502248951:
                            if (!string5.equals("PatchStorageNotAvailable")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PatchStorageNotAvailable;
                            break;
                        case -404330922:
                            if (!string5.equals("BatteryLevelCritical")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.BatteryLevelCritical;
                            break;
                        case -239995177:
                            if (!string5.equals("LocalIOError")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.LocalIOError;
                            break;
                        case -202516509:
                            if (!string5.equals("Success")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.Success;
                            break;
                        case -166517027:
                            if (!string5.equals("EmptyUpdates")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.EmptyUpdates;
                            break;
                        case -31349117:
                            if (!string5.equals("DownloadCompleted")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.DownloadCompleted;
                            break;
                        case -21091558:
                            if (!string5.equals("VerificationPackageNotFound")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.VerificationPackageNotFound;
                            break;
                        case -12695938:
                            if (!string5.equals("LibraryLinkageError")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.LibraryLinkageError;
                            break;
                        case -4994984:
                            if (!string5.equals("ApkFileSignatureVerificationFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.ApkFileSignatureVerificationFailed;
                            break;
                        case 221686234:
                            if (!string5.equals("DownloadFileTransferUnFinished")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.DownloadFileTransferUnFinished;
                            break;
                        case 339953606:
                            if (!string5.equals("VerificationMissingSignatures")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.VerificationMissingSignatures;
                            break;
                        case 572356779:
                            if (!string5.equals("FileSizeMismatch")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.FileSizeMismatch;
                            break;
                        case 603453482:
                            if (!string5.equals("CleanUpBySystem")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.CleanUpBySystem;
                            break;
                        case 609538648:
                            if (!string5.equals("VerificationFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.VerificationFailed;
                            break;
                        case 694361276:
                            if (!string5.equals("DownloadConnectionInterrupted")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.DownloadConnectionInterrupted;
                            break;
                        case 765178875:
                            if (!string5.equals("NoTasksCreated")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.NoTasksCreated;
                            break;
                        case 800139184:
                            if (!string5.equals("PausedByUser")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PausedByUser;
                            break;
                        case 885222501:
                            if (!string5.equals("ServerError")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.ServerError;
                            break;
                        case 905233862:
                            if (!string5.equals("VerificationStarted")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.VerificationStarted;
                            break;
                        case 1078261442:
                            if (!string5.equals("InstallFailedNoStorage")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.InstallFailedNoStorage;
                            break;
                        case 1093798610:
                            if (!string5.equals("DuplicateJob")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.DuplicateJob;
                            break;
                        case 1110788441:
                            if (!string5.equals("NoUpdatesFound")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.NoUpdatesFound;
                            break;
                        case 1125911142:
                            if (!string5.equals("VerificationSucceeded")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.VerificationSucceeded;
                            break;
                        case 1183986275:
                            if (!string5.equals("InstallTransferFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.InstallTransferFailed;
                            break;
                        case 1259428194:
                            if (!string5.equals("NetworkUnavailable")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.NetworkUnavailable;
                            break;
                        case 1563460909:
                            if (!string5.equals("FailedToDeleteAsset")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.FailedToDeleteAsset;
                            break;
                        case 1574428912:
                            if (!string5.equals("PreemptedByUser")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PreemptedByUser;
                            break;
                        case 1729752949:
                            if (!string5.equals("UnexpectedServerResponse")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.UnexpectedServerResponse;
                            break;
                        case 1749462943:
                            if (!string5.equals("UninstallFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.UninstallFailed;
                            break;
                        case 1765354721:
                            if (!string5.equals("Uninstalled")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.Uninstalled;
                            break;
                        case 1787236059:
                            if (!string5.equals("CanceledByUser")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.CanceledByUser;
                            break;
                        case 1790920304:
                            if (!string5.equals("PatchInstallFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PatchInstallFailed;
                            break;
                        case 1795858105:
                            if (!string5.equals("DownloadStarted")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.DownloadStarted;
                            break;
                        case 1827009157:
                            if (!string5.equals("PatchFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PatchFailed;
                            break;
                        case 1961549716:
                            if (!string5.equals("PausedByBatteryReserve")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.PausedByBatteryReserve;
                            break;
                        case 2095881977:
                            if (!string5.equals("FileAllocationFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                            }
                            installTaskStatusCode = InstallTaskStatusCode.FileAllocationFailed;
                            break;
                        default:
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string5);
                    }
                }
                String string6 = cursorA00.getString(iA008);
                if (string6 == null) {
                    installRequestAction = null;
                } else {
                    switch (string6.hashCode()) {
                        case -1850559411:
                            if (!string6.equals("Resume")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.Resume;
                            break;
                        case -224732338:
                            if (!string6.equals("UninstallAsset")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.UninstallAsset;
                            break;
                        case 76887510:
                            if (!string6.equals("Pause")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.Pause;
                            break;
                        case 80204866:
                            if (!string6.equals("Start")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.Start;
                            break;
                        case 392593358:
                            if (!string6.equals("StartAsset")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.StartAsset;
                            break;
                        case 1378371778:
                            if (!string6.equals("Uninstall")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.Uninstall;
                            break;
                        case 1381424948:
                            if (!string6.equals("StartNow")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.StartNow;
                            break;
                        case 1850195656:
                            if (!string6.equals("ClearDatabase")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.ClearDatabase;
                            break;
                        case 2005906394:
                            if (!string6.equals("ClearSandbox")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.ClearSandbox;
                            break;
                        case 2011110042:
                            if (!string6.equals("Cancel")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                            }
                            installRequestAction = InstallRequestAction.Cancel;
                            break;
                        default:
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string6);
                    }
                }
                String string7 = cursorA00.isNull(iA009) ? null : cursorA00.getString(iA009);
                String string8 = cursorA00.isNull(iA0010) ? null : cursorA00.getString(iA0010);
                Long lA0h = cursorA00.isNull(iA0011) ? null : C04790l0.A0h(cursorA00, iA0011);
                Long lA0h2 = cursorA00.isNull(iA0012) ? null : C04790l0.A0h(cursorA00, iA0012);
                Long lA0h3 = cursorA00.isNull(iA0013) ? null : C04790l0.A0h(cursorA00, iA0013);
                String string9 = cursorA00.getString(iA0014);
                if (string9 == null) {
                    stopReason = null;
                } else {
                    switch (string9.hashCode()) {
                        case -1965879093:
                            if (!string9.equals("UserPause")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string9);
                            }
                            stopReason = StopReason.UserPause;
                            break;
                        case -1267643889:
                            if (!string9.equals("BatteryReserve")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string9);
                            }
                            stopReason = StopReason.BatteryReserve;
                            break;
                        case -1185112507:
                            if (!string9.equals("UserCancel")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string9);
                            }
                            stopReason = StopReason.UserCancel;
                            break;
                        case -1184379915:
                            if (!string9.equals("NetworkInterrupt")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string9);
                            }
                            stopReason = StopReason.NetworkInterrupt;
                            break;
                        case 67232232:
                            if (!string9.equals("Error")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string9);
                            }
                            stopReason = StopReason.Error;
                            break;
                        case 688664206:
                            if (!string9.equals("Preempted")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string9);
                            }
                            stopReason = StopReason.Preempted;
                            break;
                        default:
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string9);
                    }
                }
                boolean zA1A = AnonymousClass000.A1A(cursorA00.getInt(iA0015));
                String string10 = cursorA00.isNull(iA0016) ? null : cursorA00.getString(iA0016);
                String string11 = cursorA00.isNull(iA0017) ? null : cursorA00.getString(iA0017);
                String string12 = cursorA00.isNull(iA0018) ? null : cursorA00.getString(iA0018);
                String string13 = cursorA00.isNull(iA0019) ? null : cursorA00.getString(iA0019);
                String string14 = cursorA00.isNull(iA0020) ? null : cursorA00.getString(iA0020);
                String string15 = cursorA00.getString(iA0021);
                if (string15 == null) {
                    cloudBackupStatus = null;
                } else {
                    switch (string15.hashCode()) {
                        case -1322618187:
                            if (!string15.equals("PackageNotFound")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.PackageNotFound;
                            break;
                        case -1274550897:
                            if (!string15.equals("BackupCancelled")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.BackupCancelled;
                            break;
                        case -1117589777:
                            if (!string15.equals("BackupInvocationFailed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.BackupInvocationFailed;
                            break;
                        case -1076209822:
                            if (!string15.equals("NoPackagesSpecified")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.NoPackagesSpecified;
                            break;
                        case -1057205332:
                            if (!string15.equals("BackupRequested")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.BackupRequested;
                            break;
                        case -595495209:
                            if (!string15.equals("BackupNotAllowed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.BackupNotAllowed;
                            break;
                        case -464532021:
                            if (!string15.equals("QuotaExceeded")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.QuotaExceeded;
                            break;
                        case -202516509:
                            if (!string15.equals("Success")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.Success;
                            break;
                        case 202246644:
                            if (!string15.equals("BackupInProgress")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.BackupInProgress;
                            break;
                        case 868596660:
                            if (!string15.equals("EligibleForBackup")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.EligibleForBackup;
                            break;
                        case 1034872169:
                            if (!string15.equals("BackedUpRecently")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.BackedUpRecently;
                            break;
                        case 1259428194:
                            if (!string15.equals("NetworkUnavailable")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.NetworkUnavailable;
                            break;
                        case 1302096520:
                            if (!string15.equals("BackupNotEligible")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.BackupNotEligible;
                            break;
                        case 2096857181:
                            if (!string15.equals("Failed")) {
                                throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                            }
                            cloudBackupStatus = CloudBackupStatus.Failed;
                            break;
                        default:
                            throw C04780kz.A0h("Can't convert value to enum, unknown value: ", string15);
                    }
                }
                arrayListA0w.add(new EventRecord(cloudBackupStatus, eventType, installRequestAction, installScope, installTaskState, installTaskStatusCode, stopReason, cursorA00.isNull(iA0022) ? null : C04790l0.A0f(cursorA00, iA0022), lA0h, lA0h2, lA0h3, string2, string7, string8, string10, string11, string12, string13, string14, cursorA00.isNull(iA0023) ? null : cursorA00.getString(iA0023), i, j, zA1A));
            }
            cursorA00.close();
            c1uxA00.A01();
            File fileA0c = C04790l0.A0c(context.getCacheDir(), EVENT_LEDGER_DIR);
            if (!fileA0c.exists()) {
                fileA0c.mkdir();
            }
            StringBuilder sbA0Y = AnonymousClass000.A0Y("ocms-recent-events-");
            sbA0Y.append(LocalDate.now(this.clock));
            sbA0Y.append('-');
            sbA0Y.append(C1Rv.A03());
            String strA0Q = AnonymousClass000.A0Q(".txt", sbA0Y);
            C0LP.A0G(TAG, AnonymousClass000.A0Q(", to disk", AnonymousClass000.A0W(fileA0c, "Writing event ledger: ")));
            File fileA0c2 = C04790l0.A0c(fileA0c, strA0Q);
            Writer outputStreamWriter = new OutputStreamWriter(new FileOutputStream(fileA0c2), C02970Yb.A05);
            BufferedWriter bufferedWriter = outputStreamWriter instanceof BufferedWriter ? (BufferedWriter) outputStreamWriter : new BufferedWriter(outputStreamWriter, HttpRequestMultipart.STREAM_BLOCK_SIZE);
            try {
                for (EventRecord eventRecord : arrayListA0w) {
                    C03760hc c03760hc = this.gson;
                    C0Z0.A06(c03760hc, 0);
                    String strA07 = c03760hc.A07(eventRecord);
                    C0Z0.A03(strA07);
                    bufferedWriter.write(AnonymousClass008.A04(strA07, '\n'));
                }
                if (bufferedWriter != null) {
                    bufferedWriter.close();
                }
                return fileA0c2;
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    if (bufferedWriter != null) {
                        try {
                            bufferedWriter.close();
                            throw th2;
                        } catch (Throwable th3) {
                            C0JI.A01(th, th3);
                            throw th2;
                        }
                    }
                    throw th2;
                }
            }
        } catch (Throwable th4) {
            cursorA00.close();
            c1uxA00.A01();
            throw th4;
        }
    }
}
