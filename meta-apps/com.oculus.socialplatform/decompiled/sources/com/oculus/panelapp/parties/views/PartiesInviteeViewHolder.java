package com.oculus.panelapp.parties.views;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.PartiesInviteeViewBinding;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesInviteeViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(PartiesInviteeViewHolder.class);
    public final PartiesInviteeViewBinding mBinding;

    @Nullable
    public String mLoadedProfileImage;
    public final PartiesTabletPanelApp mPanelApp;

    public PartiesInviteeViewHolder(PartiesInviteeViewBinding partiesInviteeViewBinding, PartiesTabletPanelApp partiesTabletPanelApp) {
        super(partiesInviteeViewBinding.mRoot);
        this.mBinding = partiesInviteeViewBinding;
        this.mPanelApp = partiesTabletPanelApp;
    }

    public void setInvitee(@Nullable FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node node) {
        String str = (String) AnonymousClass001.A0R(Optional.ofNullable(node).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesInviteeViewHolder$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node) obj).getProfilePhoto();
            }
        }), new Function() { // from class: com.oculus.panelapp.parties.views.PartiesInviteeViewHolder$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node.ProfilePhoto) obj).getUri();
            }
        });
        if (str == null) {
            this.mPanelApp.getProfilePictureHelper().setImageViewToDefaultProfilePicture(this.mBinding.profilePicture, false, ProfilePictureHelperBase.RenderFlags.V2);
        } else {
            if (str.equals(this.mLoadedProfileImage)) {
                return;
            }
            this.mLoadedProfileImage = str;
            C1Ge.A12(this.mBinding.profilePicture, this.mPanelApp.getProfilePictureHelper(), str, false);
        }
    }
}
