package com.facebook.react.modules.bundleloader;

import X.AbstractC11790tW;
import X.C0Q3;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DevSplitBundleLoader")
/* loaded from: classes.dex */
public final class NativeDevSplitBundleLoaderModule extends AbstractC11790tW {
    public final C0Q3 A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DevSplitBundleLoader";
    }

    public NativeDevSplitBundleLoaderModule(C0QP c0qp, C0Q3 c0q3) {
        super(c0qp);
        this.A00 = c0q3;
    }

    @Override // X.AbstractC11790tW
    public final void loadBundle(String str, Promise promise) {
    }
}
