package com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.systemdialog.DialogDefinitionCustom;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0014\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\b\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\u0002\u0010\u000bJ\t\u0010\u0015\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0016\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0017\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0018\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010\u0019\u001a\u00020\bHÆ\u0003J\u000b\u0010\u001a\u001a\u0004\u0018\u00010\nHÆ\u0003JK\u0010\u001b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u0007\u001a\u00020\b2\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\nHÆ\u0001J\u0013\u0010\u001c\u001a\u00020\b2\b\u0010\u001d\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001e\u001a\u00020\u001fHÖ\u0001J\t\u0010 \u001a\u00020\u0003HÖ\u0001R\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\rR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\rR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\rR\u0013\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySessionUser;", "", "id", "", "name", "alias", DialogDefinitionCustom.DIALOG_PROFILE_PHOTO_KEY, "canViewerMessage", "", "userFollowStatus", "Lcom/oculus/graphql/oculus/enums/GraphQLXOCHorizonProfileFollowStatus;", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZLcom/oculus/graphql/oculus/enums/GraphQLXOCHorizonProfileFollowStatus;)V", "getAlias", "()Ljava/lang/String;", "getCanViewerMessage", "()Z", "getId", "getName", "getProfilePhoto", "getUserFollowStatus", "()Lcom/oculus/graphql/oculus/enums/GraphQLXOCHorizonProfileFollowStatus;", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class PartySessionUser {

    @Nullable
    public final String alias;
    public final boolean canViewerMessage;

    @NotNull
    public final String id;

    @NotNull
    public final String name;

    @Nullable
    public final String profilePhoto;

    @Nullable
    public final GraphQLXOCHorizonProfileFollowStatus userFollowStatus;

    public static /* synthetic */ PartySessionUser copy$default(PartySessionUser partySessionUser, String str, String str2, String str3, String str4, boolean z, GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus, int i, Object obj) {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus2 = graphQLXOCHorizonProfileFollowStatus;
        boolean z2 = z;
        String str5 = str4;
        String str6 = str3;
        String str7 = str2;
        String str8 = str;
        if ((i & 1) != 0) {
            str8 = partySessionUser.id;
        }
        if ((i & 2) != 0) {
            str7 = partySessionUser.name;
        }
        if ((i & 4) != 0) {
            str6 = partySessionUser.alias;
        }
        if ((i & 8) != 0) {
            str5 = partySessionUser.profilePhoto;
        }
        if ((i & 16) != 0) {
            z2 = partySessionUser.canViewerMessage;
        }
        if ((i & 32) != 0) {
            graphQLXOCHorizonProfileFollowStatus2 = partySessionUser.userFollowStatus;
        }
        C2PO.A0N(str8, str7);
        return new PartySessionUser(str8, str7, str6, str5, z2, graphQLXOCHorizonProfileFollowStatus2);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getName() {
        return this.name;
    }

    @Nullable
    /* renamed from: component3, reason: from getter */
    public final String getAlias() {
        return this.alias;
    }

    @Nullable
    /* renamed from: component4, reason: from getter */
    public final String getProfilePhoto() {
        return this.profilePhoto;
    }

    /* renamed from: component5, reason: from getter */
    public final boolean getCanViewerMessage() {
        return this.canViewerMessage;
    }

    @Nullable
    /* renamed from: component6, reason: from getter */
    public final GraphQLXOCHorizonProfileFollowStatus getUserFollowStatus() {
        return this.userFollowStatus;
    }

    @NotNull
    public final PartySessionUser copy(@NotNull String id, @NotNull String name, @Nullable String alias, @Nullable String profilePhoto, boolean canViewerMessage, @Nullable GraphQLXOCHorizonProfileFollowStatus userFollowStatus) {
        C2PO.A0N(id, name);
        return new PartySessionUser(id, name, alias, profilePhoto, canViewerMessage, userFollowStatus);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof PartySessionUser) {
                PartySessionUser partySessionUser = (PartySessionUser) other;
                if (!C2PO.A0Y(this.id, partySessionUser.id) || !C2PO.A0Y(this.name, partySessionUser.name) || !C2PO.A0Y(this.alias, partySessionUser.alias) || !C2PO.A0Y(this.profilePhoto, partySessionUser.profilePhoto) || this.canViewerMessage != partySessionUser.canViewerMessage || this.userFollowStatus != partySessionUser.userFollowStatus) {
                }
            }
            return false;
        }
        return true;
    }

    @Nullable
    public final String getAlias() {
        return this.alias;
    }

    public final boolean getCanViewerMessage() {
        return this.canViewerMessage;
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final String getName() {
        return this.name;
    }

    @Nullable
    public final String getProfilePhoto() {
        return this.profilePhoto;
    }

    @Nullable
    public final GraphQLXOCHorizonProfileFollowStatus getUserFollowStatus() {
        return this.userFollowStatus;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int A0A = (((C1Gc.A0A(this.name, C1Ge.A04(this.id)) + C1Gc.A08(this.alias)) * 31) + C1Gc.A08(this.profilePhoto)) * 31;
        boolean z = this.canViewerMessage;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (A0A + i) * 31;
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.userFollowStatus;
        return i2 + (graphQLXOCHorizonProfileFollowStatus != null ? graphQLXOCHorizonProfileFollowStatus.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("PartySessionUser(id=");
        A0j.append(this.id);
        A0j.append(", name=");
        A0j.append(this.name);
        A0j.append(", alias=");
        A0j.append(this.alias);
        A0j.append(", profilePhoto=");
        A0j.append(this.profilePhoto);
        A0j.append(", canViewerMessage=");
        A0j.append(this.canViewerMessage);
        A0j.append(", userFollowStatus=");
        A0j.append(this.userFollowStatus);
        return C1Gc.A0x(A0j);
    }

    public PartySessionUser(@NotNull String str, @NotNull String str2, @Nullable String str3, @Nullable String str4, boolean z, @Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus) {
        C2PO.A0O(str, str2);
        this.id = str;
        this.name = str2;
        this.alias = str3;
        this.profilePhoto = str4;
        this.canViewerMessage = z;
        this.userFollowStatus = graphQLXOCHorizonProfileFollowStatus;
    }
}
