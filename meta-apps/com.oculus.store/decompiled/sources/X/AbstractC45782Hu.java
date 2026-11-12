package X;

import android.os.Build;
import android.view.MotionEvent;
import android.view.VelocityTracker;
import java.util.Collections;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.2Hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45782Hu {
    public static Map<VelocityTracker, C2M8> A00 = Collections.synchronizedMap(new WeakHashMap());

    public static float A00(VelocityTracker velocityTracker, int i) {
        if (Build.VERSION.SDK_INT >= 34) {
            return C2QI.A00(velocityTracker, i);
        }
        C2M8 c2m8 = A00.get(velocityTracker);
        if (c2m8 == null || i != 26) {
            return 0.0f;
        }
        return c2m8.A00;
    }

    public static void A01(MotionEvent motionEvent, VelocityTracker velocityTracker) {
        velocityTracker.addMovement(motionEvent);
        if (Build.VERSION.SDK_INT >= 34 || motionEvent.getSource() != 4194304) {
            return;
        }
        Map<VelocityTracker, C2M8> map = A00;
        if (!map.containsKey(velocityTracker)) {
            map.put(velocityTracker, new C2M8());
        }
        C2M8 c2m8 = map.get(velocityTracker);
        long eventTime = motionEvent.getEventTime();
        int i = c2m8.A02;
        if (i != 0 && eventTime - c2m8.A04[c2m8.A01] > 40) {
            c2m8.A02 = 0;
            i = 0;
            c2m8.A00 = 0.0f;
        }
        int i2 = (c2m8.A01 + 1) % 20;
        c2m8.A01 = i2;
        if (i != 20) {
            c2m8.A02 = i + 1;
        }
        c2m8.A03[i2] = motionEvent.getAxisValue(26);
        c2m8.A04[c2m8.A01] = eventTime;
    }
}
