package com.facebook.react.fabric;

import X.AbstractC24881Fm;
import X.AbstractC38901sV;
import X.C12060fs;
import X.C1t7;
import com.facebook.jni.HybridClassBase;
import com.facebook.react.bridge.NativeMap;
import com.facebook.react.bridge.RuntimeExecutor;
import com.facebook.react.bridge.RuntimeScheduler;
import com.facebook.react.fabric.events.EventBeatManager;

/* loaded from: classes.dex */
public final class FabricUIManagerBinding extends HybridClassBase {
    public static final C1t7 Companion = new C1t7();

    static {
        AbstractC38901sV.A00();
    }

    public FabricUIManagerBinding() {
        initHybrid();
    }

    private final native void initHybrid();

    private final native void installFabricUIManager(RuntimeExecutor runtimeExecutor, RuntimeScheduler runtimeScheduler, FabricUIManager fabricUIManager, EventBeatManager eventBeatManager, ComponentFactory componentFactory);

    private final native void uninstallFabricUIManager();

    public final native void drainPreallocateViewsQueue();

    public final native void driveAnimationBackend(long j);

    public final native void driveCxxAnimations();

    public final native int findNextFocusableElement(int i, int i2, int i3);

    public final native int[] getRelativeAncestorList(int i, int i2);

    public final native void mergeReactRevision(int i);

    public final native void pullAndExecuteTransaction(int i);

    public final void register(RuntimeExecutor runtimeExecutor, RuntimeScheduler runtimeScheduler, FabricUIManager fabricUIManager, EventBeatManager eventBeatManager, ComponentFactory componentFactory) {
        C12060fs.A0P(runtimeExecutor, 0);
        C12060fs.A0P(runtimeScheduler, 1);
        C12060fs.A0P(fabricUIManager, 2);
        C12060fs.A0P(eventBeatManager, 3);
        C12060fs.A0P(componentFactory, 4);
        fabricUIManager.mBinding = this;
        installFabricUIManager(runtimeExecutor, runtimeScheduler, fabricUIManager, eventBeatManager, componentFactory);
        setPixelDensity(AbstractC24881Fm.A00().density);
    }

    public final native void reportMount(int i);

    public final native void setConstraints(int i, float f, float f2, float f3, float f4, float f5, float f6, boolean z, boolean z2);

    public final native void setPixelDensity(float f);

    public final native void startSurface(int i, String str, NativeMap nativeMap);

    public final native void startSurfaceWithConstraints(int i, String str, NativeMap nativeMap, float f, float f2, float f3, float f4, float f5, float f6, boolean z, boolean z2);

    public final native void startSurfaceWithSurfaceHandler(int i, SurfaceHandlerBinding surfaceHandlerBinding, boolean z);

    public final native void stopSurface(int i);

    public final native void stopSurfaceWithSurfaceHandler(SurfaceHandlerBinding surfaceHandlerBinding);

    public final void unregister() {
        uninstallFabricUIManager();
    }
}
