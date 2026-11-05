package kotlin;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.0Wm, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Wm extends Pair<String, String> implements InterfaceC07770pD {
    public static C0Wm A01 = new C0Wm("", "", Long.MAX_VALUE);
    public final long A00;

    public C0Wm(String str, String str2, long j) {
        super(str == null ? "" : str, str2 == null ? "" : str2);
        this.A00 = j;
    }

    @Override // android.util.Pair
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("MqttDeviceIdAndSecret{id=");
        sbA0f.append((String) this.first);
        sbA0f.append("secret=");
        sbA0f.append((String) this.second);
        sbA0f.append("mTimestamp=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0X(sbA0f);
    }
}
