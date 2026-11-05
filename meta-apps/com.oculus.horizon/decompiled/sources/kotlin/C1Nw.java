package kotlin;

import com.oculus.ocms.file_util.VerifyUtil;
import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.1Nw, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1Nw {
    SHA256(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM, "sha256");

    public final String mDigestInstanceString;
    public final String mHeaderPrefix;

    C1Nw(String str, String str2) {
        this.mDigestInstanceString = str;
        this.mHeaderPrefix = str2;
    }

    public String getDigestInstanceString() {
        return this.mDigestInstanceString;
    }

    public String getHeaderPrefix() {
        return this.mHeaderPrefix;
    }
}
