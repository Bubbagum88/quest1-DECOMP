package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2Wp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48992Wp implements C2Y9 {
    public final EnumC48952Wl A00;
    public final EnumC48962Wm A01;
    public final AbstractC41601z9 A02;
    public final C37961qj A03;
    public final Integer A04;
    public final String A05;

    public C48992Wp(EnumC48952Wl typeUrl, EnumC48962Wm objectIdentifier, AbstractC41601z9 value, C37961qj keyMaterialType, Integer outputPrefixType, String idRequirement) {
        this.A05 = idRequirement;
        this.A03 = keyMaterialType;
        this.A02 = value;
        this.A00 = typeUrl;
        this.A01 = objectIdentifier;
        this.A04 = outputPrefixType;
    }

    public static C48992Wp A00(EnumC48952Wl typeUrl, EnumC48962Wm value, AbstractC41601z9 keyMaterialType, Integer outputPrefixType, String idRequirement) throws GeneralSecurityException {
        if (value == EnumC48962Wm.RAW) {
            if (outputPrefixType != null) {
                throw new GeneralSecurityException("Keys with output prefix type raw should not have an id requirement.");
            }
        } else if (outputPrefixType == null) {
            throw new GeneralSecurityException("Keys with output prefix type different from raw should have an id requirement.");
        }
        return new C48992Wp(typeUrl, value, keyMaterialType, AbstractC41801zT.A00(idRequirement), outputPrefixType, idRequirement);
    }

    @Override // X.C2Y9
    public final C37961qj A8W() {
        return this.A03;
    }
}
