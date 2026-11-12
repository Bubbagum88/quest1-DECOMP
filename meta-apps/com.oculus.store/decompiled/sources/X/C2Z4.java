package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Z4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Z4 extends C2XS {
    public final C49492Zc A00;
    public final C37961qj A01;
    public final C38681s0 A02;
    public final Integer A03;

    public C2Z4(C49492Zc parameters, C37961qj keyBytes, C38681s0 outputPrefix, Integer idRequirement) {
        this.A00 = parameters;
        this.A02 = outputPrefix;
        this.A01 = keyBytes;
        this.A03 = idRequirement;
    }

    public static C2Z4 A00(C49492Zc parameters, C38681s0 secretBytes, Integer idRequirement) throws GeneralSecurityException {
        C37961qj c37961qjA0d;
        C49912aI c49912aI = parameters.A01;
        C49912aI c49912aI2 = C49912aI.A01;
        if (c49912aI != c49912aI2 && idRequirement == null) {
            throw AnonymousClass000.A0r(AnonymousClass000.A0i(" the value of idRequirement must be non-null", AnonymousClass000.A0n(c49912aI, "For given Variant ")));
        }
        if (c49912aI == c49912aI2 && idRequirement != null) {
            throw AnonymousClass000.A0r("For given Variant NO_PREFIX the value of idRequirement must be null");
        }
        int length = secretBytes.A00.A00.length;
        if (length != 32) {
            throw AnonymousClass000.A0r(AbstractC10410d4.A0C("XAesGcmKey key must be constructed with key of length 32 bytes, not ", length));
        }
        if (c49912aI == c49912aI2) {
            c37961qjA0d = C2XJ.A00;
        } else {
            if (c49912aI != C49912aI.A02) {
                throw AnonymousClass003.A0Q(c49912aI, "Unknown Variant: ");
            }
            c37961qjA0d = AnonymousClass002.A0d(idRequirement);
        }
        return new C2Z4(parameters, c37961qjA0d, secretBytes, idRequirement);
    }
}
