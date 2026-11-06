package com.oculus.library.database;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.database.supplier.AbstractDatabaseSupplier;
import com.oculus.errorreporting.interfaces.IErrorReporter;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_library_database_LibrarySchemaPart_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class LibraryDatabaseSupplier extends AbstractDatabaseSupplier {
    public static final String DATABASE_NAME = "library_database";
    public static volatile LibraryDatabaseSupplier _UL__ULSEP_com_oculus_library_database_LibraryDatabaseSupplier_ULSEP_INSTANCE;

    @Inject
    public LibraryDatabaseSupplier(@UnsafeContextInjection Context context, IErrorReporter iErrorReporter, LibrarySchemaPart librarySchemaPart) {
        super(context, ImmutableList.A06(librarySchemaPart), iErrorReporter, DATABASE_NAME);
    }
}
