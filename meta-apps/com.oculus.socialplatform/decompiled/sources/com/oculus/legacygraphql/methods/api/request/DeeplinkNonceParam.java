package com.oculus.legacygraphql.methods.api.request;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class DeeplinkNonceParam {
    public final String mDeeplinkTargetId;
    public final String mLinkNonce;

    public String toString() {
        return C1Ge.A0j(ImmutableMap.A04("deeplink_target_id", this.mDeeplinkTargetId, "link_nonce", this.mLinkNonce));
    }

    public DeeplinkNonceParam(String str, String str2) {
        this.mDeeplinkTargetId = str;
        this.mLinkNonce = str2;
    }
}
