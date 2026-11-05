package com.oculus.durableiap;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.database.supplier.AbstractDatabaseSupplier;
import com.oculus.errorreporting.interfaces.IErrorReporter;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_durableiap_DurableIAPSchemaPart_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DurableIAPDatabaseSupplier extends AbstractDatabaseSupplier {
    public static final String DATABASE_NAME = "durable_iap_database";
    public static volatile DurableIAPDatabaseSupplier _UL__ULSEP_com_oculus_durableiap_DurableIAPDatabaseSupplier_ULSEP_INSTANCE;

    @Inject
    public DurableIAPDatabaseSupplier(@UnsafeContextInjection Context context, DurableIAPSchemaPart durableIAPSchemaPart, IErrorReporter iErrorReporter) {
        super(context, ImmutableList.A05(durableIAPSchemaPart), iErrorReporter, DATABASE_NAME);
    }
}
