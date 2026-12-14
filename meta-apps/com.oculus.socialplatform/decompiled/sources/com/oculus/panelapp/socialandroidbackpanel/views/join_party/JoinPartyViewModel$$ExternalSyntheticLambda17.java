package com.oculus.panelapp.socialandroidbackpanel.views.join_party;

import com.oculus.graphql.oculus.parties.JoinDialogPartyInfo;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class JoinPartyViewModel$$ExternalSyntheticLambda17 implements Function {
    public static final /* synthetic */ JoinPartyViewModel$$ExternalSyntheticLambda17 INSTANCE = new JoinPartyViewModel$$ExternalSyntheticLambda17();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((JoinDialogPartyInfo.InlineParty) obj).getPartyBlockedUsers();
    }
}
