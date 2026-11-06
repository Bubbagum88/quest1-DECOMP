package X;

import java.util.Arrays;

/* renamed from: X.2YL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2YL extends C2YF {
    public final C2YF A00;
    public final C2YM A01;
    public final String A02;
    public final C2YS A03;

    public C2YL(C2YF variant, C2YS kekUri, C2YM dekParsingStrategy, String dekParametersForNewKeys) {
        this.A01 = dekParsingStrategy;
        this.A02 = dekParametersForNewKeys;
        this.A03 = kekUri;
        this.A00 = variant;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C2YL)) {
            return false;
        }
        C2YL c2yl = (C2YL) o;
        return c2yl.A03.equals(this.A03) && c2yl.A00.equals(this.A00) && c2yl.A02.equals(this.A02) && c2yl.A01.equals(this.A01);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{C2YL.class, this.A02, this.A03, this.A00, this.A01});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("LegacyKmsEnvelopeAead Parameters (kekUri: ");
        sbA0o.append(this.A02);
        sbA0o.append(", dekParsingStrategy: ");
        sbA0o.append(this.A03);
        sbA0o.append(", dekParametersForNewKeys: ");
        sbA0o.append(this.A00);
        sbA0o.append(", variant: ");
        return AnonymousClass003.A0Y(this.A01, sbA0o);
    }
}
