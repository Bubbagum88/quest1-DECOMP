package X;

import android.view.MotionEvent;
import android.view.View;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0r7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10740r7 {
    public float A00;
    public float A01;
    public boolean A02;

    public final boolean A00(View view, MotionEvent motionEvent) {
        if (this instanceof C10690r2) {
            C10690r2 c10690r2 = (C10690r2) this;
            float y = motionEvent.getY(0);
            float x = motionEvent.getX(0);
            float f = y - c10690r2.A01;
            float f2 = x - c10690r2.A00;
            c10690r2.A01 = y;
            c10690r2.A00 = x;
            long eventTime = motionEvent.getEventTime();
            long j = eventTime - c10690r2.A02;
            c10690r2.A02 = eventTime;
            if (j > 64 || Math.abs(f2) > Math.abs(f)) {
                return false;
            }
            ((AbstractC10740r7) c10690r2).A00 = view.getTranslationY();
            ((AbstractC10740r7) c10690r2).A01 = f;
            ((AbstractC10740r7) c10690r2).A02 = f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            return true;
        }
        C10700r3 c10700r3 = (C10700r3) this;
        float y2 = motionEvent.getY(0);
        float x2 = motionEvent.getX(0);
        float f3 = y2 - c10700r3.A01;
        float f4 = x2 - c10700r3.A00;
        c10700r3.A01 = y2;
        c10700r3.A00 = x2;
        long eventTime2 = motionEvent.getEventTime();
        long j2 = eventTime2 - c10700r3.A02;
        c10700r3.A02 = eventTime2;
        if (j2 > 64 || Math.abs(f4) < Math.abs(f3)) {
            return false;
        }
        ((AbstractC10740r7) c10700r3).A00 = view.getTranslationX();
        ((AbstractC10740r7) c10700r3).A01 = f4;
        ((AbstractC10740r7) c10700r3).A02 = f4 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        return true;
    }
}
