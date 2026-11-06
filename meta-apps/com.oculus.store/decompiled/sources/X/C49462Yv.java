package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Yv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49462Yv extends C2XS {
    public final C49562Zj A00;
    public final C37961qj A01;
    public final C38681s0 A02;
    public final Integer A03;

    public C49462Yv(C49562Zj parameters, C37961qj keyBytes, C38681s0 outputPrefix, Integer idRequirement) {
        this.A00 = parameters;
        this.A02 = outputPrefix;
        this.A01 = keyBytes;
        this.A03 = idRequirement;
    }

    public static C49462Yv A00(C49622Zp variant, C38681s0 secretBytes, Integer idRequirement) throws GeneralSecurityException {
        C37961qj c37961qjA0d;
        C49622Zp c49622Zp = C49622Zp.A02;
        if (variant != c49622Zp && idRequirement == null) {
            throw AnonymousClass000.A0r(AnonymousClass000.A0i(" the value of idRequirement must be non-null", AnonymousClass000.A0n(variant, "For given Variant ")));
        }
        if (variant == c49622Zp && idRequirement != null) {
            throw AnonymousClass000.A0r("For given Variant NO_PREFIX the value of idRequirement must be null");
        }
        int length = secretBytes.A00.A00.length;
        if (length != 32) {
            throw AnonymousClass000.A0r(AbstractC10410d4.A0C("XChaCha20Poly1305 key must be constructed with key of length 32 bytes, not ", length));
        }
        C49562Zj c49562Zj = new C49562Zj(variant);
        C49622Zp c49622Zp2 = c49562Zj.A00;
        if (c49622Zp2 == c49622Zp) {
            c37961qjA0d = C2XJ.A00;
        } else if (c49622Zp2 == C49622Zp.A01) {
            c37961qjA0d = C2XJ.A00(idRequirement.intValue());
        } else {
            if (c49622Zp2 != C49622Zp.A03) {
                throw AnonymousClass003.A0Q(c49622Zp2, "Unknown Variant: ");
            }
            c37961qjA0d = AnonymousClass002.A0d(idRequirement);
        }
        return new C49462Yv(c49562Zj, c37961qjA0d, secretBytes, idRequirement);
    }
}
