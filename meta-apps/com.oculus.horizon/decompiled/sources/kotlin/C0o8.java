package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0o8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0o8 {
    public final List<SubscribeTopic> A00;

    public final String toString() {
        return TextUtils.join(",", this.A00.toArray());
    }

    public C0o8(List<SubscribeTopic> list) {
        this.A00 = AnonymousClass000.A0o(list);
    }
}
