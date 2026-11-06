package X;

import android.os.Build;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableSet;
import java.util.Set;

/* renamed from: X.0UQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UQ {
    public static final C0UQ A02;
    public final int A00;
    public final ImmutableSet<Integer> A01;

    static {
        C0UQ c0uq;
        if (Build.VERSION.SDK_INT >= 33) {
            C13490ir c13490ir = new C13490ir();
            int i = 1;
            do {
                c13490ir.A01(Integer.valueOf(Util.A00(i)));
                i++;
            } while (i <= 10);
            c0uq = new C0UQ(c13490ir.build());
        } else {
            c0uq = new C0UQ();
        }
        A02 = c0uq;
    }

    public C0UQ(Set set) {
        ImmutableSet<Integer> immutableSetA01 = ImmutableSet.A01(set);
        this.A01 = immutableSetA01;
        C0RV<Integer> c0rvA0K = immutableSetA01.A0K();
        int iMax = 0;
        while (c0rvA0K.hasNext()) {
            iMax = Math.max(iMax, Integer.bitCount(AnonymousClass002.A0K(c0rvA0K)));
        }
        this.A00 = iMax;
    }

    public final int A00(AnonymousClass050 anonymousClass050, int i) {
        if (this.A01 != null) {
            return this.A00;
        }
        if (Build.VERSION.SDK_INT >= 29) {
            return AbstractC011004z.A00(anonymousClass050, i);
        }
        Integer orDefault = C0UP.A03.getOrDefault(2, 0);
        orDefault.getClass();
        return AnonymousClass001.A0B(orDefault);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0UQ) {
                C0UQ c0uq = (C0UQ) obj;
                if (this.A00 != c0uq.A00 || !AbstractC006402v.A00(this.A01, c0uq.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((this.A00 + 62) * 31) + AnonymousClass002.A0A(this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AudioProfile[format=");
        sbA0o.append(2);
        sbA0o.append(", maxChannelCount=");
        sbA0o.append(this.A00);
        sbA0o.append(", channelMasks=");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0s(sbA0o);
    }

    public C0UQ() {
        this.A00 = 10;
        this.A01 = null;
    }
}
