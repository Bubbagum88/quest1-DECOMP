package com.oculus.ocms.eventhub;

import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.eventhub.db_schema.EventDatabase;
import java.time.Clock;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import kotlin.C03900dT;
import kotlin.C09x;
import kotlin.C1zH;
import kotlin.C26M;
import kotlin.C26Z;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00162\u00020\u0001:\u0001\u0016B\u001f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eJ\u0010\u0010\u000f\u001a\u00020\f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J\u0014\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\f0\u00132\u0006\u0010\u0010\u001a\u00020\u0011J\u0010\u0010\u0014\u001a\u00020\u00152\u0006\u0010\r\u001a\u00020\u000eH\u0007R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/oculus/ocms/eventhub/EventLedger;", "", "eventDatabase", "Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;", "gson", "Lcom/google/gson/Gson;", "clock", "Ljava/time/Clock;", "(Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;Lcom/google/gson/Gson;Ljava/time/Clock;)V", "eventJournalScope", "Lkotlinx/coroutines/CoroutineScope;", "clearEventLedgerDir", "", "context", "Landroid/content/Context;", "saveEventToLedger", "event", "Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "saveEventToLedgerAsync", "Lkotlinx/coroutines/Deferred;", "writeRecentEventsToFile", "Ljava/io/File;", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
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
    public final C1zH eventJournalScope;

    @NotNull
    public final C09x gson;

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\t\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/eventhub/EventLedger$Companion;", "", "()V", "EVENT_LEDGER_DIR", "", "RECENT_EVENTS_FILE_PREFIX", "TAG", "eventLedgerInstance", "Lcom/oculus/ocms/eventhub/EventLedger;", "getInstance", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        /* JADX WARN: Removed duplicated region for block: B:29:0x0082 A[Catch: all -> 0x008e, TryCatch #1 {, blocks: (B:3:0x0001, B:5:0x0005, B:7:0x0009, B:33:0x008b, B:8:0x000f, B:10:0x0015, B:14:0x0034, B:32:0x008a, B:15:0x0035, B:17:0x0045, B:20:0x004b, B:22:0x0050, B:27:0x006c, B:29:0x0082, B:24:0x0054, B:26:0x0063, B:11:0x0016, B:13:0x001a), top: B:41:0x0001, inners: #0 }] */
        @android.annotation.SuppressLint({"NewApi"})
        @org.jetbrains.annotations.NotNull
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final synchronized com.oculus.ocms.eventhub.EventLedger A00(@org.jetbrains.annotations.NotNull android.content.Context r9) {
            /*
                r8 = this;
                monitor-enter(r8)
                com.oculus.ocms.eventhub.EventLedger r0 = com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance     // Catch: java.lang.Throwable -> L8e
                if (r0 == 0) goto Lf
                com.oculus.ocms.eventhub.EventLedger r0 = com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance     // Catch: java.lang.Throwable -> L8e
                if (r0 != 0) goto L8c
                java.lang.String r0 = "eventLedgerInstance"
                kotlin.C03900dT.A0A(r0)     // Catch: java.lang.Throwable -> L8e
                goto L87
            Lf:
                com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil$Companion r3 = com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil.INSTANCE     // Catch: java.lang.Throwable -> L8e
                com.oculus.ocms.eventhub.db_schema.EventDatabase r5 = com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil.dbInstance     // Catch: java.lang.Throwable -> L8e
                if (r5 != 0) goto L35
                monitor-enter(r3)     // Catch: java.lang.Throwable -> L8e
                com.oculus.ocms.eventhub.db_schema.EventDatabase r5 = com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil.dbInstance     // Catch: java.lang.Throwable -> L89
                if (r5 != 0) goto L34
                android.content.Context r2 = r9.getApplicationContext()     // Catch: java.lang.Throwable -> L89
                java.lang.Class<com.oculus.ocms.eventhub.db_schema.EventDatabase> r1 = com.oculus.ocms.eventhub.db_schema.EventDatabase.class
                java.lang.String r0 = "event_database"
                X.296 r1 = kotlin.C097521w.A00(r2, r1, r0)     // Catch: java.lang.Throwable -> L89
                r0 = 0
                r1.A06 = r0     // Catch: java.lang.Throwable -> L89
                r0 = 1
                r1.A04 = r0     // Catch: java.lang.Throwable -> L89
                X.295 r5 = r1.A00()     // Catch: java.lang.Throwable -> L89
                com.oculus.ocms.eventhub.db_schema.EventDatabase r5 = (com.oculus.ocms.eventhub.db_schema.EventDatabase) r5     // Catch: java.lang.Throwable -> L89
                com.oculus.ocms.eventhub.db_schema.EventDatabaseUtil.dbInstance = r5     // Catch: java.lang.Throwable -> L89
            L34:
                monitor-exit(r3)     // Catch: java.lang.Throwable -> L8e
            L35:
                X.09f r7 = new X.09f     // Catch: java.lang.Throwable -> L8e
                r7.<init>()     // Catch: java.lang.Throwable -> L8e
                java.lang.Class<com.oculus.ocms.eventhub.db_schema.EventRecord> r3 = com.oculus.ocms.eventhub.db_schema.EventRecord.class
                com.oculus.ocms.eventhub.db_schema.EventRecordSerializer r6 = new com.oculus.ocms.eventhub.db_schema.EventRecordSerializer     // Catch: java.lang.Throwable -> L8e
                r6.<init>()     // Catch: java.lang.Throwable -> L8e
                boolean r2 = r6 instanceof kotlin.InterfaceC009508t     // Catch: java.lang.Throwable -> L8e
                if (r2 != 0) goto L4a
                boolean r1 = r6 instanceof kotlin.C09a     // Catch: java.lang.Throwable -> L8e
                r0 = 0
                if (r1 == 0) goto L4b
            L4a:
                r0 = 1
            L4b:
                kotlin.C007507b.A00(r0)     // Catch: java.lang.Throwable -> L8e
                if (r2 != 0) goto L54
                boolean r0 = r6 instanceof kotlin.C09a     // Catch: java.lang.Throwable -> L8e
                if (r0 == 0) goto L6c
            L54:
                X.03d r4 = new X.03d     // Catch: java.lang.Throwable -> L8e
                r4.<init>(r3)     // Catch: java.lang.Throwable -> L8e
                java.util.List<X.08b> r3 = r7.A03     // Catch: java.lang.Throwable -> L8e
                java.lang.reflect.Type r1 = r4.type     // Catch: java.lang.Throwable -> L8e
                java.lang.Class<? super T> r0 = r4.rawType     // Catch: java.lang.Throwable -> L8e
                boolean r2 = kotlin.AnonymousClass000.A1Y(r1, r0)
                r1 = 0
                com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory r0 = new com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory     // Catch: java.lang.Throwable -> L8e
                r0.<init>(r4, r1, r6, r2)     // Catch: java.lang.Throwable -> L8e
                r3.add(r0)     // Catch: java.lang.Throwable -> L8e
            L6c:
                X.09x r2 = r7.A00()     // Catch: java.lang.Throwable -> L8e
                java.time.Clock r1 = java.time.Clock.systemDefaultZone()     // Catch: java.lang.Throwable -> L8e
                kotlin.C03900dT.A03(r1)     // Catch: java.lang.Throwable -> L8e
                com.oculus.ocms.eventhub.EventLedger r0 = new com.oculus.ocms.eventhub.EventLedger     // Catch: java.lang.Throwable -> L8e
                r0.<init>(r2, r5, r1)     // Catch: java.lang.Throwable -> L8e
                com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance = r0     // Catch: java.lang.Throwable -> L8e
                com.oculus.ocms.eventhub.EventLedger r0 = com.oculus.ocms.eventhub.EventLedger.eventLedgerInstance     // Catch: java.lang.Throwable -> L8e
                if (r0 != 0) goto L8c
                java.lang.String r0 = "eventLedgerInstance"
                kotlin.C03900dT.A0A(r0)     // Catch: java.lang.Throwable -> L8e
            L87:
                r0 = 0
                goto L8b
            L89:
                r0 = move-exception
                monitor-exit(r3)     // Catch: java.lang.Throwable -> L8e
            L8b:
                throw r0     // Catch: java.lang.Throwable -> L8e
            L8c:
                monitor-exit(r8)
                return r0
            L8e:
                r0 = move-exception
                monitor-exit(r8)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.eventhub.EventLedger.Companion.A00(android.content.Context):com.oculus.ocms.eventhub.EventLedger");
        }
    }

    @VisibleForTesting(otherwise = 2)
    public EventLedger(@NotNull C09x c09x, @NotNull EventDatabase eventDatabase, @NotNull Clock clock) {
        C03900dT.A01(1, eventDatabase);
        this.eventDatabase = eventDatabase;
        this.gson = c09x;
        this.clock = clock;
        ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
        C03900dT.A03(executorServiceNewSingleThreadExecutor);
        this.eventJournalScope = C26M.A01(new C26Z(executorServiceNewSingleThreadExecutor));
    }
}
