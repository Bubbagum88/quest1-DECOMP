package com.oculus.panelapp.parties.views;

import com.oculus.graphql.oculus.parties.PartyInviteInfo;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartiesBaseView$2$$ExternalSyntheticLambda2 implements Function {
    public static final /* synthetic */ PartiesBaseView$2$$ExternalSyntheticLambda2 INSTANCE = new PartiesBaseView$2$$ExternalSyntheticLambda2();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((PartyInviteInfo) obj).asInlineParty();
    }
}
