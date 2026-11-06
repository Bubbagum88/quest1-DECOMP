package com.oculus.ocms.cloudbackup;

import android.annotation.SuppressLint;
import android.app.backup.BackupManager;
import android.content.Context;
import com.oculus.graphql.facebook.calls.FriendsOrdering;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupRecordDao_Impl;
import com.oculus.ocms.cloudbackup.model.BackupJob;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.cloudbackup.shellcmd.CloudBackupDumperPlugin;
import com.oculus.ocms.configuration.MC;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.CloudBackupEvent;
import com.oculus.ocms.eventhub.events.DeviceEvent;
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
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05481Xx;
import kotlin.C05901av;
import kotlin.C07271iv;
import kotlin.C0F1;
import kotlin.C0IB;
import kotlin.C0LP;
import kotlin.C0Pd;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1Rv;
import kotlin.C1SU;
import kotlin.C1Tr;
import kotlin.C1Vs;
import kotlin.C1Vz;
import kotlin.C1Xd;
import kotlin.C1Y6;
import kotlin.C1Yi;
import kotlin.C1Yj;
import kotlin.C1ZO;
import kotlin.C1b7;
import kotlin.InterfaceC03180aC;
import kotlin.InterfaceC05211Tm;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u0000 <2\u00020\u0001:\u0001<BE\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r\u0012\u0006\u0010\u000e\u001a\u00020\u000f\u0012\u0006\u0010\u0010\u001a\u00020\u0011¢\u0006\u0002\u0010\u0012J\u001c\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\n\b\u0002\u0010\u001e\u001a\u0004\u0018\u00010\u001fH\u0007J\u0018\u0010 \u001a\u00020\u001b2\u0006\u0010!\u001a\u00020\"2\b\u0010\u001e\u001a\u0004\u0018\u00010\u001fJ\u001e\u0010#\u001a\u00020\u001b2\u0006\u0010$\u001a\u00020\u00152\u0006\u0010%\u001a\u00020\u00152\u0006\u0010!\u001a\u00020\"J\u0016\u0010&\u001a\u00020\u001b2\u0006\u0010%\u001a\u00020\u00152\u0006\u0010!\u001a\u00020\"J\u0006\u0010'\u001a\u00020\u001bJ\u0016\u0010(\u001a\u00020\u001b2\f\u0010)\u001a\b\u0012\u0004\u0012\u00020\u00150*H\u0002J\b\u0010+\u001a\u00020\u001bH\u0002J\u000e\u0010,\u001a\u00020\u001b2\u0006\u0010-\u001a\u00020.J\f\u0010/\u001a\b\u0012\u0004\u0012\u00020\u001500J\b\u00101\u001a\u000202H\u0003J&\u00103\u001a\u000e\u0012\u0004\u0012\u000205\u0012\u0004\u0012\u000206042\u0006\u0010$\u001a\u00020\u00152\b\b\u0002\u00107\u001a\u000205H\u0007J\u0019\u00108\u001a\u00020\u001b2\n\b\u0002\u00109\u001a\u0004\u0018\u00010:H\u0007¢\u0006\u0002\u0010;R\u001a\u0010\u0013\u001a\u000e\u0012\u0004\u0012\u00020\u0015\u0012\u0004\u0012\u00020\u00160\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006="}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "", "context", "Landroid/content/Context;", "backupManager", "Landroid/app/backup/BackupManager;", "androidBackupWrapper", "Lcom/oculus/ocms/os/AndroidBackupWrapper;", "cloudBackupAnalytics", "Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;", "cloudBackupDatabase", "Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "clock", "Ljava/time/Clock;", FriendsOrdering.RANDOM, "Ljava/util/Random;", "(Landroid/content/Context;Landroid/app/backup/BackupManager;Lcom/oculus/ocms/os/AndroidBackupWrapper;Lcom/oculus/ocms/cloudbackup/CloudBackupAnalytics;Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupDatabase;Lcom/oculus/libraryapi/OVRLibrary;Ljava/time/Clock;Ljava/util/Random;)V", "activeBackupJobs", "", "", "Lcom/oculus/ocms/cloudbackup/model/BackupJob;", "backupTimeoutHandler", "Lkotlinx/coroutines/CoroutineScope;", "resultHandler", CloudBackupDumperPlugin.CMD_BACKUP, "", "backupInput", "Lcom/oculus/ocms/cloudbackup/model/BackupInput;", "callback", "Lcom/oculus/ocms/cloudbackup/model/BackupResultCallback;", "backupAll", "requestOrigin", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "cancelBackup", "packageName", "operationId", "cancelBackups", "cancelNightOwlBackupJob", "clearBackupStatusForPackages", "packages", "", "clearTimeoutMonitors", "deregisterBackupTimeout", "backupRequestData", "Lcom/oculus/ocms/cloudbackup/model/BackupRequestData;", "getActiveBackupJobs", "", "getNightOwlJobSchedule", "Ljava/time/Duration;", "isEligibleForBackup", "Lkotlin/Pair;", "", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "bypassRecentBackupCheck", "scheduleNightOwlBackupJob", "periodOverrideMinutes", "", "(Ljava/lang/Integer;)V", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = 48)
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
    public final C1SU backupTimeoutHandler;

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
    public final C1SU resultHandler;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.ocms.cloudbackup.CloudBackupManager$1", f = "CloudBackupManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.cloudbackup.CloudBackupManager$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
        public int label;

        public AnonymousClass1(InterfaceC03180aC<? super AnonymousClass1> interfaceC03180aC) {
            super(interfaceC03180aC, 2);
        }

        @Override // kotlin.AbstractC01330Ij
        @NotNull
        public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
            return CloudBackupManager.this.new AnonymousClass1(interfaceC03180aC);
        }

        @Override // kotlin.AbstractC01330Ij
        @Nullable
        public final Object A00(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
            CloudBackupRecordDao cloudBackupRecordDaoA0E = CloudBackupManager.this.cloudBackupDatabase.A0E();
            long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.HOURS.toMillis(72L);
            CloudBackupRecordDao_Impl cloudBackupRecordDao_Impl = (CloudBackupRecordDao_Impl) cloudBackupRecordDaoA0E;
            cloudBackupRecordDao_Impl.__db.A07();
            InterfaceC05211Tm interfaceC05211TmA05 = cloudBackupRecordDao_Impl.__preparedStmtOfDeleteRecordsBeforeTime.A05();
            interfaceC05211TmA05.A1K(1, jCurrentTimeMillis);
            cloudBackupRecordDao_Impl.__db.A08();
            try {
                C07271iv.A00(interfaceC05211TmA05);
                cloudBackupRecordDao_Impl.__db.A0B();
                cloudBackupRecordDao_Impl.__db.A0A();
                cloudBackupRecordDao_Impl.__preparedStmtOfDeleteRecordsBeforeTime.A07(interfaceC05211TmA05);
                return C03310ae.A00;
            } catch (Throwable th) {
                cloudBackupRecordDao_Impl.__db.A0A();
                cloudBackupRecordDao_Impl.__preparedStmtOfDeleteRecordsBeforeTime.A07(interfaceC05211TmA05);
                throw th;
            }
        }

        @Override // kotlin.C0IB
        public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
            return CloudBackupManager.this.new AnonymousClass1(interfaceC03180aC).A00(C03310ae.A00);
        }
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000fH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\tX\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupManager$Companion;", "", "()V", "BACKUP_WINDOW_HOURS", "", "DEFAULT_TIME_OF_DAY_RANGE_MIN", "", "DEFAULT_TIME_OF_DAY_TIME_HOUR", "NIGHT_OWL_TAG", "", "TAG", "instance", "Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "getInstance", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = 48)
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
                kotlin.C0Z0.A06(r13, r5)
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
                X.1XY r1 = kotlin.C05241Tv.A00(r2, r1, r0)     // Catch: java.lang.Throwable -> L4f
                r1.A06 = r5     // Catch: java.lang.Throwable -> L4f
                r0 = 1
                r1.A04 = r0     // Catch: java.lang.Throwable -> L4f
                X.1XZ r10 = r1.A00()     // Catch: java.lang.Throwable -> L4f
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
                kotlin.C0Z0.A03(r12)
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
                kotlin.C0Z0.A0A(r4)
                r0 = 0
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.cloudbackup.CloudBackupManager.Companion.A00(android.content.Context):com.oculus.ocms.cloudbackup.CloudBackupManager");
        }
    }

    public CloudBackupManager(@NotNull BackupManager backupManager, @NotNull Context context, @NotNull OVRLibrary oVRLibrary, @NotNull CloudBackupAnalytics cloudBackupAnalytics, @NotNull CloudBackupDatabase cloudBackupDatabase, @NotNull AndroidBackupWrapper androidBackupWrapper, @NotNull Clock clock, @NotNull Random random) {
        C0Z0.A06(cloudBackupDatabase, 5);
        this.context = context;
        this.backupManager = backupManager;
        this.androidBackupWrapper = androidBackupWrapper;
        this.cloudBackupAnalytics = cloudBackupAnalytics;
        this.cloudBackupDatabase = cloudBackupDatabase;
        this.ovrLibrary = oVRLibrary;
        this.clock = clock;
        this.random = random;
        this.backupTimeoutHandler = C1Yi.A01();
        C1SU c1suA01 = C1Yi.A01();
        this.resultHandler = c1suA01;
        C05901av.A02(new AnonymousClass1(null), c1suA01);
        this.activeBackupJobs = C04790l0.A0v();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:55:0x01dc A[Catch: all -> 0x0411, TryCatch #0 {, blocks: (B:4:0x0004, B:5:0x0028, B:7:0x002e, B:8:0x003e, B:9:0x0046, B:11:0x004d, B:13:0x005a, B:14:0x005e, B:16:0x0066, B:86:0x02c6, B:87:0x02d1, B:19:0x0090, B:20:0x0094, B:22:0x009a, B:23:0x00ac, B:25:0x00e3, B:27:0x0105, B:28:0x010d, B:30:0x0113, B:31:0x0120, B:32:0x0127, B:33:0x012f, B:35:0x0135, B:37:0x0140, B:46:0x01a6, B:50:0x01ba, B:52:0x01cf, B:54:0x01d5, B:58:0x01ec, B:49:0x01b4, B:61:0x021c, B:62:0x0222, B:55:0x01dc, B:57:0x01ea, B:59:0x0218, B:63:0x0223, B:64:0x022b, B:66:0x0231, B:68:0x0240, B:69:0x0244, B:70:0x024c, B:72:0x0252, B:73:0x0260, B:75:0x0266, B:77:0x0274, B:78:0x0276, B:80:0x028e, B:81:0x0296, B:83:0x029c, B:85:0x02c0, B:84:0x02b3, B:88:0x02d6, B:89:0x02e8, B:91:0x02ee, B:93:0x02fd, B:94:0x0301, B:95:0x0309, B:97:0x030f, B:98:0x0326, B:99:0x032e, B:101:0x0334, B:102:0x0340, B:103:0x039e, B:104:0x03af, B:106:0x03c9, B:107:0x03de, B:109:0x03e4, B:111:0x03f5, B:112:0x0403, B:38:0x0160, B:39:0x0176, B:41:0x017c, B:45:0x0193, B:44:0x018d), top: B:118:0x0004, inners: #1, #2 }] */
    @android.annotation.SuppressLint({"NewApi", "CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(@org.jetbrains.annotations.NotNull com.oculus.ocms.cloudbackup.model.BackupInput r39, @org.jetbrains.annotations.Nullable com.oculus.ocms.cloudbackup.model.BackupResultCallback r40) {
        /*
            Method dump skipped, instructions count: 1044
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.cloudbackup.CloudBackupManager.A01(com.oculus.ocms.cloudbackup.model.BackupInput, com.oculus.ocms.cloudbackup.model.BackupResultCallback):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A02(@NotNull CloudBackupRequestOrigin cloudBackupRequestOrigin, @NotNull String str) {
        boolean zA1P = C04790l0.A1P(str, cloudBackupRequestOrigin);
        synchronized (this) {
            if (this.activeBackupJobs.isEmpty()) {
                C0LP.A0G(TAG, "No active backups in progress, nothing to cancel!");
            } else {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append("Cancelling all scheduled backups. The following backupIds will be cancelled: ");
                C0LP.A0I(TAG, AnonymousClass000.A0O(this.activeBackupJobs.keySet(), sbA0U));
                CloudBackupAnalytics cloudBackupAnalytics = this.cloudBackupAnalytics;
                List listA02 = AnonymousClass005.A02(this.activeBackupJobs.keySet());
                cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(cloudBackupRequestOrigin, null, EventType.CLOUD_BACKUP_CANCEL_ALL_BACKUPS, TelemetryEventType.OCMS_APP_EVENT, 0 == true ? 1 : 0, 0 == true ? 1 : 0, str, 0 == true ? 1 : 0, 0 == true ? 1 : 0, listA02, 1766));
                if (this.activeBackupJobs.isEmpty()) {
                    C0LP.A0K(TAG, "handleBackupTimeout() was invoked but there are no active monitors.");
                    CloudBackupAnalytics cloudBackupAnalytics2 = this.cloudBackupAnalytics;
                    cloudBackupAnalytics2.eventHub.A00(new DeviceEvent(EventType.CLOUD_BACKUP_NO_ACTIVE_TIMEOUT_MONITORS, null, System.currentTimeMillis(), zA1P));
                } else {
                    C0LP.A0I(TAG, AnonymousClass008.A09("clearTimeoutMonitors() was invoked, closing out ", " monitor(s)", this.activeBackupJobs.size()));
                    Iterator itA0g = AnonymousClass000.A0g(this.activeBackupJobs);
                    while (itA0g.hasNext()) {
                        Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                        String strA0v = C04780kz.A0v(entryA0h);
                        BackupJob backupJob = (BackupJob) entryA0h.getValue();
                        C0LP.A0G(TAG, AnonymousClass008.A06("Cancelling async backup timeout monitor job for backupId: ", strA0v));
                        C1b7 c1b7 = (C1b7) backupJob.timeoutMonitor;
                        C1b7.A0B(new C1Yj(c1b7.A0E(), null, c1b7), c1b7);
                    }
                    this.activeBackupJobs.clear();
                }
                this.androidBackupWrapper.cancelBackups(this.backupManager);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0 */
    /* JADX WARN: Type inference failed for: r5v5, types: [java.time.LocalTime] */
    @SuppressLint({"NewApi"})
    public final void A03(@Nullable Integer num) {
        Random random;
        int i;
        LocalTime localTimePlusMinutes;
        Duration durationMinus;
        String strA01 = C1Rv.A01();
        try {
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            if (num != null) {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                sbA0U.append("Period override of ");
                sbA0U.append(num);
                C0LP.A0G(TAG, AnonymousClass000.A0Q("min(s) set for Night Owl job.", sbA0U));
                durationMinus = Duration.ofMinutes(num.intValue());
                arrayListA0c.add(C04790l0.A0y(CloudBackupNightOwlWorker.PERIOD_OVERRIDE, Integer.valueOf((int) durationMinus.toMinutes())));
            } else {
                Context context = this.context;
                int iPlusMinutes = 0;
                C0Z0.A06(context, 0);
                int i2 = C0xV.A3x;
                C0F1 c0f1A0M = C04780kz.A0M(context, i2);
                long j = MC.oculus_cloud_backup.cloud_backup_time_of_day_range_mins;
                C0Pd c0Pd = C0Pd.A03;
                long jA37 = c0f1A0M.A37(c0Pd, j);
                if (jA37 > 0) {
                    random = this.random;
                    i = (int) jA37;
                } else {
                    C0LP.A0G(TAG, "Cloud Backup NightOwl offset range is 0, falling back to default of: 60 min(s)");
                    random = this.random;
                    i = 60;
                }
                int iNextInt = random.nextInt(Math.max(0, i) + 1);
                try {
                    Context context2 = this.context;
                    C0Z0.A06(context2, 0);
                    String strA3V = C04780kz.A0M(context2, i2).A3V(c0Pd, MC.oculus_cloud_backup.cloud_backup_time_of_day);
                    C0Z0.A03(strA3V);
                    iPlusMinutes = LocalTime.parse(strA3V).plusMinutes(iNextInt);
                    localTimePlusMinutes = iPlusMinutes;
                } catch (DateTimeParseException e) {
                    C0LP.A0O(TAG, "Unable to parse cloud_backup_time_of_day, defaulting to hour: 4", e);
                    localTimePlusMinutes = LocalTime.of(4, iPlusMinutes).plusMinutes(iNextInt);
                }
                durationMinus = Duration.ofHours(24L).minus(Duration.between(localTimePlusMinutes, LocalTime.now(this.clock)));
                C0Z0.A03(durationMinus);
            }
            C0LP.A0I(TAG, AnonymousClass008.A0B("Scheduling Cloud Backup NightOwl experiment to run in: ", " second(s)", durationMinus.getSeconds()));
            CloudBackupStatus cloudBackupStatus = null;
            boolean z = false;
            boolean z2 = false;
            boolean z3 = false;
            boolean z4 = false;
            C1Xd c1Xd = new C1Xd(new C1Vz(), C1ZO.CONNECTED);
            C1Vs c1Vs = new C1Vs(CloudBackupNightOwlWorker.class);
            c1Vs.A01(durationMinus);
            c1Vs.A01.A08 = c1Xd;
            int i3 = 0;
            Pair[] pairArr = (Pair[]) arrayListA0c.toArray(new Pair[0]);
            Pair[] pairArr2 = (Pair[]) Arrays.copyOf(pairArr, pairArr.length);
            C1Tr c1Tr = new C1Tr();
            int length = pairArr2.length;
            while (i3 < length) {
                Pair pair = pairArr2[i3];
                i3++;
                c1Tr.A00(pair.second, (String) pair.first);
            }
            C1Y6 c1y6 = new C1Y6((Map<String, ?>) c1Tr.A00);
            C1Y6.A01(c1y6);
            c1Vs.A01.A09 = c1y6;
            c1Vs.A02.add(NIGHT_OWL_TAG);
            C05481Xx.A00(this.context).A03(c1Vs.A00());
            this.cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(CloudBackupRequestOrigin.NightOwlJob, cloudBackupStatus, EventType.CLOUD_BACKUP_SCHEDULE_COMPLETED, TelemetryEventType.OCMS_APP_EVENT, z4 ? 1 : 0, Long.valueOf(durationMinus.getSeconds()), strA01, z3 ? 1 : 0, z2 ? 1 : 0, z ? 1 : 0, 2790));
        } catch (Exception e2) {
            C0LP.A0M(TAG, "Failed to schedule night owl, caught an unexpected exception.", e2);
            this.cloudBackupAnalytics.eventHub.A00(new CloudBackupEvent(CloudBackupRequestOrigin.NightOwlJob, null, EventType.CLOUD_BACKUP_SCHEDULE_FAILED, TelemetryEventType.OCMS_APP_EVENT, false ? 1 : 0, false ? 1 : 0, strA01, e2, false ? 1 : 0, false ? 1 : 0, 3302));
        }
    }

    public static final void A00(CloudBackupManager cloudBackupManager, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            App.Editor editor = new App.Editor(AnonymousClass000.A0T(it));
            editor.A08(false);
            cloudBackupManager.ovrLibrary.A03(editor);
        }
    }
}
