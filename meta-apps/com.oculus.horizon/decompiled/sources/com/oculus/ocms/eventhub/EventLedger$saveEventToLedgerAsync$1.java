package com.oculus.ocms.eventhub;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.eventhub.db_schema.EventDatabase_Impl;
import com.oculus.ocms.eventhub.db_schema.EventRecord;
import com.oculus.ocms.eventhub.db_schema.EventRecordDao;
import com.oculus.ocms.eventhub.db_schema.EventRecordDao_Impl;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.CloudBackupEvent;
import com.oculus.ocms.eventhub.events.DeviceEvent;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import com.oculus.ocms.eventhub.events.LibraryEvent;
import java.util.List;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass006;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.C21U;
import kotlin.C2Ej;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.eventhub.EventLedger$saveEventToLedgerAsync$1", f = "EventLedger.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class EventLedger$saveEventToLedgerAsync$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ DeviceEvent $event;
    public int label;
    public final /* synthetic */ EventLedger this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EventLedger$saveEventToLedgerAsync$1(EventLedger eventLedger, DeviceEvent deviceEvent, InterfaceC03290bb<? super EventLedger$saveEventToLedgerAsync$1> interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = eventLedger;
        this.$event = deviceEvent;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new EventLedger$saveEventToLedgerAsync$1(this.this$0, this.$event, interfaceC03290bb);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        EventRecord eventRecord;
        String localizedMessage;
        String localizedMessage2;
        EventRecordDao eventRecordDao;
        if (this.label != 0) {
            throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
        }
        C03110b2.A00(obj);
        EventLedger eventLedger = this.this$0;
        DeviceEvent deviceEvent = this.$event;
        if (deviceEvent instanceof LibraryEvent) {
            LibraryEvent libraryEvent = (LibraryEvent) deviceEvent;
            EventType eventType = libraryEvent.eventType;
            long j = libraryEvent.timestamp;
            TelemetryEventType telemetryEventType = libraryEvent.telemetryEventType;
            eventRecord = new EventRecord(null, eventType, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, libraryEvent.packageName, 0 == true ? 1 : 0, 0 == true ? 1 : 0, telemetryEventType != null ? telemetryEventType.getEventName() : null, libraryEvent.appId, libraryEvent.details, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 8159217, j, false);
        } else if (deviceEvent instanceof InstallerEvent) {
            InstallerEvent installerEvent = (InstallerEvent) deviceEvent;
            Throwable th = installerEvent.exception;
            if (th == null || (localizedMessage2 = th.getLocalizedMessage()) == null) {
                localizedMessage2 = "";
            }
            int length = localizedMessage2.length();
            if (length > 80) {
                length = 80;
            }
            String strSubstring = localizedMessage2.substring(0, length);
            C03900dT.A03(strSubstring);
            EventType eventType2 = installerEvent.eventType;
            long j2 = installerEvent.timestamp;
            TelemetryEventType telemetryEventType2 = installerEvent.telemetryEventType;
            String eventName = telemetryEventType2 != null ? telemetryEventType2.getEventName() : null;
            eventRecord = new EventRecord(null, eventType2, installerEvent.requestAction, installerEvent.scope, installerEvent.state, installerEvent.statusCode, installerEvent.stopReason, 0 == true ? 1 : 0, installerEvent.completedProgress, installerEvent.totalProgress, installerEvent.downloadSpeed, installerEvent.packageName, installerEvent.jobId, installerEvent.fileName, eventName, 0 == true ? 1 : 0, strSubstring, 0 == true ? 1 : 0, 0 == true ? 1 : 0, installerEvent.requestOrigin, 3997697, j2, installerEvent.destinationIncludeUI);
        } else if (deviceEvent instanceof CloudBackupEvent) {
            CloudBackupEvent cloudBackupEvent = (CloudBackupEvent) deviceEvent;
            Throwable th2 = cloudBackupEvent.exception;
            if (th2 == null || (localizedMessage = th2.getLocalizedMessage()) == null) {
                localizedMessage = "";
            }
            boolean z = false;
            int length2 = localizedMessage.length();
            if (length2 > 80) {
                length2 = 80;
            }
            String strSubstring2 = localizedMessage.substring(0, length2);
            C03900dT.A03(strSubstring2);
            EventType eventType3 = cloudBackupEvent.eventType;
            long j3 = cloudBackupEvent.timestamp;
            TelemetryEventType telemetryEventType3 = cloudBackupEvent.telemetryEventType;
            String eventName2 = telemetryEventType3 != null ? telemetryEventType3.getEventName() : null;
            String str = cloudBackupEvent.backupId;
            List<String> list = cloudBackupEvent.backupPackages;
            String strA01 = list != null ? AnonymousClass006.A01(",", null, null, list, null, 62) : null;
            CloudBackupStatus cloudBackupStatus = cloudBackupEvent.cloudBackupStatus;
            Integer num = cloudBackupEvent.backupResultCode;
            CloudBackupRequestOrigin cloudBackupRequestOrigin = cloudBackupEvent.requestOrigin;
            eventRecord = new EventRecord(cloudBackupStatus, eventType3, null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, num, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, eventName2, 0 == true ? 1 : 0, strSubstring2, str, strA01, cloudBackupRequestOrigin != null ? cloudBackupRequestOrigin.name() : null, 98297, j3, z);
        } else {
            EventType eventType4 = deviceEvent.eventType;
            long j4 = deviceEvent.timestamp;
            TelemetryEventType telemetryEventType4 = deviceEvent.telemetryEventType;
            eventRecord = new EventRecord(null, eventType4, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, telemetryEventType4 != null ? telemetryEventType4.getEventName() : null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 8355833, j4, false);
        }
        EventDatabase_Impl eventDatabase_Impl = (EventDatabase_Impl) eventLedger.eventDatabase;
        if (eventDatabase_Impl._eventRecordDao != null) {
            eventRecordDao = eventDatabase_Impl._eventRecordDao;
        } else {
            synchronized (eventDatabase_Impl) {
                if (eventDatabase_Impl._eventRecordDao == null) {
                    eventDatabase_Impl._eventRecordDao = new EventRecordDao_Impl(eventDatabase_Impl);
                }
                eventRecordDao = eventDatabase_Impl._eventRecordDao;
            }
        }
        EventRecord[] eventRecordArr = {eventRecord};
        EventRecordDao_Impl eventRecordDao_Impl = (EventRecordDao_Impl) eventRecordDao;
        eventRecordDao_Impl.__db.A06();
        eventRecordDao_Impl.__db.A07();
        try {
            eventRecordDao_Impl.__insertionAdapterOfEventRecord.A0B(eventRecordArr);
            eventRecordDao_Impl.__db.A0A();
            eventRecordDao_Impl.__db.A09();
            long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.HOURS.toMillis(12L);
            eventRecordDao_Impl.__db.A06();
            C2Ej c2EjA07 = eventRecordDao_Impl.__preparedStmtOfDeleteOcmsEventRecordsBeforeTime.A07();
            c2EjA07.A1I(1, jCurrentTimeMillis);
            eventRecordDao_Impl.__db.A07();
            try {
                C21U.A00(c2EjA07);
                eventRecordDao_Impl.__db.A0A();
                eventRecordDao_Impl.__db.A09();
                eventRecordDao_Impl.__preparedStmtOfDeleteOcmsEventRecordsBeforeTime.A09(c2EjA07);
                return C03120b7.A00;
            } catch (Throwable th3) {
                eventRecordDao_Impl.__db.A09();
                eventRecordDao_Impl.__preparedStmtOfDeleteOcmsEventRecordsBeforeTime.A09(c2EjA07);
                throw th3;
            }
        } catch (Throwable th4) {
            eventRecordDao_Impl.__db.A09();
            throw th4;
        }
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((EventLedger$saveEventToLedgerAsync$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}
