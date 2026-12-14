package com.oculus.panelapp.people.model;

import com.oculus.common.logutilities.LoggingUtil;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\t\u0018\u0000 \u00102\u00020\u0001:\u0001\u0010B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tR\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\nR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\f¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/people/model/PreviousParty;", "Lcom/oculus/panelapp/people/model/JoinableParty;", "partyID", "", "subtitle", "isAnchoredHomeAvailable", "", "partyUserCount", "", "(Ljava/lang/String;Ljava/lang/String;ZI)V", "()Z", "getPartyID", "()Ljava/lang/String;", "getPartyUserCount", "()I", "getSubtitle", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PreviousParty implements JoinableParty {
    public static final String TAG = LoggingUtil.tag(PreviousParty.class);
    public final boolean isAnchoredHomeAvailable;

    @NotNull
    public final String partyID;
    public final int partyUserCount;

    @NotNull
    public final String subtitle;

    @Override // com.oculus.panelapp.people.model.JoinableParty
    @NotNull
    public String getPartyID() {
        return this.partyID;
    }

    public final int getPartyUserCount() {
        return this.partyUserCount;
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

    public PreviousParty(@NotNull String str, @NotNull String str2, boolean z, int i) {
        C2PO.A0O(str, str2);
        this.partyID = str;
        this.subtitle = str2;
        this.isAnchoredHomeAvailable = z;
        this.partyUserCount = i;
    }
}
