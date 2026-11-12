package com.oculus.ocms.eventhub.db_schema;

import androidx.room.Dao;
import java.util.concurrent.TimeUnit;
import kotlin.C07271iv;
import kotlin.InterfaceC05211Tm;
import kotlin.Metadata;

@Dao
@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\b'\u0018\u0000 \u00152\u00020\u0001:\u0001\u0015B\u0005¢\u0006\u0002\u0010\u0002J'\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0012\u0010\u0006\u001a\n\u0012\u0006\b\u0001\u0012\u00020\b0\u0007\"\u00020\bH'¢\u0006\u0002\u0010\tJ\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\u0005H%J\u0006\u0010\r\u001a\u00020\u000bJ\u001e\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\u0006\u0010\u000f\u001a\u00020\u00052\u0006\u0010\u0010\u001a\u00020\u0005H%J\u001c\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\b0\u00042\f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00130\u0004H'J\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\b0\u0004¨\u0006\u0016"}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/EventRecordDao;", "", "()V", "addEventRecords", "", "", "eventRecords", "", "Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "([Lcom/oculus/ocms/eventhub/db_schema/EventRecord;)Ljava/util/List;", "deleteOcmsEventRecordsBeforeTime", "", "time", "deleteOldEventRecords", "getEventRecordsBetweenTimes", "startTime", "endTime", "getEventRecordsWithTypes", "eventTypes", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "getRecentEventRecords", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class EventRecordDao {
    public static final long EVENT_RETENTION_HOURS = 12;
    public static final long RECENT_EVENT_WINDOW_MINUTES = 60;

    public final void A00() {
        long jCurrentTimeMillis = System.currentTimeMillis() - TimeUnit.HOURS.toMillis(12L);
        EventRecordDao_Impl eventRecordDao_Impl = (EventRecordDao_Impl) this;
        eventRecordDao_Impl.__db.A07();
        InterfaceC05211Tm interfaceC05211TmA05 = eventRecordDao_Impl.__preparedStmtOfDeleteOcmsEventRecordsBeforeTime.A05();
        interfaceC05211TmA05.A1K(1, jCurrentTimeMillis);
        eventRecordDao_Impl.__db.A08();
        try {
            C07271iv.A00(interfaceC05211TmA05);
            eventRecordDao_Impl.__db.A0B();
        } finally {
            eventRecordDao_Impl.__db.A0A();
            eventRecordDao_Impl.__preparedStmtOfDeleteOcmsEventRecordsBeforeTime.A07(interfaceC05211TmA05);
        }
    }
}
