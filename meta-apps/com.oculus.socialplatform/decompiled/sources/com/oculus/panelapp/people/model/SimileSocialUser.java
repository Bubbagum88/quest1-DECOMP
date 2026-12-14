package com.oculus.panelapp.people.model;

import androidx.core.content.FileProvider;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.Arrays;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\b\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010 \n\u0002\b\u0007\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B_\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\b\u0010\t\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\u000e¢\u0006\u0002\u0010\u000fJ\u0013\u0010\u001f\u001a\u00020\f2\b\u0010 \u001a\u0004\u0018\u00010!H\u0096\u0002J\b\u0010\"\u001a\u00020\u0003H\u0016J\n\u0010#\u001a\u0004\u0018\u00010\u0003H\u0016J\b\u0010$\u001a\u00020%H\u0016J\u0016\u0010&\u001a\u00020'2\u000e\u0010\u0018\u001a\n\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u0019R\u000e\u0010\u0007\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u0010\u001a\u0004\u0018\u00010\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014R\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0012R\u0013\u0010\u0016\u001a\u0004\u0018\u00010\u00038F¢\u0006\u0006\u001a\u0004\b\u0017\u0010\u0012R\u0016\u0010\u0018\u001a\n\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u0019X\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u001a\u001a\u00020\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001a\u0010\u001b\"\u0004\b\u001c\u0010\u001dR\u0010\u0010\u0004\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u0012¨\u0006("}, d2 = {"Lcom/oculus/panelapp/people/model/SimileSocialUser;", "Lcom/oculus/horizoncontent/social/SocialUser;", "id", "", "ocCallingId", "fbUserID", "name", FileProvider.DISPLAYNAME_FIELD, "userName", "presenceString", "profilePhotoURL", "canViewerMessage", "", "userType", "Lcom/oculus/horizoncontent/social/SocialUser$UserRowType;", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZLcom/oculus/horizoncontent/social/SocialUser$UserRowType;)V", "fbName", "getFbName", "()Ljava/lang/String;", "setFbName", "(Ljava/lang/String;)V", "getFbUserID", "igName", "getIgName", "igNames", "", "isFBFriend", "()Z", "setFBFriend", "(Z)V", "getUserName", "equals", "other", "", "getDisplayName", "getOcCallingId", "hashCode", "", "setIGNames", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SimileSocialUser extends SocialUser {

    @NotNull
    public final String displayName;

    @Nullable
    public String fbName;

    @Nullable
    public final String fbUserID;

    @Nullable
    public List<String> igNames;
    public boolean isFBFriend;

    @Nullable
    public final String ocCallingId;

    @NotNull
    public final String userName;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SimileSocialUser(@NotNull String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @NotNull String str5, @NotNull String str6, @Nullable String str7, @Nullable String str8, boolean z, @NotNull SocialUser.UserRowType userRowType) {
        super(str, str4, str6, str7, str8, z, userRowType);
        C2PO.A0K(str, 1);
        C2PO.A0K(str5, 5);
        C2PO.A0K(str6, 6);
        C2PO.A0K(userRowType, 10);
        this.ocCallingId = str2;
        this.fbUserID = str3;
        this.displayName = str5;
        this.userName = str6;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public boolean equals(@Nullable Object other) {
        if (other == null || !C2PO.A0W(this, other) || !super.equals(other)) {
            return false;
        }
        SimileSocialUser simileSocialUser = (SimileSocialUser) other;
        return C2PO.A0Y(this.displayName, simileSocialUser.displayName) && C2PO.A0Y(this.userName, simileSocialUser.userName) && C2PO.A0Y(this.ocCallingId, simileSocialUser.ocCallingId) && C2PO.A0Y(this.fbUserID, simileSocialUser.fbUserID) && C2PO.A0Y(this.fbName, simileSocialUser.fbName) && this.isFBFriend == simileSocialUser.isFBFriend && C2PO.A0Y(getIgName(), simileSocialUser.getIgName()) && this.mFollowStatus == simileSocialUser.mFollowStatus && this.mProfileStatus == simileSocialUser.mProfileStatus;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    @NotNull
    public String getDisplayName() {
        return this.displayName;
    }

    @Nullable
    public final String getFbName() {
        return this.fbName;
    }

    @Nullable
    public final String getFbUserID() {
        return this.fbUserID;
    }

    @Nullable
    public final String getIgName() {
        List<String> list = this.igNames;
        if (list == null || list.isEmpty()) {
            return null;
        }
        List<String> list2 = this.igNames;
        if (list2 != null) {
            return AnonymousClass001.A0e(list2, 0);
        }
        throw AnonymousClass001.A0M("Required value was null.".toString());
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    @Nullable
    public String getOcCallingId() {
        return this.ocCallingId;
    }

    @NotNull
    public final String getUserName() {
        return this.userName;
    }

    /* renamed from: isFBFriend, reason: from getter */
    public final boolean getIsFBFriend() {
        return this.isFBFriend;
    }

    public final void setFBFriend(boolean z) {
        this.isFBFriend = z;
    }

    public final void setFbName(@Nullable String str) {
        this.fbName = str;
    }

    public final void setIGNames(@Nullable List<String> igNames) {
        this.igNames = igNames;
    }

    @Override // com.oculus.horizoncontent.social.SocialUser
    public int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(super.hashCode()), this.displayName, this.userName, this.ocCallingId, this.fbUserID, this.fbName, Boolean.valueOf(this.isFBFriend), getIgName(), this.mFollowStatus, this.mProfileStatus});
    }
}
