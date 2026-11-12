package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Zh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC05701Zh {
    VOPRF_RISTRETTO_HMACSHA512(1, "RISTRETTO", "HmacSHA512"),
    VOPRF_ED25519_HMACSHA512(2, "ED25519", "HmacSHA512");

    public final String mCurveName;
    public final String mMacAlgorithmName;
    public final int mValue;

    EnumC05701Zh(int i, String str, String str2) {
        this.mValue = i;
        this.mCurveName = str;
        this.mMacAlgorithmName = str2;
    }

    @Nullable
    public static EnumC05701Zh getCipherSuiteByValue(int i) {
        for (EnumC05701Zh enumC05701Zh : values()) {
            if (i == enumC05701Zh.getValue()) {
                return enumC05701Zh;
            }
        }
        return null;
    }

    public String getCurveName() {
        return this.mCurveName;
    }

    public String getMacAlgorithmName() {
        return this.mMacAlgorithmName;
    }

    public int getValue() {
        return this.mValue;
    }
}
