package kotlin;

import android.util.Pair;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.Immutable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.rti.mqtt.manager.interfaces.LegacyCredentials] */
@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.2ZE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2ZE extends Pair<String, String> {
    public static C2ZE A01 = new C2ZE("", "", RecyclerView.FOREVER_NS);
    public final long A00;

    public C2ZE(String str, String str2, long j) {
        super(str == null ? "" : str, str2 == null ? "" : str2);
        this.A00 = j;
    }

    @Override // android.util.Pair
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("MqttDeviceIdAndSecret{id=");
        A0j.append((String) this.first);
        A0j.append("secret=");
        A0j.append((String) this.second);
        A0j.append("mTimestamp=");
        A0j.append(this.A00);
        return AnonymousClass001.A0c(A0j);
    }
}
