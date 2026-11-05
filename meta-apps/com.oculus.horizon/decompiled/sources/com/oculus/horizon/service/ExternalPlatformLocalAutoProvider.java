package com.oculus.horizon.service;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.libraryapi.OVRLibraryModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ExternalPlatformLocalAutoProvider extends AbstractC008808k<ExternalPlatformLocal> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ExternalPlatformLocal m93get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new ExternalPlatformLocal((OVRLibrary) C08570qg.A02(OVRLibraryModule.UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
