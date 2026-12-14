package X;

import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.yoga.YogaNative;

/* renamed from: X.0jw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC08170jw {
    public final void A00() {
        YogaNative.jni_YGConfigSetPointScaleFactorJNI(((C08150ju) this).A00, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
    }

    public final void A01() {
        YogaNative.jni_YGConfigSetUseLegacyStretchBehaviourJNI(((C08150ju) this).A00, true);
    }
}
