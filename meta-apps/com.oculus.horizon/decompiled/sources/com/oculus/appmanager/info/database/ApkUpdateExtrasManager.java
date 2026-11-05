package com.oculus.appmanager.info.database;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.oculus.appmanager.info.schema.ApkUpdateExtrasContract;
import com.oculus.extras.manager.AbstractExtrasManager;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_com_oculus_appmanager_info_database_ApkUpdateDatabaseSupplier_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ApkUpdateExtrasManager extends AbstractExtrasManager {
    public static volatile ApkUpdateExtrasManager _UL__ULSEP_com_oculus_appmanager_info_database_ApkUpdateExtrasManager_ULSEP_INSTANCE;

    @Inject
    public ApkUpdateExtrasManager(ApkUpdateDatabaseSupplier apkUpdateDatabaseSupplier) {
        super(apkUpdateDatabaseSupplier, ApkUpdateExtrasContract.ExtrasTable.NAME, ApkUpdateExtrasContract.ExtrasTable.Columns.APK_UPDATE_ID.mName, ApkUpdateExtrasContract.ExtrasTable.Columns.EXTRA_KEY.mName, ApkUpdateExtrasContract.ExtrasTable.Columns.EXTRA_VALUE.mName);
    }
}
