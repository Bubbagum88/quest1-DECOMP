package com.oculus.panelapp.people.views.actions.oc;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001f2\u00020\u0001:\u0001\u001fB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J \u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\r2\u0006\u0010\u0019\u001a\u00020\u001aH\u0007J \u0010\u001b\u001a\u00020\u00152\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u001eH\u0016R\u0014\u0010\u0005\u001a\u00020\u00068VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\t\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\u000bR\u0014\u0010\f\u001a\u00020\r8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000fR\u0014\u0010\u0010\u001a\u00020\u00118VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcom/oculus/panelapp/people/views/actions/oc/OCHidePYMKUser;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "(Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;)V", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "getButtonId", "()Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "isRelevant", "", "()Z", "targetUserId", "", "getTargetUserId", "()Ljava/lang/String;", "type", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "getType", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "hidePYMKUser", "", "context", "Landroid/content/Context;", SocialDBContract.Presence.ARG_USER_ID, "cb", "Lcom/oculus/horizoncontent/horizon/HorizonContentProviderHelper$HidePYMKUserCallback;", "performAction", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserActionHandler;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OCHidePYMKUser extends PeopleUserAction {

    @NotNull
    public static final String TAG = C2PO.A07(OCHidePYMKUser.class);

    @NotNull
    public final PeopleUserAdapterItem user;

    public OCHidePYMKUser(@NotNull PeopleUserAdapterItem peopleUserAdapterItem) {
        C2PO.A0K(peopleUserAdapterItem, 1);
        this.user = peopleUserAdapterItem;
    }

    @VisibleForTesting
    public final void hidePYMKUser(@NotNull Context context, @NotNull String userId, @NotNull HorizonContentProviderHelper.HidePYMKUserCallback cb) {
        C2PO.A0K(context, 0);
        C2PO.A0O(userId, cb);
        HorizonContentProviderHelper.hidePYMKUser(context, userId, cb);
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    public void performAction(@NotNull final PeopleTabletPanelApp panelApp, @NotNull final Context context, @NotNull final PeopleUserActionHandler cb) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(context, cb);
        hidePYMKUser(context, this.user.getTitle(), new HorizonContentProviderHelper.HidePYMKUserCallback() { // from class: com.oculus.panelapp.people.views.actions.oc.OCHidePYMKUser$performAction$1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                C1Gf.A0Y(cb);
                Context context2 = context;
                SocialToaster.showErrorToast(context2, "oculus_mobile_social_hide_suggestion_error", context2.getResources().getString(R.string.people_tablet_hide_pymk_failed), OCHidePYMKUser.TAG);
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.HidePYMKUserCallback
            public void onSuccess(@NotNull String userId) {
                PeopleTabletPanelApp.this.removeUserFromPYMKsList(this.user.user);
                cb.onSuccess();
            }
        });
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public ClickEventButtonId getButtonId() {
        return ClickEventButtonId.PEOPLE_TAB_USER_CARD_HIDE_PYMK_USER;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public String getTargetUserId() {
        return this.user.getTitle();
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    @NotNull
    public PeopleUserActionType getType() {
        return PeopleUserActionType.HIDE_PYMK_USER;
    }

    @Override // com.oculus.panelapp.people.views.actions.PeopleUserAction
    /* renamed from: isRelevant */
    public boolean getIsRelevant() {
        return AnonymousClass001.A1Z(this.user.user.mUserType, SocialUser.UserRowType.SUGGESTED_FRIEND);
    }
}
