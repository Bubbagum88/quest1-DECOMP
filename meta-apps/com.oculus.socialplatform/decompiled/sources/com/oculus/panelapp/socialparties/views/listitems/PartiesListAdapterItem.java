package com.oculus.panelapp.socialparties.views.listitems;

import android.content.Context;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse;
import java.text.DateFormat;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C2R2;
import kotlin.C2RQ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0014\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\u0019\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\nH\u0002J\b\u0010\u001a\u001a\u00020\u0005H\u0002J\u000e\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u00050\nH\u0002J\b\u0010\u001c\u001a\u00020\u0005H\u0002J\u0010\u0010\u001d\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\nH\u0002R.\u0010\u000b\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\n2\u000e\u0010\t\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\n@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\"\u0010\u000e\u001a\u0004\u0018\u00010\u00052\b\u0010\t\u001a\u0004\u0018\u00010\u0005@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u001e\u0010\u0011\u001a\u00020\u00052\u0006\u0010\t\u001a\u00020\u0005@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0010R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\u0013\u001a\u00020\u00052\u0006\u0010\t\u001a\u00020\u0005@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0010R.\u0010\u0015\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\n2\u000e\u0010\t\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00050\n@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\rR*\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00050\n2\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00050\n@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/oculus/panelapp/socialparties/views/listitems/PartiesListAdapterItem;", "", "partyNode", "Lcom/oculus/graphql/oculus/parties/SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node;", "viewerId", "", "context", "Landroid/content/Context;", "(Lcom/oculus/graphql/oculus/parties/SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node;Ljava/lang/String;Landroid/content/Context;)V", "<set-?>", "", "blockUserIds", "getBlockUserIds", "()Ljava/util/List;", "id", "getId", "()Ljava/lang/String;", "partyCreatedTime", "getPartyCreatedTime", "partyUsers", "getPartyUsers", "profilePhotoUrls", "getProfilePhotoUrls", "userIdsToInvite", "getUserIdsToInvite", "toBlockUsersIds", "toCreationTime", "toInvitedUserIds", "toPartyUsers", "toProfilePhotoUrls", "arvr.apps.SystemUX.PanelApps.SocialParties.socialparties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartiesListAdapterItem {

    @NotNull
    public List<String> blockUserIds;

    @NotNull
    public final Context context;

    @Nullable
    public String id;

    @NotNull
    public String partyCreatedTime;

    @NotNull
    public final SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node partyNode;

    @NotNull
    public String partyUsers;

    @NotNull
    public List<String> profilePhotoUrls;

    @NotNull
    public List<String> userIdsToInvite;

    @NotNull
    public final String viewerId;

    private final String toCreationTime() {
        String format = DateFormat.getDateInstance(2).format(Long.valueOf(this.partyNode.getCreatedTime() * 1000));
        C2PO.A0E(format);
        Locale locale = Locale.getDefault();
        C2PO.A0E(locale);
        String upperCase = format.toUpperCase(locale);
        C2PO.A0E(upperCase);
        return upperCase;
    }

    private final List<String> toBlockUsersIds() {
        ImmutableList<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges> edges;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node2;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node3;
        String id;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node4;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers previousUsers = this.partyNode.getPreviousUsers();
        if (previousUsers == null || (edges = previousUsers.getEdges()) == null) {
            return C2RQ.A00;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator it = edges.iterator();
        while (it.hasNext()) {
            SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges previousUsersEdges = (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges) it.next();
            String str = null;
            if (previousUsersEdges != null && (node4 = previousUsersEdges.getNode()) != null) {
                str = node4.getId();
            }
            if (!C2PO.A0Y(str, this.viewerId) && previousUsersEdges != null && (node = previousUsersEdges.getNode()) != null && node.hasIsBlockedByViewer() && (node2 = previousUsersEdges.getNode()) != null && node2.getIsBlockedByViewer() && (node3 = previousUsersEdges.getNode()) != null && (id = node3.getId()) != null) {
                A0m.add(id);
            }
        }
        return A0m;
    }

    private final List<String> toInvitedUserIds() {
        ImmutableList<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges> edges;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node;
        String id;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node2;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers previousUsers = this.partyNode.getPreviousUsers();
        if (previousUsers == null || (edges = previousUsers.getEdges()) == null) {
            return C2RQ.A00;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator it = edges.iterator();
        while (it.hasNext()) {
            SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges previousUsersEdges = (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges) it.next();
            String str = null;
            if (previousUsersEdges != null && (node2 = previousUsersEdges.getNode()) != null) {
                str = node2.getId();
            }
            if (!C2PO.A0Y(str, this.viewerId) && previousUsersEdges != null && (node = previousUsersEdges.getNode()) != null && (id = node.getId()) != null) {
                A0m.add(id);
            }
        }
        return A0m;
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0052, code lost:
    
        if (r0.getIsBlockedByViewer() == false) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.String toPartyUsers() {
        /*
            r10 = this;
            com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node r0 = r10.partyNode
            com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node$PreviousUsers r0 = r0.getPreviousUsers()
            r9 = 1
            r8 = 0
            if (r0 == 0) goto L7a
            com.google.common.collect.ImmutableList r0 = r0.getEdges()
            if (r0 == 0) goto L7a
            java.util.ArrayList r7 = kotlin.AnonymousClass001.A0m()
            java.util.Iterator r3 = r0.iterator()
        L18:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L7c
            java.lang.Object r2 = r3.next()
            com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node$PreviousUsers$PreviousUsersEdges r2 = (com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges) r2
            r1 = 0
            if (r2 == 0) goto L31
            com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node$PreviousUsers$PreviousUsersEdges$PreviousUsersEdgesNode r0 = r2.getNode()
            if (r0 == 0) goto L31
            java.lang.String r1 = r0.getId()
        L31:
            java.lang.String r0 = r10.viewerId
            boolean r0 = kotlin.C2PO.A0Y(r1, r0)
            if (r0 != 0) goto L18
            if (r2 == 0) goto L18
            com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node$PreviousUsers$PreviousUsersEdges$PreviousUsersEdgesNode r0 = r2.getNode()
            if (r0 == 0) goto L54
            boolean r0 = r0.hasIsBlockedByViewer()
            if (r0 == 0) goto L54
            com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node$PreviousUsers$PreviousUsersEdges$PreviousUsersEdgesNode r0 = r2.getNode()
            if (r0 == 0) goto L54
            boolean r0 = r0.getIsBlockedByViewer()
            r1 = 1
            if (r0 != 0) goto L55
        L54:
            r1 = 0
        L55:
            com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse$Viewer$User$PreviousParties$Edges$Node$PreviousUsers$PreviousUsersEdges$PreviousUsersEdgesNode r0 = r2.getNode()
            if (r0 == 0) goto L18
            java.lang.String r2 = r0.getProfileName()
            if (r2 == 0) goto L18
            if (r1 == 0) goto L76
            android.content.Context r0 = r10.context
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131756577(0x7f100621, float:1.9144065E38)
            java.lang.String r0 = r1.getString(r0)
            java.lang.String r2 = kotlin.C03K.A05(r2, r0)
            if (r2 == 0) goto L18
        L76:
            r7.add(r2)
            goto L18
        L7a:
            X.2RQ r7 = kotlin.C2RQ.A00
        L7c:
            boolean r0 = r7.isEmpty()
            if (r0 == 0) goto L93
            android.content.Context r0 = r10.context
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131756578(0x7f100622, float:1.9144067E38)
            java.lang.String r0 = r1.getString(r0)
        L8f:
            kotlin.C2PO.A0E(r0)
            return r0
        L93:
            int r0 = r7.size()
            if (r0 != r9) goto Lab
            android.content.Context r0 = r10.context
            android.content.res.Resources r2 = r0.getResources()
            r1 = 2131756580(0x7f100624, float:1.9144072E38)
            java.lang.Object r0 = r7.get(r8)
            java.lang.String r0 = kotlin.C1Gc.A0q(r2, r0, r1)
            goto L8f
        Lab:
            int r1 = r7.size()
            r6 = 2
            android.content.Context r0 = r10.context
            android.content.res.Resources r5 = r0.getResources()
            if (r1 != r6) goto Lcc
            r2 = 2131756579(0x7f100623, float:1.914407E38)
            java.lang.Object r1 = r7.get(r8)
            java.lang.Object r0 = r7.get(r9)
            java.lang.Object[] r0 = new java.lang.Object[]{r1, r0}
            java.lang.String r0 = r5.getString(r2, r0)
            goto L8f
        Lcc:
            r4 = 2131623972(0x7f0e0024, float:1.887511E38)
            int r3 = kotlin.C1Gf.A06(r7, r6)
            java.lang.Object r2 = r7.get(r8)
            java.lang.Object r1 = r7.get(r9)
            int r0 = kotlin.C1Gf.A06(r7, r6)
            java.lang.Object[] r0 = kotlin.C1Gd.A1a(r2, r1, r0)
            java.lang.String r0 = r5.getQuantityString(r4, r3, r0)
            goto L8f
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialparties.views.listitems.PartiesListAdapterItem.toPartyUsers():java.lang.String");
    }

    private final List<String> toProfilePhotoUrls() {
        List list;
        ImmutableList<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges> edges;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode node;
        SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers previousUsers = this.partyNode.getPreviousUsers();
        if (previousUsers == null || (edges = previousUsers.getEdges()) == null) {
            list = C2RQ.A00;
        } else {
            list = AnonymousClass001.A0m();
            Iterator it = edges.iterator();
            while (it.hasNext()) {
                SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges previousUsersEdges = (SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges) it.next();
                if (previousUsersEdges != null && (node = previousUsersEdges.getNode()) != null) {
                    list.add(node);
                }
            }
        }
        ArrayList A05 = C2R2.A05(list);
        Iterator it2 = list.iterator();
        while (it2.hasNext()) {
            SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode.ProfilePicture profilePicture = ((SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node.PreviousUsers.PreviousUsersEdges.PreviousUsersEdgesNode) it2.next()).getProfilePicture();
            A05.add(profilePicture != null ? profilePicture.getUri() : null);
        }
        return A05;
    }

    @NotNull
    public final List<String> getBlockUserIds() {
        return this.blockUserIds;
    }

    @Nullable
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final String getPartyCreatedTime() {
        return this.partyCreatedTime;
    }

    @NotNull
    public final String getPartyUsers() {
        return this.partyUsers;
    }

    @NotNull
    public final List<String> getProfilePhotoUrls() {
        return this.profilePhotoUrls;
    }

    @NotNull
    public final List<String> getUserIdsToInvite() {
        return this.userIdsToInvite;
    }

    public PartiesListAdapterItem(@NotNull SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node node, @NotNull String str, @NotNull Context context) {
        C2PO.A0O(node, str);
        C2PO.A0K(context, 3);
        this.partyNode = node;
        this.viewerId = str;
        this.context = context;
        this.id = node.getId();
        this.partyUsers = toPartyUsers();
        this.partyCreatedTime = toCreationTime();
        this.userIdsToInvite = toInvitedUserIds();
        this.profilePhotoUrls = toProfilePhotoUrls();
        this.blockUserIds = toBlockUsersIds();
    }
}
