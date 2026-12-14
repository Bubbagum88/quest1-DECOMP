package com.oculus.fitnesstracker.database.datasync;

import X.C06910gm;
import X.C06920gn;
import android.database.Cursor;
import android.provider.BaseColumns;

/* loaded from: classes2.dex */
public class FitnessDataSyncContract {

    public class DataSync implements BaseColumns {
        public static final String TABLE_NAME = "data_sync";
        public static final String RECEIVER_DEVICE_UUID = "receiverDeviceUuid";
        public static final String LAST_SYNCED_DATA_TIMESTAMP = "lastSyncedDataTimestamp";
        public static final String LAST_SYNCED_GOALS_TIMESTAMP = "lastSyncedGoalsTimestamp";
        public static final String[] TABLE_COLUMNS = {RECEIVER_DEVICE_UUID, LAST_SYNCED_DATA_TIMESTAMP, LAST_SYNCED_GOALS_TIMESTAMP};

        public static FitnessDataSyncInfo getDataSyncInfoFromCursor(Cursor cursor) {
            return new FitnessDataSyncInfo(C06910gm.A0g(cursor, RECEIVER_DEVICE_UUID), C06920gn.A0D(cursor, LAST_SYNCED_DATA_TIMESTAMP), C06920gn.A0D(cursor, LAST_SYNCED_GOALS_TIMESTAMP));
        }
    }
}
