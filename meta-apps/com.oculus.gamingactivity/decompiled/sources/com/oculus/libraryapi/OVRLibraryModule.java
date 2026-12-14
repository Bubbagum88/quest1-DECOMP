package com.oculus.libraryapi;

import android.content.Context;
import com.facebook.inject.AbstractLibraryModule;
import com.facebook.inject.ApplicationScopeClassInit;
import com.facebook.inject.BundledAndroidModule;
import com.facebook.inject.FbInjector;
import com.facebook.inject.InjectorLike;
import com.facebook.inject.Lazy;
import com.facebook.inject.UltralightSingletonProvider;
import com.facebook.ultralight.UL;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class OVRLibraryModule extends AbstractLibraryModule {
    private static volatile OVRLibraryInternal _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_INSTANCE;
    private static volatile OVRLibrary _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_INSTANCE;
    private static final Object _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_LOCK = new Object();
    private static final Object _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_LOCK = new Object();

    public static final class UL_id {
        public static final int _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID;
    }

    public static final Lazy _UL__ULSEP_com_facebook_inject_Lazy_ULLT_com_oculus_libraryapi_OVRLibraryInternal_ULGT__ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return UltralightSingletonProvider.get$6d439ad3(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID, injectorLike);
    }

    public static final Lazy _UL__ULSEP_com_facebook_inject_Lazy_ULLT_com_oculus_libraryapi_OVRLibrary_ULGT__ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return UltralightSingletonProvider.get$6d439ad3(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID, injectorLike);
    }

    public static final OVRLibraryInternal _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return (OVRLibraryInternal) UL.factorymap.get(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID, injectorLike, (Object) null);
    }

    public static final OVRLibraryInternal _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_FACTORY_METHOD(InjectorLike injectorLike, Object obj) {
        if (_UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_INSTANCE == null) {
            synchronized (_UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_LOCK) {
                ApplicationScopeClassInit start = ApplicationScopeClassInit.start(_UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_INSTANCE, injectorLike);
                if (start != null) {
                    Context currentContext = FbInjector.getCurrentContext();
                    FbInjector.setCurrentContext(FbInjector.getApplication());
                    try {
                        _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_INSTANCE = provideOVRLibraryInternal(BundledAndroidModule._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_ACCESS_METHOD(injectorLike.getApplicationInjector()));
                        start.finish();
                        FbInjector.setCurrentContext(currentContext);
                    } catch (Throwable th) {
                        start.finish();
                        FbInjector.setCurrentContext(currentContext);
                        throw th;
                    }
                }
            }
        }
        return _UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_INSTANCE;
    }

    public static final OVRLibrary _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return (OVRLibrary) UL.factorymap.get(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID, injectorLike, (Object) null);
    }

    public static final OVRLibrary _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_FACTORY_METHOD(InjectorLike injectorLike, Object obj) {
        if (_UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_INSTANCE == null) {
            synchronized (_UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_LOCK) {
                ApplicationScopeClassInit start = ApplicationScopeClassInit.start(_UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_INSTANCE, injectorLike);
                if (start != null) {
                    Context currentContext = FbInjector.getCurrentContext();
                    FbInjector.setCurrentContext(FbInjector.getApplication());
                    try {
                        _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_INSTANCE = provideOVRLibrary(BundledAndroidModule._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_ACCESS_METHOD(injectorLike.getApplicationInjector()));
                        start.finish();
                        FbInjector.setCurrentContext(currentContext);
                    } catch (Throwable th) {
                        start.finish();
                        FbInjector.setCurrentContext(currentContext);
                        throw th;
                    }
                }
            }
        }
        return _UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_INSTANCE;
    }

    public static final Provider _UL__ULSEP_javax_inject_Provider_ULLT_com_oculus_libraryapi_OVRLibraryInternal_ULGT__ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return UltralightSingletonProvider.get$6d439ad3(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibraryInternal_ULSEP_BINDING_ID, injectorLike);
    }

    public static final Provider _UL__ULSEP_javax_inject_Provider_ULLT_com_oculus_libraryapi_OVRLibrary_ULGT__ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return UltralightSingletonProvider.get$6d439ad3(UL_id._UL__ULSEP_com_oculus_libraryapi_OVRLibrary_ULSEP_BINDING_ID, injectorLike);
    }

    @Deprecated
    static OVRLibraryInternal provideOVRLibraryInternal(Context context) {
        return new OVRLibraryInternal(context);
    }

    static OVRLibrary provideOVRLibrary(Context context) {
        return new OVRLibrary(context);
    }
}
