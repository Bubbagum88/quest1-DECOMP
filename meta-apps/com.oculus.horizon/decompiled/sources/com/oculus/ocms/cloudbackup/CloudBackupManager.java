package com.oculus.ocms.cloudbackup;

import android.annotation.SuppressLint;
import android.app.backup.BackupManager;
import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl;
import com.oculus.ocms.cloudbackup.model.BackupJob;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.CloudBackupEvent;
import com.oculus.ocms.os.AndroidBackupWrapper;
import java.time.Clock;
import java.time.Duration;
import java.time.LocalTime;
import java.time.format.DateTimeParseException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C09321ui;
import kotlin.C0C4;
import kotlin.C0Qr;
import kotlin.C1hX;
import kotlin.C1ul;
import kotlin.C1zH;
import kotlin.C21U;
import kotlin.C25G;
import kotlin.C26F;
import kotlin.C26M;
import kotlin.C2BI;
import kotlin.C2Bf;
import kotlin.C2CJ;
import kotlin.C2CO;
import kotlin.C2Ej;
import kotlin.InterfaceC03290bb;
import kotlin.InterfaceC08630ra;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u0000 <2\u00020\u0001:\u0001<BE\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r\u0012\u0006\u0010\u000e\u001a\u00020\u000f\u0012\u0006\u0010\u0010\u001a\u00020\u0011¢\u0006\u0002\u0010\u0012J\u001c\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\n\b\u0002\u0010\u001e\u001a\u0004\u0018\u00010\u001fH\u0007J\u0018\u0010 \u001a\u00020\u001b2\u0006\u0010!\u001a\u00020\"2\b\u0010\u001e\u001a\u0004\u0018\u00010\u001fJ\u001e\u0010#\u001a\u00020\u001b2\u0006\u0010$\u001a\u00020\u00152\u0006\u0010%\u001a\u00020\u00152\u0006\u0010!\u001a\u00020\"J\u0016\u0010&\u001a\u00020\u001b2\u0006\u0010%\u001a\u00020\u00152\u0006\u0010!\u001a\u00020\"J\u0006\u0010'\u001a\u00020\u001bJ\u0016\u0010(\u001a\u00020\u001b2\f\u0010)\u001a\b\u0012\u0004\u0012\u00020\u00150*H\u0002J\b\u0010+\u001a\u00020\u001bH\u0002J\u000e\u0010,\u001a\u00020\u001b2\u0006\u0010-\u001a\u00020.J\f\u0010/\u001a\b\u0012\u0004\u0012\u00020\u001500J\b\u00101\u001a\u000202H\u0003J&\u00103\u001a\u000e\u0012\u0004\u0012\u000205\u0012\u0004\u0012\u000206042\u0006\u0010$\u001a\u00020\u00152\b\b\u0002\u00107\u001a\u000205H\u0007J\u0019\u00108\u001a\u00020\u001b2\n\b\u0002\u00109\u001a\u0004\u0018\u00010:H\u0007¢\u0006\u0002\u0010;R\u001a\u0010\u0013\u001a\u000e\u0012\u0004\u0012\u00020\u0015\u0012\u0004\u0012\u00020\u00160\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006="}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "", "context", "Landroid/content/Context;", "backupManager", "Landroid/app/backup/BackupManager;", "androidBackupWrapper", "Lcom/oculus/ocms/os/AndroidBackupWrapper;", "cloudBackupAnalytics", "Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;", "cloudBackupDatabase", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "clock", "Ljava/time/Clock;", "random", "Ljava/util/Random;", "(Landroid/content/Context;Landroid/app/backup/BackupManager;Lcom/oculus/ocms/os/AndroidBackupWrapper;Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;Lcom/oculus/libraryapi/OVRLibrary;Ljava/time/Clock;Ljava/util/Random;)V", "activeBackupJobs", "", "", "Lcom/oculus/ocms/cloudbackup/model/BackupJob;", "backupTimeoutHandler", "Lkotlinx/coroutines/CoroutineScope;", "resultHandler", "backup", "", "backupInput", "Lcom/oculus/ocms/cloudbackup/model/BackupInput;", "callback", "Lcom/oculus/ocms/cloudbackup/model/BackupResultCallback;", "backupAll", "requestOrigin", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "cancelBackup", "packageName", "operationId", "cancelBackups", "cancelNightOwlBackupJob", "clearBackupStatusForPackages", "packages", "", "clearTimeoutMonitors", "deregisterBackupTimeout", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "getActiveBackupJobs", "", "getNightOwlJobSchedule", "Ljava/time/Duration;", "isEligibleForBackup", "Lkotlin/Pair;", "", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "bypassRecentBackupCheck", "scheduleNightOwlBackupJob", "periodOverrideMinutes", "", "(Ljava/lang/Integer;)V", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class CloudBackupManager {
    public static final long BACKUP_WINDOW_HOURS = 6;

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final int DEFAULT_TIME_OF_DAY_RANGE_MIN = 60;
    public static final int DEFAULT_TIME_OF_DAY_TIME_HOUR = 4;

    @NotNull
    public static final String NIGHT_OWL_TAG = "cloud_backup_night_owl";

    @NotNull
    public static final String TAG = "CloudBackupManager";
    public static volatile CloudBackupManager instance;

    @NotNull
    public final Map<String, BackupJob> activeBackupJobs;

    @NotNull
    public final AndroidBackupWrapper androidBackupWrapper;

    @NotNull
    public final BackupManager backupManager;

    @NotNull
    public final C1zH backupTimeoutHandler;

    @NotNull
    public final Clock clock;

    @NotNull
    public final CloudBackupAnalytics cloudBackupAnalytics;

    @NotNull
    public final CloudBackupDatabase cloudBackupDatabase;

    @NotNull
    public final Context context;

    @NotNull
    public final OVRLibrary ovrLibrary;

    @NotNull
    public final Random random;

    @NotNull
    public final C1zH resultHandler;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DebugMetadata(c = "com.oculus.ocms.cloudbackup.CloudBackupManager$1", f = "CloudBackupManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.cloudbackup.CloudBackupManager$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
        public int label;

        public AnonymousClass1(InterfaceC03290bb<? super AnonymousClass1> interfaceC03290bb) {
            super(interfaceC03290bb, 2);
        }

        @Override // kotlin.C0CR
        @NotNull
        public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
            return CloudBackupManager.this.new AnonymousClass1(interfaceC03290bb);
        }

        @Override // kotlin.C0CR
        @Nullable
        public final Object A02(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
            CloudBackupRecordDao cloudBackupRecordDaoA0C = CloudBackupManager.this.cloudBackupDatabase.A0C();
            long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.HOURS.toMillis(72L);
            CloudBackupRecordDao_Impl cloudBackupRecordDao_Impl = (CloudBackupRecordDao_Impl) cloudBackupRecordDaoA0C;
            cloudBackupRecordDao_Impl.__db.A06();
            C2Ej c2EjA07 = cloudBackupRecordDao_Impl.__preparedStmtOfDeleteRecordsBeforeTime.A07();
            c2EjA07.A1I(1, jCurrentTimeMillis);
            cloudBackupRecordDao_Impl.__db.A07();
            try {
                C21U.A00(c2EjA07);
                cloudBackupRecordDao_Impl.__db.A0A();
                cloudBackupRecordDao_Impl.__db.A09();
                cloudBackupRecordDao_Impl.__preparedStmtOfDeleteRecordsBeforeTime.A09(c2EjA07);
                return C03120b7.A00;
            } catch (Throwable th) {
                cloudBackupRecordDao_Impl.__db.A09();
                cloudBackupRecordDao_Impl.__preparedStmtOfDeleteRecordsBeforeTime.A09(c2EjA07);
                throw th;
            }
        }

        @Override // kotlin.C0C4
        public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
            return CloudBackupManager.this.new AnonymousClass1(interfaceC03290bb).A02(C03120b7.A00);
        }
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000fH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\tX\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupManager$Companion;", "", "()V", "BACKUP_WINDOW_HOURS", "", "DEFAULT_TIME_OF_DAY_RANGE_MIN", "", "DEFAULT_TIME_OF_DAY_TIME_HOUR", "NIGHT_OWL_TAG", "", "TAG", "instance", "Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "getInstance", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        /* JADX WARN: Removed duplicated region for block: B:22:0x0077 A[RETURN] */
        @android.annotation.SuppressLint({"NewApi"})
        @org.jetbrains.annotations.NotNull
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static final com.oculus.ocms.cloudbackup.CloudBackupManager A00(@org.jetbrains.annotations.NotNull android.content.Context r13) {
            /*
                r5 = 0
                r7 = r13
                kotlin.C03900dT.A01(r5, r13)
                com.oculus.ocms.cloudbackup.CloudBackupManager r0 = com.oculus.ocms.cloudbackup.CloudBackupManager.instance
                java.lang.String r4 = "instance"
                if (r0 != 0) goto L73
                android.app.backup.BackupManager r6 = new android.app.backup.BackupManager
                r6.<init>(r13)
                com.oculus.ocms.os.AndroidBackupWrapper r11 = new com.oculus.ocms.os.AndroidBackupWrapper
                r11.<init>()
                com.oculus.ocms.cloudbackup.CloudBackupAnalytics r0 = com.oculus.ocms.cloudbackup.CloudBackupAnalytics.instance
                if (r0 != 0) goto L26
                com.oculus.ocms.eventhub.EventHub$Companion r0 = com.oculus.ocms.eventhub.EventHub.INSTANCE
                com.oculus.ocms.eventhub.EventHub r1 = r0.A00(r13)
                com.oculus.ocms.cloudbackup.CloudBackupAnalytics r0 = new com.oculus.ocms.cloudbackup.CloudBackupAnalytics
                r0.<init>(r13, r1)
                com.oculus.ocms.cloudbackup.CloudBackupAnalytics.instance = r0
            L26:
                com.oculus.ocms.cloudbackup.CloudBackupAnalytics r9 = com.oculus.ocms.cloudbackup.CloudBackupAnalytics.instance
                if (r9 == 0) goto L78
                com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase$Companion r3 = com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase.INSTANCE
                com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase r10 = com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase.dbInstance
                if (r10 != 0) goto L53
                monitor-enter(r3)
                com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase r10 = com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase.dbInstance     // Catch: java.lang.Throwable -> L4f
                if (r10 != 0) goto L52
                android.content.Context r2 = r13.getApplicationContext()     // Catch: java.lang.Throwable -> L4f
                java.lang.Class<com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase> r1 = com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase.class
                java.lang.String r0 = "cloud_backup_database"
                X.296 r1 = kotlin.C097521w.A00(r2, r1, r0)     // Catch: java.lang.Throwable -> L4f
                r1.A06 = r5     // Catch: java.lang.Throwable -> L4f
                r0 = 1
                r1.A04 = r0     // Catch: java.lang.Throwable -> L4f
                X.295 r10 = r1.A00()     // Catch: java.lang.Throwable -> L4f
                com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase r10 = (com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase) r10     // Catch: java.lang.Throwable -> L4f
                com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase.dbInstance = r10     // Catch: java.lang.Throwable -> L4f
                goto L52
            L4f:
                r0 = move-exception
                monitor-exit(r3)
                throw r0
            L52:
                monitor-exit(r3)
            L53:
                com.oculus.libraryapi.OVRLibrary r8 = new com.oculus.libraryapi.OVRLibrary
                r8.<init>(r13)
                java.util.TimeZone r0 = java.util.TimeZone.getDefault()
                java.time.ZoneId r0 = r0.toZoneId()
                java.time.Clock r12 = java.time.Clock.system(r0)
                kotlin.C03900dT.A03(r12)
                java.util.Random r13 = new java.util.Random
                r13.<init>()
                com.oculus.ocms.cloudbackup.CloudBackupManager r5 = new com.oculus.ocms.cloudbackup.CloudBackupManager
                r5.<init>(r6, r7, r8, r9, r10, r11, r12, r13)
                com.oculus.ocms.cloudbackup.CloudBackupManager.instance = r5
            L73:
                com.oculus.ocms.cloudbackup.CloudBackupManager r0 = com.oculus.ocms.cloudbackup.CloudBackupManager.instance
                if (r0 == 0) goto L78
                return r0
            L78:
                kotlin.C03900dT.A0A(r4)
                r0 = 0
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.cloudbackup.CloudBackupManager.Companion.A00(android.content.Context):com.oculus.ocms.cloudbackup.CloudBackupManager");
        }
    }

    public CloudBackupManager(@NotNull BackupManager backupManager, @NotNull Context context, @NotNull OVRLibrary oVRLibrary, @NotNull CloudBackupAnalytics cloudBackupAnalytics, @NotNull CloudBackupDatabase cloudBackupDatabase, @NotNull AndroidBackupWrapper androidBackupWrapper, @NotNull Clock clock, @NotNull Random random) {
        C03900dT.A01(5, cloudBackupDatabase);
        this.context = context;
        this.backupManager = backupManager;
        this.androidBackupWrapper = androidBackupWrapper;
        this.cloudBackupAnalytics = cloudBackupAnalytics;
        this.cloudBackupDatabase = cloudBackupDatabase;
        this.ovrLibrary = oVRLibrary;
        this.clock = clock;
        this.random = random;
        this.backupTimeoutHandler = C26M.A00();
        C1zH c1zHA00 = C26M.A00();
        this.resultHandler = c1zHA00;
        C26F.A02(new AnonymousClass1(null), c1zHA00);
        this.activeBackupJobs = C08540qd.A0r();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:52:0x01e7 A[Catch: all -> 0x03ff, TryCatch #2 {, blocks: (B:4:0x0004, B:5:0x002b, B:7:0x0031, B:8:0x0041, B:9:0x0049, B:11:0x0050, B:13:0x005d, B:14:0x0061, B:16:0x0069, B:17:0x009a, B:18:0x00a1, B:19:0x00a5, B:21:0x00ab, B:22:0x00bd, B:24:0x00f4, B:25:0x011c, B:27:0x0122, B:28:0x012f, B:29:0x0136, B:30:0x013e, B:32:0x0144, B:34:0x014f, B:43:0x01b1, B:47:0x01c5, B:49:0x01da, B:51:0x01e0, B:55:0x01f5, B:46:0x01bf, B:79:0x02c3, B:80:0x02c9, B:52:0x01e7, B:54:0x01f3, B:56:0x021d, B:57:0x0220, B:58:0x0228, B:60:0x022e, B:62:0x023d, B:63:0x0241, B:64:0x0249, B:66:0x024f, B:67:0x025d, B:69:0x0263, B:71:0x0271, B:72:0x0273, B:73:0x0291, B:75:0x0297, B:77:0x02bb, B:76:0x02ae, B:81:0x02ca, B:82:0x02dc, B:84:0x02e2, B:86:0x02f1, B:87:0x02f5, B:88:0x02fd, B:90:0x0303, B:91:0x031a, B:92:0x0322, B:94:0x0328, B:95:0x0334, B:96:0x0390, B:97:0x039f, B:99:0x03b9, B:100:0x03ce, B:102:0x03d4, B:103:0x03e3, B:35:0x016f, B:36:0x0185, B:38:0x018b, B:42:0x019e, B:41:0x019a), top: B:113:0x0004, inners: #0, #1 }] */
    @android.annotation.SuppressLint({"NewApi", "CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(@org.jetbrains.annotations.NotNull com.oculus.ocms.cloudbackup.model.BackupInput r39, @org.jetbrains.annotations.Nullable com.oculus.ocms.cloudbackup.model.BackupResultCallback r40) {
        /*
            Method dump skipped, instructions count: 1026
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.cloudbackup.CloudBackupManager.A01(com.oculus.ocms.cloudbackup.model.BackupInput, com.oculus.ocms.cloudbackup.model.BackupResultCallback):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0 */
    /* JADX WARN: Type inference failed for: r5v5, types: [java.time.LocalTime] */
    @SuppressLint({"NewApi"})
    public final void A02(@Nullable Integer num) {
        Random random;
        int i;
        LocalTime localTimePlusMinutes;
        Duration durationMinus;
        String strA0g = C08530qc.A0g();
        C03900dT.A03(strA0g);
        try {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            if (num != null) {
                durationMinus = Duration.ofMinutes(num.intValue());
                arrayListA0j.add(new Pair(CloudBackupNightOwlWorker.PERIOD_OVERRIDE, Integer.valueOf((int) durationMinus.toMinutes())));
            } else {
                Context context = this.context;
                int iPlusMinutes = 0;
                C03900dT.A01(0, context);
                int i2 = AnonymousClass123.A6A;
                InterfaceC08630ra interfaceC08630raA0K = C08530qc.A0K(context, i2);
                long j = MC.oculus_cloud_backup.cloud_backup_time_of_day_range_mins;
                C1hX c1hX = C1hX.A04;
                long jA3D = interfaceC08630raA0K.A3D(c1hX, j);
                if (jA3D > 0) {
                    random = this.random;
                    i = (int) jA3D;
                } else {
                    random = this.random;
                    i = 60;
                }
                int iNextInt = random.nextInt(Math.max(0, i) + 1);
                try {
                    Context context2 = this.context;
                    C03900dT.A01(0, context2);
                    String strA3g = C08530qc.A0K(context2, i2).A3g(c1hX, MC.oculus_cloud_backup.cloud_backup_time_of_day);
                    C03900dT.A03(strA3g);
                    iPlusMinutes = LocalTime.parse(strA3g).plusMinutes(iNextInt);
                    localTimePlusMinutes = iPlusMinutes;
                } catch (DateTimeParseException e) {
                    C0Qr.A0J(TAG, "Unable to parse cloud_backup_time_of_day, defaulting to hour: 4", e);
                    localTimePlusMinutes = LocalTime.of(4, iPlusMinutes).plusMinutes(iNextInt);
                }
                durationMinus = Duration.ofHours(24L).minus(Duration.between(localTimePlusMinutes, LocalTime.now(this.clock)));
                C03900dT.A03(durationMinus);
            }
            C0Qr.A0E(TAG, C003303x.A08("Scheduling Cloud Backup NightOwl experiment to run in: ", " second(s)", durationMinus.getSeconds()));
            CloudBackupStatus cloudBackupStatus = null;
            boolean z = false;
            boolean z2 = false;
            boolean z3 = false;
            boolean z4 = false;
            C2Bf c2Bf = new C2Bf(new C2CO(), C2CJ.CONNECTED);
            C25G c25g = new C25G(CloudBackupNightOwlWorker.class);
            c25g.A01(durationMinus);
            c25g.A01.A08 = c2Bf;
            int i3 = 0;
            Pair[] pairArr = (Pair[]) arrayListA0j.toArray(new Pair[0]);
            Pair[] pairArr2 = (Pair[]) Arrays.copyOf(pairArr, pairArr.length);
            C1ul c1ul = new C1ul();
            int length = pairArr2.length;
            while (i3 < length) {
                Pair pair = pairArr2[i3];
                i3++;
                c1ul.A00(pair.second, (String) pair.first);
            }
            C09321ui c09321ui = new C09321ui((Map<String, ?>) c1ul.A00);
            C09321ui.A01(c09321ui);
            c25g.A01.A09 = c09321ui;
            c25g.A02.add(NIGHT_OWL_TAG);
            C2BI.A00(this.context).A03(c25g.A00());
            this.cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(CloudBackupRequestOrigin.NightOwlJob, cloudBackupStatus, EventType.CLOUD_BACKUP_SCHEDULE_COMPLETED, TelemetryEventType.OCMS_APP_EVENT, z4 ? 1 : 0, Long.valueOf(durationMinus.getSeconds()), strA0g, z3 ? 1 : 0, z2 ? 1 : 0, z ? 1 : 0, 2790));
        } catch (Exception e2) {
            C0Qr.A0H(TAG, "Failed to schedule night owl, caught an unexpected exception.", e2);
            this.cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(CloudBackupRequestOrigin.NightOwlJob, null, EventType.CLOUD_BACKUP_SCHEDULE_FAILED, TelemetryEventType.OCMS_APP_EVENT, false ? 1 : 0, false ? 1 : 0, strA0g, e2, false ? 1 : 0, false ? 1 : 0, 3302));
        }
    }

    public static final void A00(CloudBackupManager cloudBackupManager, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            App.Editor editor = new App.Editor(AnonymousClass000.A0Z(it));
            editor.A09(false);
            cloudBackupManager.ovrLibrary.A01(editor);
        }
    }
}
