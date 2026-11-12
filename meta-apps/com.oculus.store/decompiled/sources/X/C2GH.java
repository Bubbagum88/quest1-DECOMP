package X;

import android.view.View;
import android.widget.FrameLayout;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.ocphoto360panelviewer.OCPhoto360PanelViewerViewManager;

/* renamed from: X.2GH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GH extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        String str2;
        switch (str.hashCode()) {
            case -2096224850:
                str2 = "initialViewVerticalFov";
                break;
            case -2057610876:
                str2 = "croppedAreaImageWidthPixels";
                break;
            case -2025752480:
                str2 = "croppedAreaLeftPixels";
                break;
            case -2013715449:
                str2 = "shouldOpenPhotoViewer";
                break;
            case -1766305527:
                str2 = "enableTrueStereo";
                break;
            case -1630639314:
                str2 = "initialViewHeadingDegrees";
                break;
            case -1617777813:
                str2 = "allowMotionUpdates";
                break;
            case -1588836266:
                str2 = "enableStereoTranslation";
                break;
            case -1501454479:
                str2 = "enableStereoForMono";
                break;
            case -1439517960:
                str2 = "posePitchDegrees";
                break;
            case -1439120516:
                str2 = "enableTouch";
                break;
            case -1359856715:
                str2 = "enableJoystickControls";
                break;
            case -1144045546:
                str2 = "croppedAreaTopPixels";
                break;
            case -1131558923:
                str2 = "fullPanoHeightPixels";
                break;
            case -982575299:
                str2 = "popOut";
                break;
            case -896505829:
                if (str.equals("source")) {
                    ((OCPhoto360PanelViewerViewManager) this.A00).setSource((FrameLayout) view, (ReadableMap) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -503954589:
                str2 = "croppedAreaImageHeightPixels";
                break;
            case -134316719:
                str2 = "percentageFromTop";
                break;
            case -81153436:
                str2 = "stereoLayerName";
                break;
            case 92749471:
                str2 = "customMinPitch";
                break;
            case 198601020:
                str2 = "customMaxYaw";
                break;
            case 205691278:
                str2 = "customMinYaw";
                break;
            case 584788927:
                str2 = "stereoTranslationSeparation";
                break;
            case 695477913:
                str2 = "poseRollDegrees";
                break;
            case 1053642279:
                str2 = "parallaxYawSensitivity";
                break;
            case 1134628393:
                str2 = "projectionType";
                break;
            case 1247279794:
                str2 = "fullPanoWidthPixels";
                break;
            case 1258646128:
                str2 = "initialViewPitchDegrees";
                break;
            case 1349188574:
                if (str.equals("borderRadius")) {
                    this.A00.A0f(view, C2F6.A00(obj, 0.0f));
                    return;
                }
                super.AMK(view, obj, str);
            case 1515291706:
                str2 = "enableParallax";
                break;
            case 1527827566:
                str2 = "forceMono";
                break;
            case 1584630256:
                str2 = "trueStereoLayout";
                break;
            case 1614714674:
                str2 = "scrollDirection";
                break;
            case 1694621430:
                str2 = "parallaxPitchSensitivity";
                break;
            case 1751033818:
                str2 = "stereoMonoYawSeparation";
                break;
            case 1868946125:
                str2 = "customMaxPitch";
                break;
            case 2010755214:
                str2 = "disableCustomBounds";
                break;
            default:
                super.AMK(view, obj, str);
        }
        if (str.equals(str2)) {
            C12060fs.A0P(view, 0);
            return;
        }
        super.AMK(view, obj, str);
    }
}
