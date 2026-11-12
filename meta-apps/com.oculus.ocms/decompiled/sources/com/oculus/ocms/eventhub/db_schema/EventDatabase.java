package com.oculus.ocms.eventhub.db_schema;

import androidx.room.Database;
import kotlin.C1XZ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Database(entities = {EventRecord.class}, exportSchema = true, version = 7)
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b'\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H&¨\u0006\u0005"}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;", "Landroidx/room/RoomDatabase;", "()V", "getEventRecordDao", "Lcom/oculus/ocms/eventhub/db_schema/EventRecordDao;", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class EventDatabase extends C1XZ {
    @NotNull
    public final EventRecordDao A0E() {
        EventRecordDao eventRecordDao;
        EventDatabase_Impl eventDatabase_Impl = (EventDatabase_Impl) this;
        if (eventDatabase_Impl._eventRecordDao != null) {
            return eventDatabase_Impl._eventRecordDao;
        }
        synchronized (eventDatabase_Impl) {
            if (eventDatabase_Impl._eventRecordDao == null) {
                eventDatabase_Impl._eventRecordDao = new EventRecordDao_Impl(eventDatabase_Impl);
            }
            eventRecordDao = eventDatabase_Impl._eventRecordDao;
        }
        return eventRecordDao;
    }
}
