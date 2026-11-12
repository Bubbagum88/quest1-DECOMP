package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Yw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Yw extends C2XS {
    public final C49572Zk A00;
    public final C37961qj A01;
    public final C38681s0 A02;
    public final Integer A03;

    public C2Yw(C49572Zk parameters, C37961qj keyBytes, C38681s0 outputPrefix, Integer idRequirement) {
        this.A00 = parameters;
        this.A02 = outputPrefix;
        this.A01 = keyBytes;
        this.A03 = idRequirement;
    }

    public static C2Yw A00(C49632Zq variant, C38681s0 secretBytes, Integer idRequirement) throws GeneralSecurityException {
        C37961qj c37961qjA0d;
        C49632Zq c49632Zq = C49632Zq.A02;
        if (variant != c49632Zq && idRequirement == null) {
            throw AnonymousClass000.A0r(AnonymousClass000.A0i(" the value of idRequirement must be non-null", AnonymousClass000.A0n(variant, "For given Variant ")));
        }
        if (variant == c49632Zq && idRequirement != null) {
            throw AnonymousClass000.A0r("For given Variant NO_PREFIX the value of idRequirement must be null");
        }
        int length = secretBytes.A00.A00.length;
        if (length != 32) {
            throw AnonymousClass000.A0r(AbstractC10410d4.A0C("ChaCha20Poly1305 key must be constructed with key of length 32 bytes, not ", length));
        }
        C49572Zk c49572Zk = new C49572Zk(variant);
        C49632Zq c49632Zq2 = c49572Zk.A00;
        if (c49632Zq2 == c49632Zq) {
            c37961qjA0d = C2XJ.A00;
        } else if (c49632Zq2 == C49632Zq.A01) {
            c37961qjA0d = C2XJ.A00(idRequirement.intValue());
        } else {
            if (c49632Zq2 != C49632Zq.A03) {
                throw AnonymousClass003.A0Q(c49632Zq2, "Unknown Variant: ");
            }
            c37961qjA0d = AnonymousClass002.A0d(idRequirement);
        }
        return new C2Yw(c49572Zk, c37961qjA0d, secretBytes, idRequirement);
    }
}
