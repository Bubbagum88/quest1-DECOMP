package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2YK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2YK extends C2XS {
    public final C2YL A00;
    public final C37961qj A01;
    public final Integer A02;

    public C2YK(C2YL parameters, C37961qj outputPrefix, Integer idRequirement) {
        this.A00 = parameters;
        this.A01 = outputPrefix;
        this.A02 = idRequirement;
    }

    public static C2YK A00(C2YL parameters, Integer idRequirement) throws GeneralSecurityException {
        C37961qj c37961qjA0d;
        C2YM c2ym = parameters.A01;
        if (c2ym == C2YM.A01) {
            if (idRequirement != null) {
                throw AnonymousClass000.A0r("For given Variant NO_PREFIX the value of idRequirement must be null");
            }
            c37961qjA0d = C2XJ.A00;
        } else {
            if (c2ym != C2YM.A02) {
                throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unknown Variant: ", c2ym));
            }
            if (idRequirement == null) {
                throw AnonymousClass000.A0r("For given Variant TINK the value of idRequirement must be non-null");
            }
            c37961qjA0d = AnonymousClass002.A0d(idRequirement);
        }
        return new C2YK(parameters, c37961qjA0d, idRequirement);
    }
}
