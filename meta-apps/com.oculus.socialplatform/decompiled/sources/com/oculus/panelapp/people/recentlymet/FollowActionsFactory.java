package com.oculus.panelapp.people.recentlymet;

import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.oc.OCFollowBack;
import com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0012\u0010\u0007\u001a\u0004\u0018\u00010\b2\u0006\u0010\t\u001a\u00020\nH\u0002J\u001a\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\b0\f2\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\n0\fR\u000e\u0010\u0005\u001a\u00020\u0006X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/FollowActionsFactory;", "", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "(Lcom/oculus/graphql/executor/OCGraphQLExecutor;)V", "followRequestSource", "", "createActionForUser", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "socialUser", "Lcom/oculus/horizoncontent/social/SocialUser;", "createActions", "", "socialUsers", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FollowActionsFactory {

    @NotNull
    public final String followRequestSource;

    @NotNull
    public final OCGraphQLExecutor graphQLExecutor;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public FollowActionsFactory(@NotNull OCGraphQLExecutor oCGraphQLExecutor) {
        C2PO.A0K(oCGraphQLExecutor, 1);
        this.graphQLExecutor = oCGraphQLExecutor;
        this.followRequestSource = "RECENTLY_MET_BLENDED_PEOPLE_TAB";
    }

    @NotNull
    public final List<PeopleUserAction> createActions(@NotNull List<? extends SocialUser> socialUsers) {
        C2PO.A0K(socialUsers, 0);
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator<T> it = socialUsers.iterator();
        while (it.hasNext()) {
            PeopleUserAction createActionForUser = createActionForUser(C1Ge.A0Q(it));
            if (createActionForUser != null) {
                A0m.add(createActionForUser);
            }
        }
        return A0m;
    }

    private final PeopleUserAction createActionForUser(SocialUser socialUser) {
        PeopleUserAction oCFollowBack;
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = socialUser.mFollowStatus;
        int i = graphQLXOCHorizonProfileFollowStatus == null ? -1 : WhenMappings.$EnumSwitchMapping$0[graphQLXOCHorizonProfileFollowStatus.ordinal()];
        if (i != 1 && i != 2) {
            if (i == 3) {
                oCFollowBack = new OCSendFollowRequest(socialUser, this.graphQLExecutor, this.followRequestSource);
            }
            return null;
        }
        oCFollowBack = new OCFollowBack(socialUser, this.graphQLExecutor, this.followRequestSource);
        if (oCFollowBack.getIsRelevant()) {
            oCFollowBack.logButtonClick = false;
            return oCFollowBack;
        }
        return null;
    }
}
