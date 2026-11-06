package com.oculus.ocms.eventhub;

import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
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
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.eventhub.EventLedger$saveEventToLedgerAsync$1", f = "EventLedger.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class EventLedger$saveEventToLedgerAsync$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ DeviceEvent $event;
    public int label;
    public final /* synthetic */ EventLedger this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EventLedger$saveEventToLedgerAsync$1(EventLedger eventLedger, DeviceEvent deviceEvent, InterfaceC03180aC<? super EventLedger$saveEventToLedgerAsync$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = eventLedger;
        this.$event = deviceEvent;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new EventLedger$saveEventToLedgerAsync$1(this.this$0, this.$event, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        char c;
        EventRecord eventRecord;
        String localizedMessage;
        String localizedMessage2;
        if (this.label != 0) {
            throw C04780kz.A0i();
        }
        C03320ak.A00(obj);
        EventLedger eventLedger = this.this$0;
        DeviceEvent deviceEvent = this.$event;
        if (deviceEvent instanceof LibraryEvent) {
            LibraryEvent libraryEvent = (LibraryEvent) deviceEvent;
            EventType eventType = libraryEvent.eventType;
            long j = libraryEvent.timestamp;
            TelemetryEventType telemetryEventType = libraryEvent.telemetryEventType;
            c = 0;
            eventRecord = new EventRecord(null, eventType, null, null, null, null, null, null, null, null, null, libraryEvent.packageName, null, null, telemetryEventType != null ? telemetryEventType.getEventName() : null, libraryEvent.appId, libraryEvent.details, null, null, null, 0, j, false);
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
            C0Z0.A03(strSubstring);
            EventType eventType2 = installerEvent.eventType;
            long j2 = installerEvent.timestamp;
            TelemetryEventType telemetryEventType2 = installerEvent.telemetryEventType;
            c = 0;
            eventRecord = new EventRecord(null, eventType2, installerEvent.requestAction, installerEvent.scope, installerEvent.state, installerEvent.statusCode, installerEvent.stopReason, null, installerEvent.completedProgress, installerEvent.totalProgress, installerEvent.downloadSpeed, installerEvent.packageName, installerEvent.jobId, installerEvent.fileName, telemetryEventType2 != null ? telemetryEventType2.getEventName() : null, null, strSubstring, null, null, installerEvent.requestOrigin, 0, j2, installerEvent.destinationIncludeUI);
        } else if (deviceEvent instanceof CloudBackupEvent) {
            CloudBackupEvent cloudBackupEvent = (CloudBackupEvent) deviceEvent;
            Throwable th2 = cloudBackupEvent.exception;
            if (th2 == null || (localizedMessage = th2.getLocalizedMessage()) == null) {
                localizedMessage = "";
            }
            int length2 = localizedMessage.length();
            if (length2 > 80) {
                length2 = 80;
            }
            String strSubstring2 = localizedMessage.substring(0, length2);
            C0Z0.A03(strSubstring2);
            EventType eventType3 = cloudBackupEvent.eventType;
            long j3 = cloudBackupEvent.timestamp;
            TelemetryEventType telemetryEventType3 = cloudBackupEvent.telemetryEventType;
            String eventName = telemetryEventType3 != null ? telemetryEventType3.getEventName() : null;
            String str = cloudBackupEvent.backupId;
            List<String> list = cloudBackupEvent.backupPackages;
            String strA01 = list != null ? AnonymousClass005.A01(",", null, null, list, null, 62) : null;
            CloudBackupStatus cloudBackupStatus = cloudBackupEvent.cloudBackupStatus;
            Integer num = cloudBackupEvent.backupResultCode;
            CloudBackupRequestOrigin cloudBackupRequestOrigin = cloudBackupEvent.requestOrigin;
            c = 0;
            eventRecord = new EventRecord(cloudBackupStatus, eventType3, null, null, null, null, null, num, null, null, null, null, null, null, eventName, null, strSubstring2, str, strA01, cloudBackupRequestOrigin != null ? cloudBackupRequestOrigin.name() : null, 0, j3, false);
        } else {
            EventType eventType4 = deviceEvent.eventType;
            long j4 = deviceEvent.timestamp;
            TelemetryEventType telemetryEventType4 = deviceEvent.telemetryEventType;
            c = 0;
            eventRecord = new EventRecord(null, eventType4, null, null, null, null, null, null, null, null, null, null, null, null, telemetryEventType4 != null ? telemetryEventType4.getEventName() : null, null, null, null, null, null, 0, j4, false);
        }
        EventRecordDao eventRecordDaoA0E = eventLedger.eventDatabase.A0E();
        EventRecord[] eventRecordArr = new EventRecord[1];
        eventRecordArr[c] = eventRecord;
        EventRecordDao_Impl eventRecordDao_Impl = (EventRecordDao_Impl) eventRecordDaoA0E;
        eventRecordDao_Impl.__db.A07();
        eventRecordDao_Impl.__db.A08();
        try {
            eventRecordDao_Impl.__insertionAdapterOfEventRecord.A09(eventRecordArr);
            eventRecordDao_Impl.__db.A0B();
            eventRecordDao_Impl.__db.A0A();
            eventRecordDaoA0E.A00();
            return C03310ae.A00;
        } catch (Throwable th3) {
            eventRecordDao_Impl.__db.A0A();
            throw th3;
        }
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((EventLedger$saveEventToLedgerAsync$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
