package com.facebook.stetho.inspector.elements.android;

import android.app.Application;
import android.os.Handler;
import android.os.Looper;
import com.facebook.stetho.common.ThreadBound;
import com.facebook.stetho.common.Util;
import java.util.List;

/* loaded from: classes.dex */
public final class AndroidDocumentProviderFactory implements ThreadBound {
    public final Application mApplication;
    public final List<Object> mDescriptorProviders;
    public final Handler mHandler;

    public AndroidDocumentProviderFactory(Application application, List<Object> list) {
        Util.throwIfNull(application);
        this.mApplication = application;
        Util.throwIfNull(list);
        this.mDescriptorProviders = list;
        this.mHandler = new Handler(Looper.getMainLooper());
    }

    @Override // com.facebook.stetho.common.ThreadBound
    public void verifyThreadAccess() {
        Util.throwIfNot(Looper.myLooper() == this.mHandler.getLooper());
    }
}
