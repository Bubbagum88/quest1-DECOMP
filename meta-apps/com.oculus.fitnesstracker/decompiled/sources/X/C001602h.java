package X;

import android.view.MotionEvent;
import android.view.View;
import com.oculus.fitnesstracker.R;

/* renamed from: X.02h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001602h {
    public static boolean A01(View view, EnumC001702i enumC001702i) {
        if (view == null) {
            return true;
        }
        int ordinal = enumC001702i.ordinal();
        switch (ordinal) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 10:
            case 11:
                return true;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            default:
                Number number = (Number) view.getTag(R.id.pointer_events);
                return (number == null || (number.intValue() & (1 << ordinal)) == 0) ? false : true;
        }
    }

    public static boolean A00(MotionEvent motionEvent) {
        return (motionEvent.getFlags() & 16777216) != 0 || motionEvent.getSource() == 8194;
    }
}
