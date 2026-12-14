package com.oculus.panelapp.people.model;

import com.oculus.common.logutilities.LoggingUtil;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\u0018\u0000 \f2\u00020\u0001:\u0001\fB\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007R\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\bR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\n¨\u0006\r"}, d2 = {"Lcom/oculus/panelapp/people/model/InvitedParty;", "Lcom/oculus/panelapp/people/model/JoinableParty;", "partyID", "", "subtitle", "isAnchoredHomeAvailable", "", "(Ljava/lang/String;Ljava/lang/String;Z)V", "()Z", "getPartyID", "()Ljava/lang/String;", "getSubtitle", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class InvitedParty implements JoinableParty {
    public static final String TAG = LoggingUtil.tag(InvitedParty.class);
    public final boolean isAnchoredHomeAvailable;

    @NotNull
    public final String partyID;

    @NotNull
    public final String subtitle;

    @Override // com.oculus.panelapp.people.model.JoinableParty
    @NotNull
    public String getPartyID() {
        return this.partyID;
    }

    @Override // com.oculus.panelapp.people.model.JoinableParty
    @NotNull
    public String getSubtitle() {
        return this.subtitle;
    }

    @Override // com.oculus.panelapp.people.model.JoinableParty
    /* renamed from: isAnchoredHomeAvailable, reason: from getter */
    public boolean getIsAnchoredHomeAvailable() {
        return this.isAnchoredHomeAvailable;
    }

    public InvitedParty(@NotNull String str, @NotNull String str2, boolean z) {
        C2PO.A0O(str, str2);
        this.partyID = str;
        this.subtitle = str2;
        this.isAnchoredHomeAvailable = z;
    }
}
