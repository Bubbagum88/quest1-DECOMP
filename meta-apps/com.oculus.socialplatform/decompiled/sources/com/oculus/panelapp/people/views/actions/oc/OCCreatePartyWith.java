package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B)\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\u0007¢\u0006\u0002\u0010\tJ\u0012\u0010\u0018\u001a\u00020\u00112\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0007J\b\u0010\u001b\u001a\u00020\u0007H\u0002J \u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001a2\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u001f\u001a\u00020 H\u0016R\u0014\u0010\n\u001a\u00020\u000b8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\f\u0010\rR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u00078VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\u00020\u00158VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0017R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCCreatePartyWith;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "context", "Landroid/content/Context;", "isViewerInParty", "", "startAudioOnly", "(Lcom/oculus/horizoncontent/social/SocialUser;Landroid/content/Context;ZZ)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getPeopleTabletTypeSourceConstant", "panel", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "isPartyInviteFollowingEnabled", "performAction", "", "panelApp", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCCreatePartyWith extends PeopleUserAction {

    @NotNull
    public final Context context;
    public final boolean isViewerInParty;
    public final boolean startAudioOnly;

    @NotNull
    public final SocialUser user;

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull PeopleTabletPanelApp panelApp, @NotNull Context context, @NotNull PeopleUserActionHandler cb) {
        C2PO.A0L(panelApp, 0, cb);
        SocialUser socialUser = this.user;
        C2PO.A0K(socialUser, 0);
        String A06 = C2PO.A06(socialUser);
        PartyLaunchHelper.startParty(panelApp, (this.user.mDisplayProfileType != SocialUserProfileType.FACEBOOK || FriendToFollowerUtils.isFollowModelEnabled(this.context)) ? ImmutableList.A06(A06) : null, null, getPeopleTabletTypeSourceConstant(panelApp), this.startAudioOnly);
        cb.onSuccess();
    }

    private final boolean isPartyInviteFollowingEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.VR_CALLING_PARTY_INVITES_FOLLOWERS_PEOPLE) || DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.VR_CALLING_PARTY_INVITES_FOLLOWERS_PEOPLE_OVERFLOW);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return this.startAudioOnly ? ClickEventButtonId.PEOPLE_TAB_USER_CARD_CREATE_PARTY_WITH_AUDIO_ONLY : ClickEventButtonId.PEOPLE_TAB_USER_CARD_CREATE_PARTY_WITH;
    }

    @VisibleForTesting
    @NotNull
    public final String getPeopleTabletTypeSourceConstant(@Nullable PeopleTabletPanelApp panel) {
        return this.startAudioOnly ? SourceConstants.BLENDED_PEOPLE_CREATE_PARTY_WITH_AUDIO_ONLY_BUTTON : SourceConstants.BLENDED_PEOPLE_CREATE_PARTY_WITH_BUTTON;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        SocialUser socialUser = this.user;
        C2PO.A0K(socialUser, 0);
        return C2PO.A06(socialUser);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return this.startAudioOnly ? PeopleUserActionType.CREATE_PARTY_WITH_AUDIO_ONLY : PeopleUserActionType.CREATE_PARTY_WITH;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        if (DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_CALL_ENABLED) || this.isViewerInParty) {
            return false;
        }
        if (FriendToFollowerUtils.isFollowModelEnabled(this.context)) {
            if ((!isPartyInviteFollowingEnabled() || this.user.mFollowStatus != GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER) && this.user.mFollowStatus != GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER) {
                return false;
            }
        } else if (this.user.getFriendship() != SocialUserFriendshipStatus.ARE_FRIENDS) {
            return false;
        }
        return true;
    }

    @JvmOverloads
    public OCCreatePartyWith(@NotNull SocialUser socialUser, @NotNull Context context, boolean z, boolean z2) {
        C2PO.A0O(socialUser, context);
        this.user = socialUser;
        this.context = context;
        this.isViewerInParty = z;
        this.startAudioOnly = z2;
    }

    public /* synthetic */ OCCreatePartyWith(SocialUser socialUser, Context context, boolean z, boolean z2, int i, C07961lJ c07961lJ) {
        this(socialUser, context, z, (i & 8) != 0 ? false : z2);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public OCCreatePartyWith(@NotNull SocialUser socialUser, @NotNull Context context, boolean z) {
        this(socialUser, context, z, false);
        C2PO.A0O(socialUser, context);
    }
}
