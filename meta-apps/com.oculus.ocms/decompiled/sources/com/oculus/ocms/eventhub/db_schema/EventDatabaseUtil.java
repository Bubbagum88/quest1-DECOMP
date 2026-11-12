package com.oculus.ocms.eventhub.db_schema;

import android.content.Context;
import kotlin.C05241Tv;
import kotlin.C0Z0;
import kotlin.C1XY;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/EventDatabaseUtil;", "", "()V", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class EventDatabaseUtil {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Nullable
    public static volatile EventDatabase dbInstance;

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bH\u0002J\u000e\u0010\f\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bR\u001c\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\b¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/EventDatabaseUtil$Companion;", "", "()V", "dbInstance", "Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;", "getDbInstance", "()Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;", "setDbInstance", "(Lcom/oculus/ocms/eventhub/db_schema/EventDatabase;)V", "buildDB", "context", "Landroid/content/Context;", "getEventDatabase", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @NotNull
        public final EventDatabase A00(@NotNull Context context) {
            C0Z0.A06(context, 0);
            EventDatabase eventDatabase = EventDatabaseUtil.dbInstance;
            if (eventDatabase == null) {
                synchronized (this) {
                    eventDatabase = EventDatabaseUtil.dbInstance;
                    if (eventDatabase == null) {
                        C1XY c1xyA00 = C05241Tv.A00(context.getApplicationContext(), EventDatabase.class, EventDatabaseConstants.EVENT_DATABASE_NAME);
                        c1xyA00.A06 = false;
                        c1xyA00.A04 = true;
                        eventDatabase = (EventDatabase) c1xyA00.A00();
                        EventDatabaseUtil.dbInstance = eventDatabase;
                    }
                }
            }
            return eventDatabase;
        }
    }
}
