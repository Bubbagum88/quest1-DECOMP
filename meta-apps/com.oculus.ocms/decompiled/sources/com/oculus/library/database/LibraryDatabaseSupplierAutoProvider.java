package com.oculus.library.database;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import com.oculus.library.database.DatabaseModule5de9cff9;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LibraryDatabaseSupplierAutoProvider extends C0FC<LibraryDatabaseSupplier> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new LibraryDatabaseSupplier(C04790l0.A07(this), (IErrorReporter) C11i.A03(InterfacesModule.UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID, this, null), (LibrarySchemaPart) C11i.A03(DatabaseModule5de9cff9.UL_id._UL__ULSEP_com_oculus_library_database_LibrarySchemaPart_ULSEP_BINDING_ID, this, null));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
