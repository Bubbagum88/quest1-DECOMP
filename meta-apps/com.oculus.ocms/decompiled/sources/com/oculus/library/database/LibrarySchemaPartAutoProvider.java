package com.oculus.library.database;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.library.database.DatabaseModule5de9cff9;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LibrarySchemaPartAutoProvider extends C0FC<LibrarySchemaPart> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new LibrarySchemaPart((LibraryTable) C11i.A02(DatabaseModule5de9cff9.UL_id._UL__ULSEP_com_oculus_library_database_LibraryTable_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
