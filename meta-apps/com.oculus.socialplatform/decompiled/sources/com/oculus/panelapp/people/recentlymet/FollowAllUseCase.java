package com.oculus.panelapp.people.recentlymet;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C14742yS;
import kotlin.C157530j;
import kotlin.C2PO;
import kotlin.C32B;
import kotlin.C32L;
import kotlin.C32k;
import kotlin.C32m;
import kotlin.InterfaceC160931r;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0014\u0010\f\u001a\u00020\r2\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fJ\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\t0\u0012R\u0014\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/FollowAllUseCase;", "", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "followActionFactory", "Lcom/oculus/panelapp/people/recentlymet/FollowActionsFactory;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/recentlymet/FollowActionsFactory;)V", "_userFollowedFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "scope", "Lkotlinx/coroutines/CoroutineScope;", "execute", "", "socialUsers", "", "Lcom/oculus/horizoncontent/social/SocialUser;", "observeUserFollowed", "Lkotlinx/coroutines/flow/Flow;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FollowAllUseCase {
    public static final String TAG = LoggingUtil.tag(FollowAllUseCase.class);

    @NotNull
    public final C32k<String> _userFollowedFlow;

    @NotNull
    public final FollowActionsFactory followActionFactory;

    @NotNull
    public final PeopleTabletPanelApp peopleTabletPanelApp;

    @NotNull
    public final C32B scope;

    public final void execute(@NotNull List<? extends SocialUser> socialUsers) {
        C2PO.A0K(socialUsers, 0);
        for (final PeopleUserAction peopleUserAction : this.followActionFactory.createActions(socialUsers)) {
            peopleUserAction.execute(this.peopleTabletPanelApp, new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.recentlymet.FollowAllUseCase$execute$1$1
                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onError(@NotNull String error) {
                    Log.e(FollowAllUseCase.TAG, AnonymousClass001.A0W(PeopleUserAction.this, AnonymousClass001.A0j("Error executing follow action ")));
                }

                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onSuccess() {
                    FollowAllUseCase followAllUseCase = this;
                    C14742yS.A00(new FollowAllUseCase$execute$1$1$onSuccess$1(followAllUseCase, PeopleUserAction.this, null), followAllUseCase.scope);
                }
            });
        }
    }

    @NotNull
    public final InterfaceC160931r<String> observeUserFollowed() {
        return this._userFollowedFlow;
    }

    public FollowAllUseCase(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull FollowActionsFactory followActionsFactory) {
        C2PO.A0O(peopleTabletPanelApp, followActionsFactory);
        this.peopleTabletPanelApp = peopleTabletPanelApp;
        this.followActionFactory = followActionsFactory;
        this.scope = C157530j.A01(DispatchersProvider.INSTANCE.getIO());
        this._userFollowedFlow = new C32m(C32L.SUSPEND, 0, 0);
    }
}
