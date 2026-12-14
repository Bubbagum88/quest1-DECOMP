package com.facebook.react.panelapp.ocimmersivemediaplayer;

import X.AnonymousClass000;
import X.C01860Id;
import X.C0OD;
import X.C0OL;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.ocimmersivemediaplayer.OCImmersiveMediaPlayerViewManager;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.oculus.video.ImmersiveMediaView;
import com.oculus.video.MediaConstants;
import com.oculus.video.VideoModule;
import com.oculus.video.controller.MediaControlsViewModel;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class OCImmersiveMediaPlayerViewManager extends ViewGroupManager {
    public final C0OL A00 = new C0OL(this) { // from class: X.0Cr
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
        java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
        	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
         */
        @Override // X.C0OL
        public final void A00(View view, Object obj, String str) {
            switch (str.hashCode()) {
                case -1969960369:
                    if (str.equals("projection")) {
                        ((OCImmersiveMediaPlayerViewManager) this.A00).setProjection(view, (ReadableMap) obj);
                        return;
                    }
                    break;
                case -896505829:
                    if (str.equals("source")) {
                        ((OCImmersiveMediaPlayerViewManager) this.A00).setSource(view, (ReadableMap) obj);
                        return;
                    }
                    break;
                case 3532159:
                    if (str.equals("skip")) {
                        ((OCImmersiveMediaPlayerViewManager) this.A00).setSkip(view, (ReadableMap) obj);
                        return;
                    }
                    break;
                case 104264043:
                    if (str.equals("muted")) {
                        ((OCImmersiveMediaPlayerViewManager) this.A00).setMuted(view, AnonymousClass000.A1Y(obj, false));
                        return;
                    }
                    break;
            }
            super.A00(view, obj, str);
        }
    };

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "OCImmersiveMediaPlayer";
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
    }

    public static final ImmersiveMediaView A00(C0OD c0od) {
        MediaAppDecorator mediaAppDecorator = (MediaAppDecorator) c0od.A04(MediaAppDecorator.class);
        C01860Id.A02(mediaAppDecorator);
        ImmersiveMediaView immersiveMediaView = new ImmersiveMediaView(c0od, null);
        immersiveMediaView.init(mediaAppDecorator, true);
        return immersiveMediaView;
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ void addView(View view, View view2, int i) {
        ((ViewGroup) view).addView(view2, i);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A00;
    }

    @ReactProp(name = "projection")
    public void setProjection(ImmersiveMediaView immersiveMediaView, ReadableMap readableMap) {
        if (readableMap != null) {
            boolean z = readableMap.hasKey("showSelector") ? readableMap.getBoolean("showSelector") : false;
            String string = readableMap.getString("type");
            immersiveMediaView.getMediaControls().isSupportProjections().setValue(new MediaControlsViewModel.ProjectionHint(z, null));
            if (string != null) {
                immersiveMediaView.forceProjection(MediaConstants.Projection.valueOf(string));
            }
        }
    }

    @ReactProp(name = "skip")
    public void setSkip(ImmersiveMediaView immersiveMediaView, ReadableMap readableMap) {
        if (readableMap != null) {
            boolean z = readableMap.hasKey("show") ? readableMap.getBoolean("show") : true;
            if (readableMap.hasKey("type")) {
                immersiveMediaView.getMediaControls().getSkipValue().setValue(Integer.valueOf("10s".equals(readableMap.getString("type")) ? 10000 : 15000));
            }
            immersiveMediaView.getMediaControls().getSkipButtonsVisible().setValue(Boolean.valueOf(z));
        }
    }

    @ReactProp(name = "source")
    public void setSource(ImmersiveMediaView immersiveMediaView, ReadableMap readableMap) {
        String string;
        if (readableMap == null || (string = readableMap.getString("uri")) == null) {
            return;
        }
        readableMap.getString("dashManifest");
        immersiveMediaView.play(string, readableMap.hasKey("isVideo") ? readableMap.getBoolean("isVideo") : true);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return A00(c0od);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map getExportedCustomDirectEventTypeConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("topOnEnd", AnonymousClass000.A0l("registrationName", "onEnd"));
        A0j.put("topOnPause", AnonymousClass000.A0l("registrationName", "onPause"));
        A0j.put("topOnPlay", AnonymousClass000.A0l("registrationName", "onPlay"));
        return A0j;
    }

    @ReactProp(defaultBoolean = false, name = "muted")
    public void setMuted(ImmersiveMediaView immersiveMediaView, boolean z) {
        VideoModule videoModule = immersiveMediaView.getVideoModule();
        if (videoModule != null) {
            videoModule.changeVolume(null, z);
        }
    }
}
