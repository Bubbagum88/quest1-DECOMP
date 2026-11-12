package com.facebook.react.panelapp.ocphoto360panelviewer;

import X.AnonymousClass000;
import X.C12060fs;
import X.C12230gM;
import X.C2GH;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import android.widget.FrameLayout;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Map;

/* loaded from: classes.dex */
public final class OCPhoto360PanelViewerViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public OCPhoto360PanelViewerViewManager() {
        super(null);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<FrameLayout> A0P() {
        return new C2GH(this);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0y();
        }
        mapA0S.put("topReadyForRendering", C12230gM.A02("registrationName", "onReadyForRendering"));
        mapA0S.put("topRendererFrameDrawn", C12230gM.A02("registrationName", "onRendererFrameDrawn"));
        mapA0S.put("topError", C12230gM.A02("registrationName", "onError"));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0f(View view, float f) {
        C12060fs.A0P(view, 0);
    }

    @ReactProp(defaultBoolean = true, name = "allowMotionUpdates")
    public void setAllowMotionUpdates(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultFloat = 0.0f, name = "borderRadius")
    public void setBorderRadius(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultInt = 2048, name = "croppedAreaImageHeightPixels")
    public void setCroppedAreaImageHeightPixels(FrameLayout frameLayout, int i) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultInt = 4096, name = "croppedAreaImageWidthPixels")
    public void setCroppedAreaImageWidthPixels(FrameLayout frameLayout, int i) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultInt = 0, name = "croppedAreaLeftPixels")
    public void setCroppedAreaLeftPixels(FrameLayout frameLayout, int i) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultInt = 0, name = "croppedAreaTopPixels")
    public void setCroppedAreaTopPixels(FrameLayout frameLayout, int i) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(name = "customMaxPitch")
    public void setCustomMaxPitch(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(name = "customMaxYaw")
    public void setCustomMaxYaw(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(name = "customMinPitch")
    public void setCustomMinPitch(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(name = "customMinYaw")
    public void setCustomMinYaw(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = false, name = "disableCustomBounds")
    public void setDisableCustomBounds(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = false, name = "enableJoystickControls")
    public void setEnableJoystickControls(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = false, name = "enableParallax")
    public void setEnableParallax(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = false, name = "enableStereoForMono")
    public void setEnableStereoForMono(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = false, name = "enableStereoTranslation")
    public void setEnableStereoTranslation(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = true, name = "enableTouch")
    public void setEnableTouch(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = false, name = "enableTrueStereo")
    public void setEnableTrueStereo(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = false, name = "forceMono")
    public void setForceMono(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultInt = 2048, name = "fullPanoHeightPixels")
    public void setFullPanoHeightPixels(FrameLayout frameLayout, int i) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultInt = 4096, name = "fullPanoWidthPixels")
    public void setFullPanoWidthPixels(FrameLayout frameLayout, int i) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultDouble = 0.0d, name = "initialViewHeadingDegrees")
    public void setInitialViewHeadingDegrees(FrameLayout frameLayout, double d) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultDouble = 0.0d, name = "initialViewPitchDegrees")
    public void setInitialViewPitchDegrees(FrameLayout frameLayout, double d) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultDouble = 75.0d, name = "initialViewVerticalFov")
    public void setInitialViewVerticalFov(FrameLayout frameLayout, double d) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultFloat = 1.0f, name = "parallaxPitchSensitivity")
    public void setParallaxPitchSensitivity(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultFloat = 1.0f, name = "parallaxYawSensitivity")
    public void setParallaxYawSensitivity(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultFloat = 0.0f, name = "percentageFromTop")
    public void setPercentageFromTop(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultInt = 0, name = "popOut")
    public void setPopOut(FrameLayout frameLayout, int i) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultDouble = 0.0d, name = "posePitchDegrees")
    public void setPosePitchDegrees(FrameLayout frameLayout, double d) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultDouble = 0.0d, name = "poseRollDegrees")
    public void setPoseRollDegrees(FrameLayout frameLayout, double d) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(name = "projectionType")
    public void setProjectionType(FrameLayout frameLayout, String str) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultFloat = 0.0f, name = "scrollDirection")
    public void setScrollDirection(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultBoolean = true, name = "shouldOpenPhotoViewer")
    public void setShouldOpenPhotoViewer(FrameLayout frameLayout, boolean z) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(name = "source")
    public void setSource(FrameLayout frameLayout, ReadableMap readableMap) {
        C12060fs.A0P(frameLayout, 0);
        if (readableMap != null) {
            readableMap.getString("uri");
            readableMap.getString("projection");
        }
    }

    @ReactProp(name = "stereoLayerName")
    public void setStereoLayerName(FrameLayout frameLayout, String str) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultFloat = 0.5f, name = "stereoMonoYawSeparation")
    public void setStereoMonoYawSeparation(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(defaultFloat = 0.1f, name = "stereoTranslationSeparation")
    public void setStereoTranslationSeparation(FrameLayout frameLayout, float f) {
        C12060fs.A0P(frameLayout, 0);
    }

    @ReactProp(name = "trueStereoLayout")
    public void setTrueStereoLayout(FrameLayout frameLayout, String str) {
        C12060fs.A0P(frameLayout, 0);
    }
}
