package kotlin;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1k6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07911k6 {
    public final List<SubscribeTopic> A00;

    public final String toString() {
        return TextUtils.join(",", this.A00.toArray());
    }

    public C07911k6(List<SubscribeTopic> list) {
        this.A00 = Collections.unmodifiableList(AnonymousClass002.A07(list));
    }
}
