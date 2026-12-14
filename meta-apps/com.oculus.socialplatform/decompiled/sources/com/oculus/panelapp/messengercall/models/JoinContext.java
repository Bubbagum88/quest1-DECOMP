package com.oculus.panelapp.messengercall.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JoinContext {

    @Nullable
    public final String mLinkUri;

    @Nullable
    public final String mThreadKey;

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            JoinContext joinContext = (JoinContext) obj;
            if (!StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mThreadKey, joinContext.mThreadKey) || !StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mLinkUri, joinContext.mLinkUri)) {
                return false;
            }
        }
        return true;
    }

    @Nullable
    public String getLinkUri() {
        return this.mLinkUri;
    }

    @Nullable
    public String getThreadKey() {
        return this.mThreadKey;
    }

    public int hashCode() {
        return C1Gf.A05(this.mThreadKey, this.mLinkUri);
    }

    public JoinContext(@Nullable String str, @Nullable String str2) {
        this.mThreadKey = str;
        this.mLinkUri = str2;
    }
}
