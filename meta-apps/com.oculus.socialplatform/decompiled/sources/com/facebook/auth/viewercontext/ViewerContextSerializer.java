package com.facebook.auth.viewercontext;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.google.common.base.Preconditions;
import com.oculus.auth.service.contract.ServiceContract;
import java.io.IOException;
import java.util.Locale;
import kotlin.AnonymousClass001;
import kotlin.C07o;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19G;
import kotlin.C19n;
import kotlin.C1rx;
import kotlin.C1sS;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ViewerContextSerializer extends JsonSerializer<ViewerContext> {
    static {
        C1rx.A06.putIfAbsent(ViewerContext.class, new ViewerContextSerializer());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(ViewerContext viewerContext, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        ViewerContext viewerContext2 = viewerContext;
        Preconditions.checkNotNull(c0q2, "Must give a non null SerializerProvider");
        C07o c07o = c0q2._config;
        C19G c19g = C19G.NON_NULL;
        C19G c19g2 = c07o._serializationInclusion;
        if (c19g2 == null) {
            c19g2 = C19G.ALWAYS;
        }
        if (!c19g.equals(c19g2)) {
            throw AnonymousClass001.A0M(String.format(Locale.US, "Currently, we only support serialization inclusion %s. You are using %s.", c19g, c19g2));
        }
        if (viewerContext2 == null) {
            c0qR.A0K();
        }
        c0qR.A0M();
        C1sS.A03(c0qR, "user_id", viewerContext2.mUserId);
        C1sS.A03(c0qR, ServiceContract.EXTRA_AUTH_TOKEN, viewerContext2.mAuthToken);
        C1sS.A03(c0qR, "session_cookies_string", viewerContext2.mSessionCookiesString);
        boolean z = viewerContext2.mIsPageContext;
        c0qR.A0W("is_page_context");
        c0qR.A0d(z);
        boolean z2 = viewerContext2.mIsTimelineViewAsContext;
        c0qR.A0W("is_timeline_view_as_context");
        c0qR.A0d(z2);
        boolean z3 = viewerContext2.mIsContextualProfileContext;
        c0qR.A0W("is_contextual_profile_context");
        c0qR.A0d(z3);
        boolean z4 = viewerContext2.mIsPPlusContinuityModeContext;
        c0qR.A0W("is_pplus_continuity_mode_context");
        c0qR.A0d(z4);
        boolean z5 = viewerContext2.mIsRoomGuestContext;
        c0qR.A0W("is_room_guest_context");
        c0qR.A0d(z5);
        boolean z6 = viewerContext2.mIsGroupsAnonymousVoice;
        c0qR.A0W("is_groups_anonymous_voice");
        c0qR.A0d(z6);
        C1sS.A03(c0qR, "session_secret", viewerContext2.mSessionSecret);
        C1sS.A03(c0qR, "session_key", viewerContext2.mSessionKey);
        C1sS.A03(c0qR, "username", viewerContext2.mUsername);
        c0qR.A0J();
    }
}
