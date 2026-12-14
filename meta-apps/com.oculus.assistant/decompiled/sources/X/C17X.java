package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.17X, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17X extends AbstractC137517p {
    public final Map A00;

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C17X) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C17n
    public final String toString() {
        Map map = this.A00;
        StringBuilder sb = new StringBuilder((map.size() << 4) + 32);
        sb.append("{");
        Iterator A0V = AnonymousClass000.A0V(map);
        int i = 0;
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            if (i > 0) {
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            }
            i++;
            String A0k = C0S9.A0k(A0W);
            sb.append('\"');
            AnonymousClass164.A00(A0k, sb);
            sb.append('\"');
            sb.append(':');
            sb.append(((C17n) A0W.getValue()).toString());
        }
        return AnonymousClass000.A0G("}", sb);
    }

    public C17X(C137617r c137617r) {
        super(c137617r);
        this.A00 = new LinkedHashMap();
    }
}
