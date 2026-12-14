package com.oculus.panelapp.people.recentlymet;

import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapterItemFactory;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUIState;
import com.oculus.panelapp.people.recentlymet.data.RecentlyPlayedWithGroupsRepository;
import com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup;
import com.oculus.panelapp.people.util.ConnectivityProvider;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.AbstractC01500Ee;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass323;
import kotlin.C0Em;
import kotlin.C0v9;
import kotlin.C157530j;
import kotlin.C163633b;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2R2;
import kotlin.C32B;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\b\u0018\u0000 (2\u00020\u0001:\u0001(B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u000e\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020\u0011J\b\u0010#\u001a\u00020!H\u0014J\u000e\u0010$\u001a\u00020!2\u0006\u0010%\u001a\u00020\u0011J\u0006\u0010&\u001a\u00020!J\u0014\u0010'\u001a\u00020\u0015*\u00020\u00152\u0006\u0010%\u001a\u00020\u0011H\u0002R\u0014\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u0012\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00150\u0014\u0018\u00010\u0013X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00110\u0017X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u000f0\u0019¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\u00110\u0019¢\u0006\b\n\u0000\u001a\u0004\b\u001f\u0010\u001b¨\u0006)"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/RecentlyMetViewModel;", "Landroidx/lifecycle/ViewModel;", "repository", "Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "adapterItemFactory", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapterItemFactory;", "followAllUseCase", "Lcom/oculus/panelapp/people/recentlymet/FollowAllUseCase;", "connectivityProvider", "Lcom/oculus/panelapp/people/util/ConnectivityProvider;", "(Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapterItemFactory;Lcom/oculus/panelapp/people/recentlymet/FollowAllUseCase;Lcom/oculus/panelapp/people/util/ConnectivityProvider;)V", "_recentlyMetData", "Landroidx/lifecycle/MutableLiveData;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUIState;", "_userChangedData", "", "cachedResult", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/panelapp/people/recentlymet/data/model/RecentlyPlayedWithGroup;", "groupsFollowed", "", "recentlyMetData", "Landroidx/lifecycle/LiveData;", "getRecentlyMetData", "()Landroidx/lifecycle/LiveData;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "userChangedData", "getUserChangedData", "followGroup", "", "groupId", "onCleared", "removeUser", SocialDBContract.Presence.ARG_USER_ID, "start", "removeBlockedUser", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetViewModel extends C0Em {

    @NotNull
    public static final String ERROR_MESSAGE = "Error fetching data";

    @NotNull
    public final C0v9<RecentlyMetUIState> _recentlyMetData;

    @NotNull
    public final C0v9<String> _userChangedData;

    @NotNull
    public final RecentlyMetAdapterItemFactory adapterItemFactory;

    @Nullable
    public RequestResult<? extends List<RecentlyPlayedWithGroup>> cachedResult;

    @NotNull
    public final ConnectivityProvider connectivityProvider;

    @NotNull
    public final FollowAllUseCase followAllUseCase;

    @NotNull
    public final Set<String> groupsFollowed;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final AbstractC01500Ee<RecentlyMetUIState> recentlyMetData;

    @NotNull
    public final RecentlyPlayedWithGroupsRepository repository;

    @NotNull
    public final C32B scope;

    @NotNull
    public final AbstractC01500Ee<String> userChangedData;

    private final RecentlyPlayedWithGroup removeBlockedUser(RecentlyPlayedWithGroup recentlyPlayedWithGroup, String str) {
        List<StrangerSocialUser> list = recentlyPlayedWithGroup.socialUserList;
        ArrayList A0m = AnonymousClass001.A0m();
        for (Object obj : list) {
            if (!C2PO.A0Y(((SocialUser) obj).getDisplayProfileID(), str)) {
                A0m.add(obj);
            }
        }
        return recentlyPlayedWithGroup.copy(A0m, recentlyPlayedWithGroup.application, recentlyPlayedWithGroup.groupContext, recentlyPlayedWithGroup.sessionTimeStampInSeconds);
    }

    public final void followGroup(@NotNull String groupId) {
        RequestResult.Success success;
        RequestResult.Success success2;
        C2PO.A0K(groupId, 0);
        this.groupsFollowed.add(groupId);
        RequestResult<? extends List<RecentlyPlayedWithGroup>> requestResult = this.cachedResult;
        Object obj = null;
        if ((requestResult instanceof RequestResult.Success) && (success2 = (RequestResult.Success) requestResult) != null) {
            this._recentlyMetData.A0B(new RecentlyMetUIState.Success(this.adapterItemFactory.createGroups((List) success2.value, this.groupsFollowed), false));
        }
        this.groupsFollowed.add(groupId);
        this.logger.logButtonClick(ClickEventButtonId.PEOPLE_TAB_OC_RECENTLY_MET_FOLLOW_ALL_BUTTON, SurfaceType.RECENTLY_MET_PEOPLE);
        RequestResult<? extends List<RecentlyPlayedWithGroup>> requestResult2 = this.cachedResult;
        if (!(requestResult2 instanceof RequestResult.Success) || (success = (RequestResult.Success) requestResult2) == null) {
            return;
        }
        Iterator it = ((Iterable) success.value).iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            Object next = it.next();
            if (C2PO.A0Y(String.valueOf(((RecentlyPlayedWithGroup) next).hashCode()), groupId)) {
                obj = next;
                break;
            }
        }
        RecentlyPlayedWithGroup recentlyPlayedWithGroup = (RecentlyPlayedWithGroup) obj;
        if (recentlyPlayedWithGroup != null) {
            this.followAllUseCase.execute(recentlyPlayedWithGroup.socialUserList);
        }
    }

    public final void removeUser(@NotNull String userId) {
        RequestResult.Success success;
        C2PO.A0K(userId, 0);
        RequestResult<? extends List<RecentlyPlayedWithGroup>> requestResult = this.cachedResult;
        if (!(requestResult instanceof RequestResult.Success) || (success = (RequestResult.Success) requestResult) == null) {
            return;
        }
        Iterable iterable = (Iterable) success.value;
        ArrayList A05 = C2R2.A05(iterable);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A05.add(removeBlockedUser((RecentlyPlayedWithGroup) it.next(), userId));
        }
        ArrayList A0m = AnonymousClass001.A0m();
        for (Object obj : A05) {
            if (C1Gf.A0i(((RecentlyPlayedWithGroup) obj).socialUserList)) {
                A0m.add(obj);
            }
        }
        this.cachedResult = new RequestResult.Success(A0m);
        this._recentlyMetData.A0B(new RecentlyMetUIState.Success(this.adapterItemFactory.createGroups(A0m, this.groupsFollowed), false));
    }

    @NotNull
    public final AbstractC01500Ee<RecentlyMetUIState> getRecentlyMetData() {
        return this.recentlyMetData;
    }

    @NotNull
    public final AbstractC01500Ee<String> getUserChangedData() {
        return this.userChangedData;
    }

    @Override // kotlin.C0Em
    public void onCleared() {
        C157530j.A02(this.scope);
    }

    public final void start() {
        AnonymousClass323.A00(this.scope, new C163633b(new RecentlyMetViewModel$start$1(this, null), this.repository._appSelectedFlow));
        AnonymousClass323.A00(this.scope, new C163633b(new RecentlyMetViewModel$start$2(this, null), this.repository._groupsFlow));
        AnonymousClass323.A00(this.scope, new C163633b(new RecentlyMetViewModel$start$3(this, null), this.followAllUseCase._userFollowedFlow));
        if (this.connectivityProvider.hasInternetConnection()) {
            this.repository.selectApp(null);
        } else {
            this._recentlyMetData.A0B(new RecentlyMetUIState.Success(this.adapterItemFactory.createNoInternetItems(), true));
        }
    }

    public RecentlyMetViewModel(@NotNull RecentlyPlayedWithGroupsRepository recentlyPlayedWithGroupsRepository, @NotNull MessengerVrLogger messengerVrLogger, @NotNull RecentlyMetAdapterItemFactory recentlyMetAdapterItemFactory, @NotNull FollowAllUseCase followAllUseCase, @NotNull ConnectivityProvider connectivityProvider) {
        C2PO.A0O(recentlyPlayedWithGroupsRepository, messengerVrLogger);
        C2PO.A0P(recentlyMetAdapterItemFactory, followAllUseCase);
        C2PO.A0K(connectivityProvider, 5);
        this.repository = recentlyPlayedWithGroupsRepository;
        this.logger = messengerVrLogger;
        this.adapterItemFactory = recentlyMetAdapterItemFactory;
        this.followAllUseCase = followAllUseCase;
        this.connectivityProvider = connectivityProvider;
        this.scope = C157530j.A00();
        C0v9<RecentlyMetUIState> c0v9 = new C0v9<>();
        this._recentlyMetData = c0v9;
        C0v9<String> c0v92 = new C0v9<>();
        this._userChangedData = c0v92;
        this.userChangedData = c0v92;
        this.recentlyMetData = c0v9;
        this.groupsFollowed = new LinkedHashSet();
    }
}
