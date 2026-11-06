package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.privacy.acs.VoprfRistretto;
import com.oculus.ocms.locationservices.wps.network.OcmsACSServerProvider;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import javax.annotation.Nullable;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1XT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XT {
    public C1aT A00;
    public VoprfRistretto A01 = new VoprfRistretto();
    public OcmsACSServerProvider A02;
    public String A03;

    @Nullable
    public static C1hr A00(C1UR c1ur, @Nullable byte[] bArr, int i) throws IllegalStateException, NoSuchAlgorithmException, InvalidKeyException, C1k7 {
        if (c1ur == null) {
            return null;
        }
        if (!c1ur.A00()) {
            throw AnonymousClass000.A0H("Cached token is not redeemable. Neither storage nor ACS should return unredeemable tokens; this should not happen.");
        }
        c1ur.A01++;
        EnumC05701Zh cipherSuiteByValue = EnumC05701Zh.getCipherSuiteByValue(i);
        if (cipherSuiteByValue == null) {
            throw new C1k7(AnonymousClass008.A05("Unknown cipher suite: ", i));
        }
        Mac mac = Mac.getInstance(cipherSuiteByValue.getMacAlgorithmName());
        if (mac == null) {
            throw new C1k7(AnonymousClass008.A06("Invalid mac instance: ", cipherSuiteByValue.getMacAlgorithmName()));
        }
        byte[] bArr2 = c1ur.A05;
        mac.init(new SecretKeySpec(bArr2, cipherSuiteByValue.getMacAlgorithmName()));
        byte[] bArrDoFinal = mac.doFinal(bArr);
        if (bArrDoFinal != null) {
            return new C1hr(c1ur.A03, bArrDoFinal, c1ur.A04, bArr, bArr2);
        }
        throw new C1k7("Generated tag is null.");
    }

    public C1XT(C1aT c1aT, OcmsACSServerProvider ocmsACSServerProvider, String str) {
        this.A03 = str;
        this.A02 = ocmsACSServerProvider;
        this.A00 = c1aT;
    }
}
