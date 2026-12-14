package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;

/* loaded from: classes2.dex */
public final class XOCTriggerCowatchingInviteData extends AbstractC03320Rl {
    public XOCTriggerCowatchingInviteData setAppId(String str) {
        put("app_id", str);
        return this;
    }

    public XOCTriggerCowatchingInviteData setCasterId(String str) {
        put("caster_id", str);
        return this;
    }

    public XOCTriggerCowatchingInviteData setIsNewApi(Boolean bool) {
        put("is_new_api", bool);
        return this;
    }

    public XOCTriggerCowatchingInviteData setPackageName(String str) {
        put("package_name", str);
        return this;
    }

    public XOCTriggerCowatchingInviteData setRecipientId(String str) {
        put("recipient_id", str);
        return this;
    }

    public XOCTriggerCowatchingInviteData setVideoTitle(String str) {
        put("video_title", str);
        return this;
    }

    public XOCTriggerCowatchingInviteData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }
}
