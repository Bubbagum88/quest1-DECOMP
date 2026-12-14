package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsHeaderBinding;
import com.oculus.common.socialtablet.suggesteddestinations.databinding.SuggestedDestinationsViewBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.tablet.view.BaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C2R2;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u0015\u001a\u00020\u0010H\u0016J$\u0010\u0016\u001a\u00020\u00102\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u0017\u001a\u00020\u00182\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fJ6\u0010\u0016\u001a\u00020\u00102\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0011\u001a\u00020\u00122\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fH\u0007J\b\u0010\u0019\u001a\u00020\u0010H\u0002J\u0014\u0010\u001a\u001a\u00020\u00102\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u001d0\u001cJ\u0016\u0010\u001e\u001a\u00020\u00102\u0006\u0010\u001f\u001a\u00020\b2\u0006\u0010 \u001a\u00020!J\b\u0010\"\u001a\u00020\u0010H\u0016R\u0016\u0010\u0007\u001a\n \t*\u0004\u0018\u00010\b0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082.¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082.¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationView;", "Lcom/oculus/tablet/view/BaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "TAG", "", "kotlin.jvm.PlatformType", "binding", "Lcom/oculus/common/socialtablet/suggesteddestinations/databinding/SuggestedDestinationsViewBinding;", "panelApp", "Lcom/oculus/common/socialtablet/panelapp/SocialTabletPanelApp;", "returnRoute", "Lkotlin/Function0;", "", "suggestedDestinationAdapter", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationAdapter;", "viewModel", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationViewModel;", "destroy", "initialize", "destinationListViewType", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationViewType;", "initializeHeaderButtons", "loadGroupDestinations", "data", "", "Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestination;", "loadSuggestedDestinations", "partyIdOrGroupId", "partySize", "", "onHide", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationView extends BaseView {
    public final String TAG;
    public SuggestedDestinationsViewBinding binding;
    public SocialTabletPanelApp panelApp;
    public C2Sy<C2TX> returnRoute;
    public SuggestedDestinationAdapter suggestedDestinationAdapter;
    public SuggestedDestinationViewModel viewModel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SuggestedDestinationView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        this.TAG = LoggingUtil.tag(SuggestedDestinationView.class);
    }

    public final void initialize(@NotNull SocialTabletPanelApp socialTabletPanelApp, @NotNull SuggestedDestinationViewType suggestedDestinationViewType, @NotNull C2Sy<C2TX> c2Sy) {
        String str;
        C2PO.A0K(socialTabletPanelApp, 0);
        C2PO.A0L(suggestedDestinationViewType, 1, c2Sy);
        this.viewModel = new SuggestedDestinationViewModel(socialTabletPanelApp, suggestedDestinationViewType);
        Context context = getContext();
        C2PO.A0E(context);
        this.suggestedDestinationAdapter = new SuggestedDestinationAdapter(context, socialTabletPanelApp);
        getContext();
        SuggestedDestinationsViewBinding inflate = SuggestedDestinationsViewBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
        SuggestedDestinationViewModel suggestedDestinationViewModel = this.viewModel;
        if (suggestedDestinationViewModel == null) {
            str = "viewModel";
        } else {
            SuggestedDestinationAdapter suggestedDestinationAdapter = this.suggestedDestinationAdapter;
            if (suggestedDestinationAdapter != null) {
                initialize(socialTabletPanelApp, inflate, suggestedDestinationViewModel, suggestedDestinationAdapter, c2Sy);
                return;
            }
            str = "suggestedDestinationAdapter";
        }
        C2PO.A0U(str);
        throw null;
    }

    public final void loadGroupDestinations(@NotNull List<GroupDestination> data) {
        C2PO.A0K(data, 0);
        ArrayList A05 = C2R2.A05(data);
        Iterator<T> it = data.iterator();
        while (it.hasNext()) {
            A05.add(new GroupDestinationCardAdapterItem((GroupDestination) it.next()));
        }
        SuggestedDestinationAdapter suggestedDestinationAdapter = this.suggestedDestinationAdapter;
        if (suggestedDestinationAdapter == null) {
            C2PO.A0U("suggestedDestinationAdapter");
            throw null;
        }
        suggestedDestinationAdapter.setGroupsData(A05);
    }

    public final void loadSuggestedDestinations(@NotNull final String partyIdOrGroupId, final int partySize) {
        C2PO.A0K(partyIdOrGroupId, 0);
        SuggestedDestinationViewModel suggestedDestinationViewModel = this.viewModel;
        if (suggestedDestinationViewModel != null) {
            suggestedDestinationViewModel.setLoading(true);
            SuggestedDestinationViewModel suggestedDestinationViewModel2 = this.viewModel;
            if (suggestedDestinationViewModel2 != null) {
                suggestedDestinationViewModel2.fetchSuggestedDestinations(new OnFetchSuggestedDestinationsCallBack() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView$loadSuggestedDestinations$1
                    @Override // com.oculus.common.socialtablet.suggesteddestinations.OnFetchSuggestedDestinationsCallBack
                    public void onSuccess(@NotNull List<SuggestedDestination> data) {
                        C2PO.A0K(data, 0);
                        if (0 > C1Gd.A08(data) || data.get(0) == null) {
                            return;
                        }
                        SocialTabletPanelApp socialTabletPanelApp = SuggestedDestinationView.this.panelApp;
                        if (socialTabletPanelApp != null) {
                            MessengerVrQplClient qplClient = socialTabletPanelApp.getQplClient();
                            if (qplClient != null) {
                                qplClient.markerPoint(911227169, "party_tablet_suggested_destinations_loaded");
                            }
                            SocialTabletPanelApp socialTabletPanelApp2 = SuggestedDestinationView.this.panelApp;
                            if (socialTabletPanelApp2 != null) {
                                final boolean deviceConfig = socialTabletPanelApp2.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M2);
                                final ArrayList A05 = C2R2.A05(data);
                                Iterator<T> it = data.iterator();
                                while (it.hasNext()) {
                                    A05.add(new SuggestedDestinationCardAdapterItem((SuggestedDestination) it.next()));
                                }
                                SocialTabletPanelApp socialTabletPanelApp3 = SuggestedDestinationView.this.panelApp;
                                if (socialTabletPanelApp3 != null) {
                                    UiThreadExecutor uiThreadExecutor = socialTabletPanelApp3.getUiThreadExecutor();
                                    if (uiThreadExecutor != null) {
                                        final SuggestedDestinationView suggestedDestinationView = SuggestedDestinationView.this;
                                        final String str = partyIdOrGroupId;
                                        final int i = partySize;
                                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView$loadSuggestedDestinations$1$onSuccess$1
                                            @Override // java.lang.Runnable
                                            public final void run() {
                                                String str2;
                                                SuggestedDestinationView suggestedDestinationView2 = SuggestedDestinationView.this;
                                                SuggestedDestinationAdapter suggestedDestinationAdapter = suggestedDestinationView2.suggestedDestinationAdapter;
                                                if (suggestedDestinationAdapter == null) {
                                                    str2 = "suggestedDestinationAdapter";
                                                } else {
                                                    List<SuggestedDestinationCardAdapterItem> list = A05;
                                                    String str3 = str;
                                                    int i2 = i;
                                                    boolean z = deviceConfig;
                                                    C2Sy<C2TX> c2Sy = suggestedDestinationView2.returnRoute;
                                                    if (c2Sy == null) {
                                                        str2 = "returnRoute";
                                                    } else {
                                                        suggestedDestinationAdapter.setData(list, str3, i2, z, c2Sy);
                                                        SuggestedDestinationViewModel suggestedDestinationViewModel3 = SuggestedDestinationView.this.viewModel;
                                                        if (suggestedDestinationViewModel3 != null) {
                                                            suggestedDestinationViewModel3.setLoading(false);
                                                            return;
                                                        }
                                                        str2 = "viewModel";
                                                    }
                                                }
                                                C2PO.A0U(str2);
                                                throw null;
                                            }
                                        });
                                        return;
                                    }
                                    return;
                                }
                            }
                        }
                        C2PO.A0U("panelApp");
                        throw null;
                    }

                    @Override // com.oculus.common.socialtablet.suggesteddestinations.OnFetchSuggestedDestinationsCallBack
                    public void onFailure(@Nullable String errorMessage) {
                        SocialTabletPanelApp socialTabletPanelApp = SuggestedDestinationView.this.panelApp;
                        if (socialTabletPanelApp == null) {
                            C2PO.A09();
                            throw null;
                        }
                        MessengerVrQplClient qplClient = socialTabletPanelApp.getQplClient();
                        if (qplClient != null) {
                            qplClient.markerEndFail(911227169, "Unable to retrieve suggested destinations");
                        }
                    }
                });
                return;
            }
        }
        C2PO.A0U("viewModel");
        throw null;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private final void initializeHeaderButtons() {
        SuggestedDestinationsViewBinding suggestedDestinationsViewBinding = this.binding;
        String str = "binding";
        if (suggestedDestinationsViewBinding != null) {
            SuggestedDestinationsHeaderBinding suggestedDestinationsHeaderBinding = suggestedDestinationsViewBinding.header;
            OCBackButton oCBackButton = suggestedDestinationsHeaderBinding.navigateBackButton;
            SocialTabletPanelApp socialTabletPanelApp = this.panelApp;
            str = "panelApp";
            if (socialTabletPanelApp != null) {
                oCBackButton.mEventHandler = socialTabletPanelApp;
                oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView$initializeHeaderButtons$1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        String str2;
                        SocialTabletPanelApp socialTabletPanelApp2 = SuggestedDestinationView.this.panelApp;
                        if (socialTabletPanelApp2 == null) {
                            str2 = "panelApp";
                        } else {
                            socialTabletPanelApp2.getLogger().logButtonClick(ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_BACK_BUTTON, SurfaceType.VR_GROUPS_SUGGESTED_DESTINATIONS);
                            C2Sy<C2TX> c2Sy = SuggestedDestinationView.this.returnRoute;
                            if (c2Sy != null) {
                                c2Sy.invoke();
                                return;
                            }
                            str2 = "returnRoute";
                        }
                        C2PO.A0U(str2);
                        throw null;
                    }
                };
                OCButton oCButton = suggestedDestinationsHeaderBinding.openLibraryButton;
                oCButton.mEventHandler = socialTabletPanelApp;
                oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationView$initializeHeaderButtons$2
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        SocialTabletPanelApp socialTabletPanelApp2 = SuggestedDestinationView.this.panelApp;
                        if (socialTabletPanelApp2 != null) {
                            socialTabletPanelApp2.getLogger().logButtonClick(ClickEventButtonId.VR_GROUPS_SUGGESTED_DESTINATION_OPEN_LIBRARY, SurfaceType.VR_GROUPS_SUGGESTED_DESTINATIONS);
                            SocialTabletPanelApp socialTabletPanelApp3 = SuggestedDestinationView.this.panelApp;
                            if (socialTabletPanelApp3 != null) {
                                socialTabletPanelApp3.actionNavigate(SystemUXRoute.LIBRARY, "");
                                return;
                            }
                        }
                        C2PO.A0U("panelApp");
                        throw null;
                    }
                };
                return;
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        String str;
        if (this.viewModel == null) {
            str = "viewModel";
        } else if (this.suggestedDestinationAdapter == null) {
            str = "suggestedDestinationAdapter";
        } else {
            SuggestedDestinationsViewBinding suggestedDestinationsViewBinding = this.binding;
            str = "binding";
            if (suggestedDestinationsViewBinding != null) {
                suggestedDestinationsViewBinding.destinationsHorizontalRecycler.setAdapter(null);
                SuggestedDestinationsViewBinding suggestedDestinationsViewBinding2 = this.binding;
                if (suggestedDestinationsViewBinding2 != null) {
                    SuggestedDestinationsHeaderBinding suggestedDestinationsHeaderBinding = suggestedDestinationsViewBinding2.header;
                    OCBackButton oCBackButton = suggestedDestinationsHeaderBinding.navigateBackButton;
                    oCBackButton.mEventHandler = null;
                    oCBackButton.mOnClickListener = null;
                    OCButton oCButton = suggestedDestinationsHeaderBinding.openLibraryButton;
                    oCButton.mEventHandler = null;
                    oCButton.mOnClickListener = null;
                    return;
                }
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @VisibleForTesting
    public final void initialize(@NotNull SocialTabletPanelApp socialTabletPanelApp, @NotNull SuggestedDestinationsViewBinding suggestedDestinationsViewBinding, @NotNull SuggestedDestinationViewModel suggestedDestinationViewModel, @NotNull SuggestedDestinationAdapter suggestedDestinationAdapter, @NotNull C2Sy<C2TX> c2Sy) {
        C2PO.A0K(socialTabletPanelApp, 0);
        C2PO.A0L(suggestedDestinationsViewBinding, 1, suggestedDestinationViewModel);
        C2PO.A0P(suggestedDestinationAdapter, c2Sy);
        this.binding = suggestedDestinationsViewBinding;
        this.panelApp = socialTabletPanelApp;
        this.viewModel = suggestedDestinationViewModel;
        this.suggestedDestinationAdapter = suggestedDestinationAdapter;
        this.returnRoute = c2Sy;
        suggestedDestinationsViewBinding.setViewModel(suggestedDestinationViewModel);
        suggestedDestinationsViewBinding.setViewModel(suggestedDestinationViewModel);
        suggestedDestinationsViewBinding.destinationsHorizontalRecycler.setLayoutManager(new LinearLayoutManager(getContext(), 0, false));
        OCRecyclerView oCRecyclerView = suggestedDestinationsViewBinding.destinationsHorizontalRecycler;
        oCRecyclerView.mHasFixedSize = true;
        oCRecyclerView.setAdapter(suggestedDestinationAdapter);
        initializeHeaderButtons();
    }
}
