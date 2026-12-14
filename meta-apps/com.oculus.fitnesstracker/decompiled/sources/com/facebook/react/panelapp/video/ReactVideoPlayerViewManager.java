package com.facebook.react.panelapp.video;

import X.AnonymousClass000;
import X.C06650ft;
import X.C0EJ;
import X.C0OD;
import X.C0OL;
import X.C0OR;
import android.media.MediaPlayer;
import android.util.Log;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.video.ReactVideoPlayerViewManager;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.LayoutShadowNode;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactVideoPlayerViewManager extends BaseViewManager {
    public final C0OL A00 = new C0OL(this) { // from class: X.0Cj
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
                case -896505829:
                    if (str.equals("source")) {
                        ((ReactVideoPlayerViewManager) this.A00).setSource(view, (ReadableMap) obj);
                        return;
                    }
                    break;
                case -810883302:
                    if (str.equals("volume")) {
                        ((C0OR) view).setVolume(obj == null ? 1.0d : AnonymousClass001.A00(obj));
                        return;
                    }
                    break;
                case 3327652:
                    if (str.equals("loop")) {
                        ((C0OR) view).setLoop(AnonymousClass000.A1Y(obj, false));
                        return;
                    }
                    break;
                case 553101627:
                    if (str.equals("positionEventThrottle")) {
                        ((ReactVideoPlayerViewManager) this.A00).setPositionEventThrottle(view, obj == null ? 500.0d : AnonymousClass001.A00(obj));
                        return;
                    }
                    break;
                case 1438608771:
                    if (str.equals("autoPlay")) {
                        ((C0OR) view).A02 = AnonymousClass000.A1Y(obj, false);
                        return;
                    }
                    break;
                case 2049757303:
                    if (str.equals("resizeMode")) {
                        ((ReactVideoPlayerViewManager) this.A00).setResizeMode(view, (String) obj);
                        return;
                    }
                    break;
            }
            super.A00(view, obj, str);
        }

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
        public final void A01(View view, String str, ReadableArray readableArray) {
            switch (str.hashCode()) {
                case -1363777274:
                    if (str.equals("seekKeyframe")) {
                        ((C0OR) view).A05(readableArray.getDouble(0));
                        break;
                    }
                    break;
                case 3443508:
                    if (str.equals("play")) {
                        C0OR.A02((C0OR) view);
                        break;
                    }
                    break;
                case 3526264:
                    if (str.equals("seek")) {
                        ((C0OR) view).A04(readableArray.getDouble(0));
                        break;
                    }
                    break;
                case 106440182:
                    if (str.equals("pause")) {
                        ((C0OR) view).A03();
                        break;
                    }
                    break;
            }
        }
    };

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "VideoPlayer";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ ReactShadowNode createShadowNodeInstance() {
        return new LayoutShadowNode();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C0OR(c0od);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return LayoutShadowNode.class;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onDropViewInstance(View view) {
        C0OR c0or = (C0OR) view;
        super.onDropViewInstance(c0or);
        MediaPlayer mediaPlayer = c0or.A09;
        if (mediaPlayer != null) {
            mediaPlayer.release();
        }
        ((C06650ft) c0or.getContext()).A09(c0or);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void receiveCommand(View view, String str, ReadableArray readableArray) {
        C0OR c0or = (C0OR) view;
        switch (str.hashCode()) {
            case -1363777274:
                if (str.equals("seekKeyframe")) {
                    c0or.A05(readableArray.getDouble(0));
                    break;
                }
                break;
            case 3443508:
                if (str.equals("play")) {
                    C0OR.A02(c0or);
                    break;
                }
                break;
            case 3526264:
                if (str.equals("seek")) {
                    c0or.A04(readableArray.getDouble(0));
                    break;
                }
                break;
            case 106440182:
                if (str.equals("pause")) {
                    c0or.A03();
                    break;
                }
                break;
        }
    }

    @ReactProp(name = "autoPlay")
    public /* bridge */ /* synthetic */ void setAutoPlay(View view, boolean z) {
        ((C0OR) view).A02 = z;
    }

    @ReactProp(name = "loop")
    public /* bridge */ /* synthetic */ void setLoop(View view, boolean z) {
        ((C0OR) view).setLoop(z);
    }

    @ReactProp(name = "positionEventThrottle")
    public /* bridge */ /* synthetic */ void setPositionEventThrottle(View view, double d) {
        ((C0OR) view).A00 = (long) d;
    }

    @ReactProp(name = "resizeMode")
    public void setResizeMode(C0OR c0or, String str) {
        C0EJ c0ej;
        if (str.equals("stretch")) {
            c0ej = C0EJ.STRETCH;
        } else {
            if (!str.equals("cover")) {
                Log.e("VideoPlayer", String.format("Resize mode \"%s\" is not supported.", str));
                return;
            }
            c0ej = C0EJ.COVER;
        }
        c0or.setResizeMode(c0ej);
    }

    @ReactProp(name = "source")
    public void setSource(C0OR c0or, ReadableMap readableMap) {
        c0or.setSource(readableMap.hasKey("uri") ? readableMap.getString("uri") : null);
    }

    @ReactProp(name = "volume")
    public /* bridge */ /* synthetic */ void setVolume(View view, double d) {
        ((C0OR) view).setVolume(d);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map getExportedCustomDirectEventTypeConstants() {
        Map exportedCustomDirectEventTypeConstants = super.getExportedCustomDirectEventTypeConstants();
        if (exportedCustomDirectEventTypeConstants == null) {
            exportedCustomDirectEventTypeConstants = AnonymousClass000.A0j();
        }
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("topOnDurationChange", AnonymousClass000.A0l("registrationName", "onDurationChange"));
        A0j.put("topOnEnd", AnonymousClass000.A0l("registrationName", "onEnd"));
        A0j.put("topOnPause", AnonymousClass000.A0l("registrationName", "onPause"));
        A0j.put("topOnPlay", AnonymousClass000.A0l("registrationName", "onPlay"));
        A0j.put("topOnPositionChange", AnonymousClass000.A0l("registrationName", "onPositionChange"));
        A0j.put("topOnSeek", AnonymousClass000.A0l("registrationName", "onSeek"));
        exportedCustomDirectEventTypeConstants.putAll(A0j);
        return exportedCustomDirectEventTypeConstants;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void updateExtraData(View view, Object obj) {
    }

    @ReactProp(name = "autoPlay")
    public void setAutoPlay(C0OR c0or, boolean z) {
        c0or.A02 = z;
    }

    @ReactProp(name = "loop")
    public void setLoop(C0OR c0or, boolean z) {
        c0or.setLoop(z);
    }

    @ReactProp(name = "positionEventThrottle")
    public void setPositionEventThrottle(C0OR c0or, double d) {
        c0or.A00 = (long) d;
    }

    @ReactProp(name = "volume")
    public void setVolume(C0OR c0or, double d) {
        c0or.setVolume(d);
    }
}
