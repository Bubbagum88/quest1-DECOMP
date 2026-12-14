package kotlin;

import androidx.annotation.Nullable;
import com.google.android.gms.common.Feature;
import com.oculus.panelapp.messenger.api.VrMessengerMsysAnalyticsLogger;
import java.util.Arrays;

/* renamed from: X.4cS, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4cS {
    public final Feature A00;
    public final C4fH<?> A01;

    public final boolean equals(@Nullable Object obj) {
        if (obj == null || !(obj instanceof C4cS)) {
            return false;
        }
        C4cS c4cS = (C4cS) obj;
        C4fH<?> c4fH = this.A01;
        C4fH<?> c4fH2 = c4cS.A01;
        if (c4fH != c4fH2 && (c4fH == null || !c4fH.equals(c4fH2))) {
            return false;
        }
        Feature feature = this.A00;
        Feature feature2 = c4cS.A00;
        return feature == feature2 || feature.equals(feature2);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00});
    }

    public final String toString() {
        C12152rt c12152rt = new C12152rt(this);
        c12152rt.A00(this.A01, "key");
        c12152rt.A00(this.A00, VrMessengerMsysAnalyticsLogger.FEATURE);
        return c12152rt.toString();
    }
}
