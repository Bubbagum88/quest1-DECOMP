package X;

import android.view.KeyEvent;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.Map;

/* renamed from: X.21b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C422721b {
    public static final Map<Integer, String> A01 = AbstractC13750jS.A01(new C12230gM(23, "select"), new C12230gM(66, "select"), new C12230gM(62, "select"), new C12230gM(126, "play"), new C12230gM(Integer.valueOf(StringTreeSet.OFFSET_BASE_ENCODING), "pause"), new C12230gM(85, "playPause"), new C12230gM(89, "rewind"), new C12230gM(90, "fastForward"), new C12230gM(86, "stop"), new C12230gM(87, "next"), new C12230gM(88, "previous"), new C12230gM(19, "up"), new C12230gM(22, "right"), new C12230gM(20, "down"), new C12230gM(21, "left"), new C12230gM(165, "info"), new C12230gM(82, "menu"), new C12230gM(166, "channelUp"), new C12230gM(167, "channelDown"));
    public int A00 = -1;

    public static final void A00(C1H7 c1h7, String str, int i, int i2, long j) {
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("eventType", str);
        writableNativeMapA0Q.putInt("eventKeyAction", i2);
        if (j != -1) {
            writableNativeMapA0Q.putDouble("eventTime", j);
        }
        if (i != -1) {
            writableNativeMapA0Q.putInt("tag", i);
        }
        c1h7.A0G("onHWKeyEvent", writableNativeMapA0Q);
    }

    public final void A01(KeyEvent keyEvent, C1H7 c1h7) {
        C12060fs.A0P(keyEvent, 0);
        C12060fs.A0P(c1h7, 1);
        int keyCode = keyEvent.getKeyCode();
        int action = keyEvent.getAction();
        if (action == 1 || action == 0) {
            Map<Integer, String> map = A01;
            Integer numValueOf = Integer.valueOf(keyCode);
            if (map.containsKey(numValueOf)) {
                A00(c1h7, map.get(numValueOf), this.A00, action, keyEvent.getEventTime());
            }
        }
    }
}
