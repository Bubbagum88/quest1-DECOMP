package com.oculus.fitnesstracker.database.datasync;

import X.C000200j;
import android.content.ContentValues;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.fitnesstracker.FitnessToaster$$ExternalSyntheticBackport0;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncContract;

/* loaded from: classes2.dex */
public class FitnessDataSyncInfo {
    public long mLastSyncedDataTimestamp;
    public long mLastSyncedGoalsTimestamp;
    public String mReceiverDeviceUuid;

    public ContentValues toContentValues() {
        ContentValues contentValues = new ContentValues();
        contentValues.put(FitnessDataSyncContract.DataSync.RECEIVER_DEVICE_UUID, this.mReceiverDeviceUuid);
        contentValues.put(FitnessDataSyncContract.DataSync.LAST_SYNCED_DATA_TIMESTAMP, Long.valueOf(this.mLastSyncedDataTimestamp));
        contentValues.put(FitnessDataSyncContract.DataSync.LAST_SYNCED_GOALS_TIMESTAMP, Long.valueOf(this.mLastSyncedGoalsTimestamp));
        return contentValues;
    }

    public String toString() {
        return StringFormatUtil.formatStrLocaleSafe("DataSyncInfo{%s}", FitnessToaster$$ExternalSyntheticBackport0.m(",", new String[]{C000200j.A0E("receiverDeviceUuid=", this.mReceiverDeviceUuid), C000200j.A0D("lastSyncedDataTimestamp=", this.mLastSyncedDataTimestamp), C000200j.A0D("lastSyncedGoalsTimestamp=", this.mLastSyncedGoalsTimestamp)}));
    }

    public FitnessDataSyncInfo(String str, long j, long j2) {
        this.mReceiverDeviceUuid = str;
        this.mLastSyncedDataTimestamp = j;
        this.mLastSyncedGoalsTimestamp = j2;
    }

    public long getLastSyncedDataTimestamp() {
        return this.mLastSyncedDataTimestamp;
    }

    public long getLastSyncedGoalsTimestamp() {
        return this.mLastSyncedGoalsTimestamp;
    }

    public String getReceiverDeviceUuid() {
        return this.mReceiverDeviceUuid;
    }
}
