package com.oculus.libraryapi;

import X.AbstractC16931cR;
import X.AbstractC16961d6;
import X.AbstractC17091da;
import X.AnonymousClass001;
import X.C01860Id;
import X.C0Rj;
import X.C17021dH;
import X.C1dP;
import X.InterfaceC17041dK;
import android.app.Application;
import android.content.Context;
import com.facebook.ultralight.UL;
import javax.inject.Provider;

/* loaded from: classes2.dex */
public class OVRLibraryModule extends AbstractC17091da {
    public static volatile OVRLibraryInternal _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_INSTANCE;
    public static volatile OVRLibrary _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_INSTANCE;
    public static final Object _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_LOCK = AnonymousClass001.A0F();
    public static final Object _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_LOCK = AnonymousClass001.A0F();

    public final class UL_id {
        public static final int _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID;
    }

    public static final C0Rj _UL__ULSEP_com_facebook_inject_Lazy_ULLT_com_oculus_libraryapi_OVRLibraryInternal_ULGT__ULSEP_ACCESS_METHOD(InterfaceC17041dK interfaceC17041dK) {
        return new C17021dH(interfaceC17041dK, UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID);
    }

    public static final C0Rj _UL__ULSEP_com_facebook_inject_Lazy_ULLT_com_oculus_libraryapi_OVRLibrary_ULGT__ULSEP_ACCESS_METHOD(InterfaceC17041dK interfaceC17041dK) {
        return new C17021dH(interfaceC17041dK, UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID);
    }

    public static final OVRLibraryInternal _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_ACCESS_METHOD(InterfaceC17041dK interfaceC17041dK) {
        return (OVRLibraryInternal) UL.factorymap.get(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID, interfaceC17041dK, (Object) null);
    }

    public static final OVRLibraryInternal _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_FACTORY_METHOD(int i, InterfaceC17041dK interfaceC17041dK, Object obj) {
        Object A00;
        if (obj == null || !(obj instanceof Application)) {
            int i2 = UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID;
            C01860Id.A02(AbstractC16961d6.A00);
            A00 = AbstractC16931cR.A00(interfaceC17041dK, i2);
        } else {
            if (i == UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID) {
                return new OVRLibraryInternal(C1dP.A00(interfaceC17041dK));
            }
            A00 = AbstractC16931cR.A00(interfaceC17041dK, UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID);
        }
        return (OVRLibraryInternal) A00;
    }

    public static final OVRLibrary _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_ACCESS_METHOD(InterfaceC17041dK interfaceC17041dK) {
        return (OVRLibrary) UL.factorymap.get(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID, interfaceC17041dK, (Object) null);
    }

    public static final OVRLibrary _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_FACTORY_METHOD(int i, InterfaceC17041dK interfaceC17041dK, Object obj) {
        Object A00;
        if (obj == null || !(obj instanceof Application)) {
            int i2 = UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID;
            C01860Id.A02(AbstractC16961d6.A00);
            A00 = AbstractC16931cR.A00(interfaceC17041dK, i2);
        } else {
            if (i == UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID) {
                return new OVRLibrary(C1dP.A00(interfaceC17041dK));
            }
            A00 = AbstractC16931cR.A00(interfaceC17041dK, UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID);
        }
        return (OVRLibrary) A00;
    }

    public static final Provider _UL__ULSEP_javax_inject_Provider_ULLT_com_oculus_libraryapi_OVRLibraryInternal_ULGT__ULSEP_ACCESS_METHOD(InterfaceC17041dK interfaceC17041dK) {
        return new C17021dH(interfaceC17041dK, UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID);
    }

    public static final Provider _UL__ULSEP_javax_inject_Provider_ULLT_com_oculus_libraryapi_OVRLibrary_ULGT__ULSEP_ACCESS_METHOD(InterfaceC17041dK interfaceC17041dK) {
        return new C17021dH(interfaceC17041dK, UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID);
    }

    public static OVRLibrary provideOVRLibrary(Context context) {
        return new OVRLibrary(context);
    }

    @Deprecated
    public static OVRLibraryInternal provideOVRLibraryInternal(Context context) {
        return new OVRLibraryInternal(context);
    }
}
