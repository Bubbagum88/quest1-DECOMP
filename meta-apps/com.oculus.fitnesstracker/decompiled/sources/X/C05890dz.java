package X;

import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0dz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05890dz {
    public static final Map A02;
    public int A00 = -1;
    public final C0R7 A01;

    static {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(23, "select");
        A0j.put(66, "select");
        A0j.put(62, "select");
        A0j.put(85, "playPause");
        A0j.put(89, "rewind");
        A0j.put(90, "fastForward");
        A0j.put(86, "stop");
        A0j.put(87, "next");
        A0j.put(88, "previous");
        A0j.put(19, "up");
        A0j.put(22, "right");
        A0j.put(20, "down");
        A0j.put(21, "left");
        A0j.put(165, DialogIcon.INFO_IPC_STRING);
        A0j.put(82, "menu");
        A02 = A0j;
    }

    public C05890dz(C0R7 c0r7) {
        this.A01 = c0r7;
    }

    public static void A00(C05890dz c05890dz, String str, int i, int i2) {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putString("eventType", str);
        A0A.putInt("eventKeyAction", i2);
        if (i != -1) {
            A0A.putInt(AndroidPanelApp.IPC_COMMAND_AUTOMATION_IDTYPE_TAG, i);
        }
        C05980eD c05980eD = c05890dz.A01.A06;
        if (c05980eD != null) {
            C06650ft.A00(c05980eD.A03()).emit("onHWKeyEvent", A0A);
        }
    }
}
