package com.oculus.errorreporting;

import android.content.Context;
import com.facebook.inject.AbstractProvider;
import com.facebook.inject.FbInjector;
import com.facebook.inject.Ultralight;
import com.oculus.errorreporting.interfaces.IErrorReporter;

/* loaded from: classes.dex */
public class IErrorReporterMethodAutoProvider extends AbstractProvider<IErrorReporter> {
    @Override // javax.inject.Provider
    public IErrorReporter get() {
        Context currentContext = FbInjector.getCurrentContext();
        FbInjector.setCurrentContext(getScopeAwareInjector().getInjectorContext());
        try {
            Ultralight.pushTemporaryInjector(this);
            return ErrorReportingModule.provideFbErrorReporter();
        } finally {
            Ultralight.popTemporaryInjector();
            FbInjector.setCurrentContext(currentContext);
        }
    }
}
