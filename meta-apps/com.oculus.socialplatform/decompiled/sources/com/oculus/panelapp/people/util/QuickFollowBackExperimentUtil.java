package com.oculus.panelapp.people.util;

import android.content.Context;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import java.util.List;
import kotlin.C2PO;
import kotlin.C2RM;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u0004J\u000e\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tJ\u000e\u0010\n\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tJ(\u0010\u000b\u001a\u00020\f2\u0006\u0010\b\u001a\u00020\t2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012J(\u0010\u0013\u001a\u00020\f2\u0006\u0010\b\u001a\u00020\t2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012J\u0018\u0010\u0014\u001a\u00020\f2\u0006\u0010\u0015\u001a\u00020\u000e2\u0006\u0010\u0011\u001a\u00020\u0012H\u0002¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/people/util/QuickFollowBackExperimentUtil;", "", "()V", "getEnabledPeopleViewTypes", "", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "isQuickFollowBackFromRequestsEnabled", "", "context", "Landroid/content/Context;", "isQuickFollowBackFromRequestsVariantEnabled", "maybeModifyPeopleAdapterItemCacheAfterCtaAction", "", "userItem", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "peopleUserAction", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "maybeRefreshPeopleList", "modifyPeopleAdapterItemCacheForAcceptFollowRequestAction", "peopleAdapterItem", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class QuickFollowBackExperimentUtil {

    @NotNull
    public static final QuickFollowBackExperimentUtil INSTANCE = new QuickFollowBackExperimentUtil();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;
        public static final /* synthetic */ int[] $EnumSwitchMapping$2;

        static {
            int[] iArr = new int[PeopleUserActionType.values().length];
            try {
                iArr[PeopleUserActionType.FOLLOW_BACK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleUserActionType.REJECT_FOLLOW_REQUEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleUserActionType.ACCEPT_FOLLOW_REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER.ordinal()] = 5;
            } catch (NoSuchFieldError unused8) {
            }
            $EnumSwitchMapping$1 = iArr2;
            int[] iArr3 = new int[PeopleViewType.values().length];
            try {
                iArr3[PeopleViewType.REQUESTS.ordinal()] = 1;
            } catch (NoSuchFieldError unused9) {
            }
            $EnumSwitchMapping$2 = iArr3;
        }
    }

    public final boolean isQuickFollowBackFromRequestsEnabled(@NotNull Context context) {
        C2PO.A0K(context, 0);
        return DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VRPEOPLEUX_QUICK_FOLLOW_BACK_FROM_REQUESTS);
    }

    public final boolean isQuickFollowBackFromRequestsVariantEnabled(@NotNull Context context) {
        C2PO.A0K(context, 0);
        return DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VRPEOPLEUX_QUICK_FOLLOW_BACK_FROM_REQUESTS_VARIANT);
    }

    public final void maybeModifyPeopleAdapterItemCacheAfterCtaAction(@NotNull Context context, @Nullable PeopleUserAdapterItem userItem, @NotNull PeopleUserAction peopleUserAction, @NotNull PeopleTabletPanelApp panelApp) {
        C2PO.A0L(context, 0, peopleUserAction);
        C2PO.A0K(panelApp, 3);
        if (!DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VRPEOPLEUX_QUICK_FOLLOW_BACK_FROM_REQUESTS) || userItem == null) {
            return;
        }
        switch (peopleUserAction.getType().ordinal()) {
            case 23:
                INSTANCE.modifyPeopleAdapterItemCacheForAcceptFollowRequestAction(userItem, panelApp);
                break;
            case 24:
            case 27:
                panelApp.mPeopleAdapterItemCache.removeCacheItemForViewType(PeopleViewType.REQUESTS, C2RM.A06(userItem));
                break;
        }
    }

    public final void maybeRefreshPeopleList(@NotNull Context context, @Nullable PeopleUserAdapterItem userItem, @NotNull PeopleUserAction peopleUserAction, @NotNull PeopleTabletPanelApp panelApp) {
        C2PO.A0L(context, 0, peopleUserAction);
        C2PO.A0K(panelApp, 3);
        if (userItem != null && DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VRPEOPLEUX_QUICK_FOLLOW_BACK_FROM_REQUESTS) && userItem.peopleViewType == PeopleViewType.REQUESTS) {
            PeopleUserActionType peopleUserActionType = PeopleUserActionType.FOLLOW_BACK;
            PeopleUserActionType type = peopleUserAction.getType();
            if (peopleUserActionType == type || PeopleUserActionType.REJECT_FOLLOW_REQUEST == type) {
                panelApp.onUpdateCurrentPeopleViewType();
            }
        }
    }

    private final void modifyPeopleAdapterItemCacheForAcceptFollowRequestAction(PeopleUserAdapterItem peopleAdapterItem, PeopleTabletPanelApp panelApp) {
        if (peopleAdapterItem.peopleViewType.ordinal() == 4) {
            GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = peopleAdapterItem.user.mFollowStatus;
            if (graphQLXOCHorizonProfileFollowStatus != null) {
                switch (graphQLXOCHorizonProfileFollowStatus.ordinal()) {
                }
                return;
            }
            panelApp.mPeopleAdapterItemCache.updateToCacheIfExists(PeopleViewType.REQUESTS, C2RM.A06(peopleAdapterItem));
            return;
        }
        panelApp.mPeopleAdapterItemCache.removeCacheItemForViewType(PeopleViewType.REQUESTS, C2RM.A06(peopleAdapterItem));
    }

    @NotNull
    public final List<PeopleViewType> getEnabledPeopleViewTypes() {
        return C2RM.A06(PeopleViewType.SEARCH, PeopleViewType.REQUESTS);
    }
}
