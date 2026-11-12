package com.oculus.autoupdates.database;

import android.app.Application;
import android.database.Cursor;
import android.database.CursorWrapper;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.oculus.autoupdates.AutoUpdateExecutor;
import com.oculus.autoupdates.database.AutoUpdatesDBContract;
import javax.inject.Inject;
import kotlin.InterfaceExecutorServiceC03850iE;

@Dependencies({"_UL__ULSEP_com_oculus_autoupdates_database_AutoUpdatesDBHelper_ULSEP_BINDING_ID", "_UL__ULSEP_com_google_common_util_concurrent_ListeningExecutorService_ULSEP_com_oculus_autoupdates_AutoUpdateExecutor_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class AutoUpdatesDBManager {
    public static volatile AutoUpdatesDBManager _UL__ULSEP_com_oculus_autoupdates_database_AutoUpdatesDBManager_ULSEP_INSTANCE;
    public final AutoUpdatesDBHelper mAutoUpdatesDBHelper;
    public final InterfaceExecutorServiceC03850iE mUpdateService;

    public final AutoUpdateRecord A00(String str, int i) {
        AutoUpdateRecord autoUpdateRecord;
        AutoUpdateRecordCursorWrapper autoUpdateRecordCursorWrapper = new AutoUpdateRecordCursorWrapper(this.mAutoUpdatesDBHelper.getWritableDatabase().query("autoupdates", null, "package_name = ? AND version_code = ?", new String[]{str, String.valueOf(i)}, null, null, null));
        try {
            if (autoUpdateRecordCursorWrapper.getCount() == 0) {
                autoUpdateRecord = null;
            } else {
                autoUpdateRecordCursorWrapper.moveToFirst();
                autoUpdateRecord = new AutoUpdateRecord(autoUpdateRecordCursorWrapper.getString(autoUpdateRecordCursorWrapper.getColumnIndex("package_name")), autoUpdateRecordCursorWrapper.getInt(autoUpdateRecordCursorWrapper.getColumnIndex("version_code")), autoUpdateRecordCursorWrapper.getInt(autoUpdateRecordCursorWrapper.getColumnIndex(AutoUpdatesDBContract.AutoUpdatesDBTable.COLS.ATTEMPTS)));
            }
            return autoUpdateRecord;
        } finally {
            autoUpdateRecordCursorWrapper.close();
        }
    }

    @Inject
    public AutoUpdatesDBManager(InterfaceExecutorServiceC03850iE interfaceExecutorServiceC03850iE, @AutoUpdateExecutor AutoUpdatesDBHelper autoUpdatesDBHelper) {
        this.mAutoUpdatesDBHelper = autoUpdatesDBHelper;
        this.mUpdateService = interfaceExecutorServiceC03850iE;
    }

    public static class AutoUpdateRecordCursorWrapper extends CursorWrapper {
        public AutoUpdateRecordCursorWrapper(Cursor cursor) {
            super(cursor);
        }
    }
}
