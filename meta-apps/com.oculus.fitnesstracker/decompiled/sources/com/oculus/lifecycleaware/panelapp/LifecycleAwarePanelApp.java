package com.oculus.lifecycleaware.panelapp;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C03x;
import X.C0C7;
import X.C0C8;
import X.C0CA;
import X.C0CN;
import X.C0CO;
import X.C0CR;
import X.C0SB;
import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelProvider;
import com.oculus.lifecycleaware.viewmodel.LifecycleAwareViewModelStore;
import com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.Locale;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public abstract class LifecycleAwarePanelApp extends AndroidPanelApp implements C0CA, PanelAppViewModelProvider {
    public static final String TAG = "LifecycleAwarePanelApp";
    public final BackgroundThreadExecutor mBgThreadExecutor;
    public final C0SB mLifecycleRegistry;
    public final UiThreadExecutor mUiThreadExecutor;
    public final LifecycleAwareViewModelStore mViewModelStore;

    public abstract long createNativeInstanceImpl();

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public C0CN acquireViewModel(Class cls, C0CO c0co) {
        return new LifecycleAwareViewModelProvider(this, c0co).get(cls);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        throw AnonymousClass000.A0I("createNativeInstanceImpl");
    }

    public void destroyLifecycle() {
        this.mLifecycleRegistry.A07(C0C7.DESTROYED);
    }

    @Override // com.oculus.lifecycleaware.viewmodel.PanelAppViewModelProvider
    public boolean hasViewModel(Class cls) {
        return this.mViewModelStore.containsViewModel(cls);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        this.mLifecycleRegistry.A07(C0C7.CREATED);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        this.mLifecycleRegistry.A07(C0C7.RESUMED);
    }

    public void prepareLifecycleToShow() {
        this.mLifecycleRegistry.A07(C0C7.RESUMED);
    }

    public LifecycleAwarePanelApp(Application application, Context context, Surface surface, Map map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mLifecycleRegistry = new C0SB(this);
        this.mViewModelStore = new LifecycleAwareViewModelStore(this);
        this.mUiThreadExecutor = UiThreadExecutor.getInstance(this);
        this.mBgThreadExecutor = BackgroundThreadExecutor.getInstance(this);
        prepareLifecycleToShow();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        super.destroy();
    }

    public BackgroundThreadExecutor getBgThreadExecutor() {
        return this.mBgThreadExecutor;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public FrameCommandChannel getCommandChannel() {
        return this.mFrameCommandChannel;
    }

    @Override // X.C0CA
    public C0C8 getLifecycle() {
        return this.mLifecycleRegistry;
    }

    public UiThreadExecutor getUiThreadExecutor() {
        return this.mUiThreadExecutor;
    }

    @Override // X.C0CS
    public C0CR getViewModelStore() {
        return this.mViewModelStore;
    }

    public final void preDestroy() {
        destroyLifecycle();
    }

    public void setPanelTitle(String str) {
        JSONObject A0T = AnonymousClass001.A0T();
        try {
            A0T.put(C03x.DISPLAYNAME_FIELD, str);
            this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "controlBarState %s", A0T.toString()));
        } catch (JSONException e) {
            throw AnonymousClass001.A0J("Invalid control bar configuration.", e);
        }
    }
}
