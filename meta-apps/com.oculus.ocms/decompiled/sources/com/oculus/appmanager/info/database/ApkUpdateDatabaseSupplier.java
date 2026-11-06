package com.oculus.appmanager.info.database;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.schema.ApkUpdateSchemaPart;
import com.oculus.database.supplier.AbstractDatabaseSupplier;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_appmanager_info_schema_ApkUpdateSchemaPart_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ApkUpdateDatabaseSupplier extends AbstractDatabaseSupplier {
    public static final String DATABASE_NAME = "apk_update_service";
    public static volatile ApkUpdateDatabaseSupplier _UL__ULSEP_com_oculus_appmanager_info_database_ApkUpdateDatabaseSupplier_ULSEP_INSTANCE;

    @Inject
    public ApkUpdateDatabaseSupplier(@UnsafeContextInjection Context context, ApkUpdateSchemaPart apkUpdateSchemaPart, IErrorReporter iErrorReporter) {
        super(context, ImmutableList.A06(apkUpdateSchemaPart), iErrorReporter, DATABASE_NAME);
    }
}
