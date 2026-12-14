package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 !2\u00020\u0001:\u0001!B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0016\u0010\u0014\u001a\u00020\r2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0018J \u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u001c\u0010\u001f\u001a\u00020\u001a2\b\u0010\u0015\u001a\u0004\u0018\u00010\u00162\b\u0010\u001d\u001a\u0004\u0018\u00010 H\u0007R\u0014\u0010\u0005\u001a\u00020\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\u000bR\u0014\u0010\f\u001a\u00020\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCBlock;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "(Lcom/oculus/horizoncontent/social/SocialUser;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getBlockDescription", "context", "Landroid/content/Context;", "resources", "Landroid/content/res/Resources;", "performAction", "", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "cb", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "sendBlockRequest", "Lcom/oculus/horizoncontent/horizon/HorizonContentProviderHelper$BlockUserCallback;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCBlock extends PeopleUserAction {

    @NotNull
    public static final String BLOCK_ACTION = "block";

    @NotNull
    public static final String CANCEL_ACTION = "cancel";

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String TAG = C2PO.A07(OCBlock.class);

    @NotNull
    public final SocialUser user;

    public OCBlock(@NotNull SocialUser socialUser) {
        C2PO.A0K(socialUser, 1);
        this.user = socialUser;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        Resources resources = context.getResources();
        C2PO.A0E(resources);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("people_tablet_block_modal", C1Gc.A0q(resources, this.user.getDisplayName(), R.string.people_tablet_block_modal_title), getBlockDescription(context, resources));
        C1Gd.A1J(dialogDefinitionCustom, "block", resources.getString(R.string.people_tablet_block_modal_action));
        C1Gc.A1Q(dialogDefinitionCustom, resources.getString(R.string.people_tablet_modal_cancel));
        dialogDefinitionCustom.mDialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.people.views.actions.oc.OCBlock$performAction$blockDialogResultHandler$1
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(@NotNull DialogResult dialogResult) {
                C2PO.A0K(dialogResult, 0);
                String str = dialogResult.mDialogAction;
                if (C2PO.A0Y(str, "block")) {
                    final OCBlock oCBlock = OCBlock.this;
                    Context context2 = context;
                    final PeopleUserActionHandler peopleUserActionHandler = cb;
                    final PeopleTabletPanelApp peopleTabletPanelApp = panelApp;
                    oCBlock.sendBlockRequest(context2, new HorizonContentProviderHelper.BlockUserCallback() { // from class: com.oculus.panelapp.people.views.actions.oc.OCBlock$performAction$blockDialogResultHandler$1.1
                        @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                        public void onError() {
                            C1Gf.A0Y(PeopleUserActionHandler.this);
                            peopleTabletPanelApp.getNotificationHelper().toastErrorBlockRequest(OCBlock.TAG);
                        }

                        @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BlockUserCallback
                        public void onSuccess(@NotNull String userId) {
                            PeopleUserActionHandler.this.onSuccess();
                            peopleTabletPanelApp.getNotificationHelper().toastSentBlockRequest(OCBlock.TAG, oCBlock.user.getDisplayName());
                        }
                    });
                } else if (!C2PO.A0Y(str, "cancel")) {
                    return false;
                }
                return true;
            }
        };
        panelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0002R\u0016\u0010\u0006\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0007\u0010\u0002R\u000e\u0010\b\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCBlock$Companion;", "", "()V", "BLOCK_ACTION", "", "getBLOCK_ACTION$annotations", "CANCEL_ACTION", "getCANCEL_ACTION$annotations", "TAG", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @VisibleForTesting
        public static /* synthetic */ void getBLOCK_ACTION$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getCANCEL_ACTION$annotations() {
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_BLOCK;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.BLOCK;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return C1Gd.A1Z(this.user.mUserType, SocialUser.UserRowType.BLOCKED_USER);
    }

    @NotNull
    public final String getBlockDescription(@NotNull Context context, @NotNull Resources resources) {
        C2PO.A0N(context, resources);
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(context);
        int i = R.string.people_tablet_block_modal_description_new;
        if (isFollowModelEnabled) {
            i = R.string.people_tablet_follow_block_modal_description;
        }
        return C2PO.A05(resources, i);
    }

    @VisibleForTesting
    public final void sendBlockRequest(@Nullable Context context, @Nullable HorizonContentProviderHelper.BlockUserCallback cb) {
        HorizonContentProviderHelper.blockUser(context, getTargetUserId(), cb);
    }
}
