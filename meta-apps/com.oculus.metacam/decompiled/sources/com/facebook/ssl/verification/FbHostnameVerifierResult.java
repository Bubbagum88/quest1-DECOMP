package com.facebook.ssl.verification;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbHostnameVerifierResult {
    public String mHostname;

    @Nullable
    public List<String> mSubjectAlts;
    public boolean mSuccessful = false;
    public boolean mMatchedCommonName = false;
    public boolean mMatchedSubjectAltName = false;
    public boolean mMatchedIpAddress = false;
    public boolean mAttemptedMatchedIpAddress = false;
    public String mNameMatched = "";
    public String mFailMessage = "";

    @Nullable
    public String mCommonName = "";

    public FbHostnameVerifierResult(String str) {
        this.mHostname = str;
    }

    public FbHostnameVerifierResult fail() {
        this.mSuccessful = false;
        return this;
    }

    public FbHostnameVerifierResult success() {
        this.mSuccessful = true;
        return this;
    }
}
