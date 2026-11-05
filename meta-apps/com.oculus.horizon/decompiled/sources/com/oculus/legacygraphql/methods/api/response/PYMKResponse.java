package com.oculus.legacygraphql.methods.api.response;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import com.oculus.http.core.base.ValidatableApiResponse;
import java.util.ArrayList;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class PYMKResponse implements ValidatableApiResponse {
    public PeopleYouMayKnow people_you_may_know;

    public static class PeopleYouMayKnow {
        public ArrayList<SocialUser> nodes;
    }

    @Override // com.oculus.http.core.base.ValidatableApiResponse
    public final void validate() throws RuntimeException {
        String str;
        PeopleYouMayKnow peopleYouMayKnow = this.people_you_may_know;
        if (peopleYouMayKnow == null) {
            str = "PYMKResponse did not have a people_you_may_know";
        } else if (peopleYouMayKnow.nodes != null) {
            return;
        } else {
            str = "people_you_may_know had null for nodes";
        }
        throw AnonymousClass000.A0K(str);
    }
}
