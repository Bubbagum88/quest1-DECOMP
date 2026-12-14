package com.oculus.errorreporting;

import android.content.Context;
import com.facebook.inject.AbstractLibraryModule;
import com.facebook.inject.ApplicationScopeClassInit;
import com.facebook.inject.FbInjector;
import com.facebook.inject.InjectorLike;
import com.facebook.inject.Lazy;
import com.facebook.inject.UltralightLazy;
import com.facebook.inject.UltralightProvider;
import com.facebook.ultralight.UL;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class ErrorReportingModule extends AbstractLibraryModule {
    private static volatile IErrorReporter _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_INSTANCE;
    private static final Object _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_LOCK = new Object();

    public static final class UL_id {
        public static final int _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID;
    }

    public static final Lazy _UL__ULSEP_com_facebook_inject_Lazy_ULLT_com_oculus_errorreporting_interfaces_IErrorReporter_ULGT__ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return UltralightLazy.get$af8e3f9(UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID, injectorLike);
    }

    public static final Provider _UL__ULSEP_javax_inject_Provider_ULLT_com_oculus_errorreporting_interfaces_IErrorReporter_ULGT__ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return UltralightProvider.get$4a3e181c(UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID, injectorLike);
    }

    public static final IErrorReporter _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return (IErrorReporter) UL.factorymap.get(UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID, injectorLike, (Object) null);
    }

    public static final IErrorReporter _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_FACTORY_METHOD(InjectorLike injectorLike, Object obj) {
        if (_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_INSTANCE == null) {
            synchronized (_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_LOCK) {
                ApplicationScopeClassInit start = ApplicationScopeClassInit.start(_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_INSTANCE, injectorLike);
                if (start != null) {
                    Context currentContext = FbInjector.getCurrentContext();
                    FbInjector.setCurrentContext(FbInjector.getApplication());
                    try {
                        injectorLike.getApplicationInjector();
                        _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_INSTANCE = provideFbErrorReporter();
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
        return _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_INSTANCE;
    }

    static IErrorReporter provideFbErrorReporter() {
        return ErrorReporter.getInstance();
    }
}
