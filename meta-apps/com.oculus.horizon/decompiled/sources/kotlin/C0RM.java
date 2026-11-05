package kotlin;

import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Socket;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0RM, reason: invalid class name */
/* loaded from: classes.dex */
public class C0RM {
    public InterfaceC02450Qd A00;
    public InterfaceC07770pD A01;
    public final boolean A02;

    public final synchronized String A03() {
        return (String) ((C0Wm) this.A01).first;
    }

    public boolean A04() {
        return true;
    }

    public long A00() {
        throw AnonymousClass001.A01("Tokenbinding not implemented for legacy auth");
    }

    public String A01() {
        throw AnonymousClass001.A01("Tokenbinding not implemented for legacy auth");
    }

    public String A02() {
        throw AnonymousClass001.A01("Tokenbinding not implemented for legacy auth");
    }

    public boolean A05() {
        throw AnonymousClass001.A01("Tokenbinding not implemented for legacy auth");
    }

    public final boolean A06(InterfaceC07770pD interfaceC07770pD) {
        if (this.A01.equals(interfaceC07770pD)) {
            return false;
        }
        C0Yw c0YwA0A = AnonymousClass000.A0A(this.A00, EnumC02530Qo.IDS);
        C0Wm c0Wm = (C0Wm) interfaceC07770pD;
        String str = (String) c0Wm.first;
        SharedPreferences.Editor editor = c0YwA0A.A00;
        editor.putString("/settings/mqtt/id/mqtt_device_id", str);
        editor.putString("/settings/mqtt/id/mqtt_device_secret", (String) c0Wm.second);
        editor.putLong("/settings/mqtt/id/timestamp", c0Wm.A00);
        editor.apply();
        this.A01 = interfaceC07770pD;
        return true;
    }

    public byte[] A07(Socket socket) {
        throw AnonymousClass001.A01("Tokenbinding not implemented for legacy auth");
    }

    public C0RM(InterfaceC02450Qd interfaceC02450Qd, boolean z) {
        this.A02 = z;
        this.A00 = interfaceC02450Qd;
        SharedPreferences sharedPreferences = ((C0Yu) interfaceC02450Qd.A2V(EnumC02530Qo.IDS)).A00;
        C0Wm c0Wm = new C0Wm(sharedPreferences.getString("/settings/mqtt/id/mqtt_device_id", ""), sharedPreferences.getString("/settings/mqtt/id/mqtt_device_secret", ""), sharedPreferences.getLong("/settings/mqtt/id/timestamp", Long.MAX_VALUE));
        this.A01 = c0Wm;
        String str = (String) c0Wm.first;
        if ((str == null || str.equals("")) && this.A02) {
            A06(new C0Wm(C0P1.A00().toString(), "", System.currentTimeMillis()));
        }
    }
}
