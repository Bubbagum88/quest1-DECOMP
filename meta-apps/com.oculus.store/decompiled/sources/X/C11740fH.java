package X;

import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.panelapp.ocherovideoplayer.OCHeroVideoPlayerViewManager;

/* renamed from: X.0fH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11740fH extends C2F6 {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.C2F6, X.InterfaceC12320gf
    public final void AMK(View view, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -1744638215:
                if (str.equals("placeholderUri")) {
                    c = 0;
                    break;
                }
                super.AMK(view, obj, str);
            case -1439120516:
                if (str.equals("enableTouch")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setEnableTouch((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : true);
                    return;
                }
                super.AMK(view, obj, str);
            case -1359856715:
                if (str.equals("enableJoystickControls")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setEnableJoystickControls((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case -1235341634:
                if (str.equals("dualFrameExecutionEligible")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setDualFrameExecutionEligible((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case -982575299:
                if (str.equals("popOut")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setPopOut((C11590f0) view, obj != null ? ((Number) obj).intValue() : 0);
                    return;
                }
                super.AMK(view, obj, str);
            case -959732414:
                if (str.equals("stereoLayout")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setStereoLayout((C11590f0) view, obj == null ? "mono" : (String) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -930295060:
                if (str.equals("playbackSpeed")) {
                    c = 6;
                    break;
                }
                super.AMK(view, obj, str);
            case -896505829:
                if (str.equals("source")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setSource((C11590f0) view, (ReadableMap) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case -810883302:
                if (str.equals("volume")) {
                    c = '\b';
                    break;
                }
                super.AMK(view, obj, str);
            case -192458974:
                if (str.equals("spatializerModelId")) {
                    c = '\t';
                    break;
                }
                super.AMK(view, obj, str);
            case -81153436:
                if (str.equals("stereoLayerName")) {
                    c = '\n';
                    break;
                }
                super.AMK(view, obj, str);
            case 3327652:
                if (str.equals("loop")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setLoop((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case 104264043:
                if (str.equals("muted")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setMuted((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case 674453353:
                if (str.equals("sharedVideoKey")) {
                    return;
                }
                super.AMK(view, obj, str);
            case 687311291:
                if (str.equals("stereoMode")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setStereoMode((C11590f0) view, obj == null ? "default" : (String) obj);
                    return;
                }
                super.AMK(view, obj, str);
            case 1053642279:
                if (str.equals("parallaxYawSensitivity")) {
                    c = 15;
                    break;
                }
                super.AMK(view, obj, str);
            case 1349188574:
                if (str.equals("borderRadius")) {
                    c = 16;
                    break;
                }
                super.AMK(view, obj, str);
            case 1438608771:
                if (str.equals("autoPlay")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setAutoPlay((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case 1515291706:
                if (str.equals("enableParallax")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setEnableParallax((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case 1527827566:
                if (str.equals("forceMono")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setForceMono((C11590f0) view, obj != null ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                super.AMK(view, obj, str);
            case 1694621430:
                if (str.equals("parallaxPitchSensitivity")) {
                    c = 20;
                    break;
                }
                super.AMK(view, obj, str);
            case 1751033818:
                if (str.equals("stereoMonoYawSeparation")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setStereoMonoYawSeparation((C11590f0) view, obj == null ? 0.5f : ((Number) obj).floatValue());
                    return;
                }
                super.AMK(view, obj, str);
            case 2049757303:
                if (str.equals("resizeMode")) {
                    ((OCHeroVideoPlayerViewManager) this.A00).setResizeMode((C11590f0) view, (String) obj);
                    return;
                }
                super.AMK(view, obj, str);
            default:
                super.AMK(view, obj, str);
        }
        switch (c) {
            case 0:
                ((OCHeroVideoPlayerViewManager) this.A00).setPlaceholderUri((C11590f0) view, obj != null ? (String) obj : null);
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                ((OCHeroVideoPlayerViewManager) this.A00).setPlaybackSpeed((C11590f0) view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                ((OCHeroVideoPlayerViewManager) this.A00).setVolume((C11590f0) view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case '\t':
                ((OCHeroVideoPlayerViewManager) this.A00).setSpatializerModelId((C11590f0) view, obj != null ? (String) obj : null);
                break;
            case '\n':
                ((OCHeroVideoPlayerViewManager) this.A00).setStereoLayerName((C11590f0) view, obj != null ? (String) obj : null);
                break;
            case 15:
                ((OCHeroVideoPlayerViewManager) this.A00).setParallaxYawSensitivity((C11590f0) view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                this.A00.A0f(view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
            default:
                ((OCHeroVideoPlayerViewManager) this.A00).setParallaxPitchSensitivity((C11590f0) view, obj != null ? ((Number) obj).floatValue() : 0.0f);
                break;
        }
    }
}
