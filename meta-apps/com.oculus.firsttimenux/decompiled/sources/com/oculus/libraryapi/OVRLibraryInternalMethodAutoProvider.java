package com.oculus.libraryapi;

import android.content.Context;
import com.facebook.inject.AbstractProvider;
import com.facebook.inject.BundledAndroidModule;
import com.facebook.inject.FbInjector;
import com.facebook.inject.Ultralight;

/* loaded from: classes.dex */
public class OVRLibraryInternalMethodAutoProvider extends AbstractProvider<OVRLibraryInternal> {
    @Override // javax.inject.Provider
    public OVRLibraryInternal get() {
        Context currentContext = FbInjector.getCurrentContext();
        FbInjector.setCurrentContext(getScopeAwareInjector().getInjectorContext());
        try {
            Ultralight.pushTemporaryInjector(this);
            return OVRLibraryModule.provideOVRLibraryInternal(BundledAndroidModule._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_ACCESS_METHOD(this));
        } finally {
            Ultralight.popTemporaryInjector();
            FbInjector.setCurrentContext(currentContext);
        }
    }
}
