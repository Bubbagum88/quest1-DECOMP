package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.suggesteddestinations.GroupDestination;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewType;
import com.oculus.ocui.OCTileButton;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.GroupViewBinding;
import com.oculus.panelapp.messenger.fetchers.OCGroupFetcher;
import com.oculus.panelapp.messenger.model.OCGroup;
import com.oculus.panelapp.messenger.model.OCGroupDestination;
import com.oculus.panelapp.messenger.model.OCGroupParty;
import com.oculus.panelapp.messenger.util.LiveQueryGraphQLManager;
import com.oculus.panelapp.messenger.util.ThemedColorUtil;
import com.oculus.socialplatform.R;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.List;
import kotlin.C2PO;
import kotlin.C2R2;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 %2\u00020\u0001:\u0001%B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0015\u001a\u00020\u0016J\u0012\u0010\u0017\u001a\u00020\u00162\b\u0010\u0018\u001a\u0004\u0018\u00010\u0019H\u0007J:\u0010\u001a\u001a\u00020\u00162\u0006\u0010\u0013\u001a\u00020\u00142\n\b\u0002\u0010\u0018\u001a\u0004\u0018\u00010\u00192\b\b\u0002\u0010\u001b\u001a\u00020\u001c2\b\b\u0002\u0010\u0011\u001a\u00020\u00122\b\b\u0002\u0010\t\u001a\u00020\nH\u0007J\u000e\u0010\u001d\u001a\u00020\u00162\u0006\u0010\u001e\u001a\u00020\u001fJ\u0012\u0010 \u001a\u00020\u00162\b\u0010!\u001a\u0004\u0018\u00010\fH\u0002J\u0010\u0010\"\u001a\u00020\u001c2\u0006\u0010#\u001a\u00020$H\u0016R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000R\u001c\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082.¢\u0006\u0002\n\u0000¨\u0006&"}, d2 = {"Lcom/oculus/panelapp/messenger/views/GroupView;", "Landroidx/constraintlayout/widget/ConstraintLayout;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "binding", "Lcom/oculus/panelapp/messenger/databinding/GroupViewBinding;", "getBinding", "()Lcom/oculus/panelapp/messenger/databinding/GroupViewBinding;", "fetchGroup", "Lcom/oculus/panelapp/messenger/fetchers/OCGroupFetcher;", "group", "Lcom/oculus/panelapp/messenger/model/OCGroup;", "getGroup", "()Lcom/oculus/panelapp/messenger/model/OCGroup;", "setGroup", "(Lcom/oculus/panelapp/messenger/model/OCGroup;)V", "groupDataListener", "Lcom/oculus/panelapp/messenger/util/LiveQueryGraphQLManager$GroupDataListener;", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "destroy", "", "fetchInitialGroup", "groupId", "", "initialize", "shouldJoinCall", "", "initializeAddDestinationButton", "buttonBinding", "Lcom/oculus/ocui/OCTileButton;", "onGroupUpdate", "newGroup", "onTouchEvent", "event", "Landroid/view/MotionEvent;", "Companion", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class GroupView extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(GroupView.class);

    @NotNull
    public final GroupViewBinding binding;
    public OCGroupFetcher fetchGroup;

    @Nullable
    public OCGroup group;
    public LiveQueryGraphQLManager.GroupDataListener groupDataListener;
    public MessengerPanelApp panelApp;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GroupView(@NotNull Context context) {
        super(context);
        C2PO.A0K(context, 1);
        GroupViewBinding inflate = GroupViewBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
    }

    @JvmOverloads
    public final void initialize(@NotNull MessengerPanelApp messengerPanelApp) {
        C2PO.A0K(messengerPanelApp, 0);
        initialize$default(this, messengerPanelApp, null, false, null, null, 30, null);
    }

    @JvmOverloads
    public final void initialize(@NotNull MessengerPanelApp messengerPanelApp, @Nullable String str) {
        C2PO.A0K(messengerPanelApp, 0);
        initialize$default(this, messengerPanelApp, str, false, null, null, 28, null);
    }

    @JvmOverloads
    public final void initialize(@NotNull MessengerPanelApp messengerPanelApp, @Nullable String str, boolean z) {
        C2PO.A0K(messengerPanelApp, 0);
        initialize$default(this, messengerPanelApp, str, z, null, null, 24, null);
    }

    @JvmOverloads
    public final void initialize(@NotNull MessengerPanelApp messengerPanelApp, @Nullable String str, boolean z, @NotNull LiveQueryGraphQLManager.GroupDataListener groupDataListener) {
        C2PO.A0M(messengerPanelApp, 0, groupDataListener);
        initialize(messengerPanelApp, str, z, groupDataListener, new OCGroupFetcher(messengerPanelApp));
    }

    public final void initializeAddDestinationButton(@NotNull OCTileButton buttonBinding) {
        C2PO.A0K(buttonBinding, 0);
        buttonBinding.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.GroupView$initializeAddDestinationButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerPanelApp messengerPanelApp = GroupView.this.panelApp;
                if (messengerPanelApp == null) {
                    C2PO.A09();
                    throw null;
                }
                MessengerView messengerView = messengerPanelApp.getMessengerView();
                if (messengerView != null) {
                    messengerView.onUpdateMessengerViewType(MessengerViewType.SUGGESTED_DESTINATIONS);
                }
            }
        };
    }

    @Override // android.view.View
    public boolean onTouchEvent(@NotNull MotionEvent event) {
        return true;
    }

    public static /* synthetic */ void initialize$default(GroupView groupView, MessengerPanelApp messengerPanelApp, String str, boolean z, LiveQueryGraphQLManager.GroupDataListener groupDataListener, OCGroupFetcher oCGroupFetcher, int i, Object obj) {
        if ((i & 2) != 0) {
            str = null;
        }
        if ((i & 4) != 0) {
            z = false;
        }
        if ((i & 8) != 0) {
            groupDataListener = new LiveQueryGraphQLManager.GroupDataListener(new GroupView$initialize$1(groupView));
        }
        if ((i & 16) != 0) {
            oCGroupFetcher = new OCGroupFetcher(messengerPanelApp);
        }
        groupView.initialize(messengerPanelApp, str, z, groupDataListener, oCGroupFetcher);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onGroupUpdate(final OCGroup newGroup) {
        if (newGroup != null) {
            MessengerPanelApp messengerPanelApp = this.panelApp;
            if (messengerPanelApp == null) {
                C2PO.A09();
                throw null;
            }
            UiThreadExecutor uiThreadExecutor = messengerPanelApp.getUiThreadExecutor();
            if (uiThreadExecutor != null) {
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.messenger.views.GroupView$onGroupUpdate$1
                    @Override // java.lang.Runnable
                    public final void run() {
                        OCGroupParty oCGroupParty = OCGroup.this.party;
                        OCGroup oCGroup = this.group;
                        if (!C2PO.A0Y(oCGroupParty, oCGroup != null ? oCGroup.party : null)) {
                            this.binding.audioRoom.setData(OCGroup.this.party);
                        }
                        String str = OCGroup.this.homeId;
                        OCGroup oCGroup2 = this.group;
                        if (!C2PO.A0Y(str, oCGroup2 != null ? oCGroup2.homeId : null)) {
                            this.binding.audioRoom.setHomeId(OCGroup.this.homeId);
                        }
                        List<OCGroupDestination> list = OCGroup.this.destinations;
                        OCGroup oCGroup3 = this.group;
                        if (!C2PO.A0Y(list, oCGroup3 != null ? oCGroup3.destinations : null)) {
                            List<OCGroupDestination> list2 = OCGroup.this.destinations;
                            ArrayList A05 = C2R2.A05(list2);
                            for (OCGroupDestination oCGroupDestination : list2) {
                                String str2 = oCGroupDestination.id;
                                String str3 = oCGroupDestination.name;
                                if (str3 == null) {
                                    str3 = "";
                                }
                                String str4 = oCGroupDestination.imageUri;
                                if (str4 == null) {
                                    str4 = "";
                                }
                                String str5 = oCGroupDestination.creatorName;
                                if (str5 == null) {
                                    str5 = "";
                                }
                                String str6 = oCGroupDestination.creatorProfilePicUri;
                                if (str6 == null) {
                                    str6 = "";
                                }
                                String str7 = oCGroupDestination.appName;
                                if (str7 == null) {
                                    str7 = "";
                                }
                                String str8 = oCGroupDestination.appIconUri;
                                if (str8 == null) {
                                    str8 = "";
                                }
                                Integer num = oCGroupDestination.maxGroupLaunchCapacity;
                                A05.add(new GroupDestination(str2, str3, str4, str5, str6, str7, str8, num != null ? num.intValue() : 0));
                            }
                            this.binding.groupDestinationsView.loadGroupDestinations(A05);
                        }
                        this.group = OCGroup.this;
                    }
                });
            }
        }
    }

    public final void destroy() {
        MessengerPanelApp messengerPanelApp = this.panelApp;
        String str = "panelApp";
        if (messengerPanelApp != null) {
            LiveQueryGraphQLManager liveQueryGraphQLManager = messengerPanelApp.getLiveQueryGraphQLManager();
            if (liveQueryGraphQLManager != null) {
                liveQueryGraphQLManager.cancelLiveQuery();
            }
            MessengerPanelApp messengerPanelApp2 = this.panelApp;
            if (messengerPanelApp2 != null) {
                LiveQueryGraphQLManager liveQueryGraphQLManager2 = messengerPanelApp2.getLiveQueryGraphQLManager();
                if (liveQueryGraphQLManager2 == null) {
                    return;
                }
                LiveQueryGraphQLManager.GroupDataListener groupDataListener = this.groupDataListener;
                if (groupDataListener != null) {
                    liveQueryGraphQLManager2.unregisterListener(groupDataListener);
                    return;
                }
                str = "groupDataListener";
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @VisibleForTesting
    public final void fetchInitialGroup(@Nullable String groupId) {
        OCGroupFetcher oCGroupFetcher = this.fetchGroup;
        if (oCGroupFetcher == null) {
            C2PO.A0U("fetchGroup");
            throw null;
        }
        oCGroupFetcher.invoke(groupId, new GroupView$fetchInitialGroup$1(this), GroupView$fetchInitialGroup$2.INSTANCE);
    }

    @NotNull
    public final GroupViewBinding getBinding() {
        return this.binding;
    }

    @Nullable
    public final OCGroup getGroup() {
        return this.group;
    }

    public final void setGroup(@Nullable OCGroup oCGroup) {
        this.group = oCGroup;
    }

    @JvmOverloads
    public final void initialize(@NotNull MessengerPanelApp panelApp, @Nullable String groupId, boolean shouldJoinCall, @NotNull LiveQueryGraphQLManager.GroupDataListener groupDataListener, @NotNull OCGroupFetcher fetchGroup) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0P(groupDataListener, fetchGroup);
        this.panelApp = panelApp;
        this.binding.audioRoom.initialize(panelApp, shouldJoinCall);
        this.fetchGroup = fetchGroup;
        this.binding.groupDestinationsView.initialize(panelApp, SuggestedDestinationViewType.GROUP, GroupView$initialize$2.INSTANCE);
        this.groupDataListener = groupDataListener;
        setBackgroundColor(ThemedColorUtil.getThemedColor(getContext(), R.attr.ocPanelBackground));
        fetchInitialGroup(groupId);
        OCTileButton oCTileButton = this.binding.addDestinationButton;
        C2PO.A0D(oCTileButton);
        initializeAddDestinationButton(oCTileButton);
    }
}
