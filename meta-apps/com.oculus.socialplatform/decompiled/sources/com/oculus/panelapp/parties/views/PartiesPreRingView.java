package com.oculus.panelapp.parties.views;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding;
import com.oculus.tablet.view.BaseView;
import java.util.ArrayList;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C3aC;
import kotlin.C3xa;
import kotlin.C4YB;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0005\b\u0007\u0018\u0000 )2\u00020\u0001:\u0001)B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u000f\u001a\u00020\u0010H\u0016J\u0014\u0010\u0011\u001a\u0010\u0012\u0004\u0012\u00020\u0013\u0012\u0004\u0012\u00020\u0013\u0018\u00010\u0012J \u0010\u0014\u001a\u00020\u00102\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\t\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017H\u0007J\u0010\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\b\u0010\u0019\u001a\u00020\u0010H\u0002J\b\u0010\u001a\u001a\u00020\u0010H\u0016J\u0010\u0010\u001b\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u0013H\u0016J\u000e\u0010\u001d\u001a\u00020\u00102\u0006\u0010\u001e\u001a\u00020\u001fJ\u0010\u0010 \u001a\u00020\u00102\b\u0010!\u001a\u0004\u0018\u00010\"J\u000e\u0010#\u001a\u00020\u00102\u0006\u0010$\u001a\u00020%J\u0010\u0010&\u001a\u00020\u00102\b\u0010'\u001a\u0004\u0018\u00010\u0013J\u0010\u0010(\u001a\u00020\u00102\b\u0010!\u001a\u0004\u0018\u00010\"R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082.¢\u0006\u0002\n\u0000¨\u0006*"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartiesPreRingView;", "Lcom/oculus/tablet/view/BaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "adapter", "Lcom/oculus/panelapp/parties/views/PartiesPreRingListAdapter;", "binding", "Lcom/oculus/panelapp/parties/databinding/PartiesPreRingViewBinding;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "viewModel", "Lcom/oculus/panelapp/parties/views/PartiesPreRingViewModel;", "destroy", "", "getPreRingLoggingExtras", "", "", "initialize", "Landroidx/databinding/ViewDataBinding;", "onCancel", "Ljava/lang/Runnable;", "initializeCancelButton", "initializeUserList", "onHide", "onShow", "uri", "setAudioOnly", "value", "", "setPartyLeaderPresenceLocation", "response", "Lcom/oculus/graphql/oculus/parties/FetchMultipleUserProfilesQueryResponse;", "setRemainingSeconds", "seconds", "", "setSource", "source", "setUserQueryResponse", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@SuppressLint({"NewOculusClassesAreDestroysafe"})
/* loaded from: classes2.dex */
public final class PartiesPreRingView extends BaseView {
    public static final int PROFILE_IMAGE_OVERLAP = -25;

    @Nullable
    public PartiesPreRingListAdapter adapter;
    public PartiesPreRingViewBinding binding;
    public PartiesTabletPanelApp panelApp;
    public PartiesPreRingViewModel viewModel;
    public static final String TAG = LoggingUtil.tag(PartiesPreRingView.class);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PartiesPreRingView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
    }

    @Initializer
    public final void initialize(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull C3xa c3xa, @NotNull Runnable runnable) {
        C2PO.A0K(partiesTabletPanelApp, 0);
        String str = "binding";
        C2PO.A0O(c3xa, runnable);
        this.mPanelApp = partiesTabletPanelApp;
        markUsed();
        this.panelApp = partiesTabletPanelApp;
        PartiesPreRingViewModel partiesPreRingViewModel = new PartiesPreRingViewModel(getContext(), partiesTabletPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES), partiesTabletPanelApp.isInOverlayMode());
        this.viewModel = partiesPreRingViewModel;
        partiesPreRingViewModel.setShouldDisplayOculusToMetaRebranding(partiesTabletPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META));
        PartiesPreRingViewBinding partiesPreRingViewBinding = (PartiesPreRingViewBinding) c3xa;
        this.binding = partiesPreRingViewBinding;
        if (partiesPreRingViewBinding != null) {
            PartiesPreRingViewModel partiesPreRingViewModel2 = this.viewModel;
            if (partiesPreRingViewModel2 != null) {
                partiesPreRingViewBinding.setViewModel(partiesPreRingViewModel2);
                initializeCancelButton(runnable);
                initializeUserList();
                return;
            }
            str = "viewModel";
        }
        C2PO.A0U(str);
        throw null;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(@NotNull String uri) {
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000f, code lost:
    
        if (r1 != true) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x008f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setPartyLeaderPresenceLocation(@org.jetbrains.annotations.Nullable com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse r9) {
        /*
            r8 = this;
            r3 = 1
            r2 = 0
            if (r9 == 0) goto L11
            com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse$Me r0 = r9.getMe()
            if (r0 == 0) goto L11
            boolean r1 = r0.getIsGroupLaunchJoinable()
            r0 = 1
            if (r1 == r3) goto L12
        L11:
            r0 = 0
        L12:
            java.lang.String r7 = "panelApp"
            r6 = 0
            if (r0 == 0) goto L55
            com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse$Me r0 = r9.getMe()
            if (r0 == 0) goto L7a
            com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse$Me$MostRecentPresence r0 = r0.getMostRecentPresence()
            if (r0 == 0) goto L7a
            com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse$Me$MostRecentPresence$IconImageForDeeplinkTargetWebsite r0 = r0.getIconImageForDeeplinkTargetWebsite()
            if (r0 == 0) goto L7a
            java.lang.String r5 = r0.getUri()
        L2e:
            java.lang.String r4 = "viewModel"
            if (r5 == 0) goto L8b
            com.oculus.panelapp.parties.PartiesTabletPanelApp r0 = r8.panelApp
            if (r0 == 0) goto L51
            com.oculus.common.socialtablet.util.ImageHandler r0 = r0.getImageHandler()
            if (r0 == 0) goto L8b
            com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding r0 = r8.binding
            if (r0 == 0) goto L8b
            com.oculus.panelapp.parties.PartiesTabletPanelApp r0 = r8.panelApp
            if (r0 == 0) goto L51
            com.oculus.common.socialtablet.util.ImageHandler r2 = r0.getImageHandler()
            if (r2 == 0) goto L83
            com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding r0 = r8.binding
            if (r0 != 0) goto L7c
            java.lang.String r7 = "binding"
        L51:
            kotlin.C2PO.A0U(r7)
            throw r6
        L55:
            com.oculus.panelapp.parties.PartiesTabletPanelApp r1 = r8.panelApp
            if (r1 == 0) goto L51
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES
            boolean r0 = r1.getDeviceConfig(r0)
            if (r0 == 0) goto L7a
            if (r9 == 0) goto L7a
            com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse$Me r0 = r9.getMe()
            if (r0 == 0) goto L7a
            com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse$Me$HomeInstance r0 = r0.getHomeInstance()
            if (r0 == 0) goto L7a
            com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse$Me$HomeInstance$IconImageForDeeplinkTarget r0 = r0.getIconImageForDeeplinkTarget()
            if (r0 == 0) goto L7a
            java.lang.String r5 = r0.getUri()
            goto L2e
        L7a:
            r5 = r6
            goto L2e
        L7c:
            android.widget.ImageView r1 = r0.partiesPreRingDestinationPreview
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r2.loadToView(r5, r0, r0, r1)
        L83:
            com.oculus.panelapp.parties.views.PartiesPreRingViewModel r0 = r8.viewModel
            if (r0 == 0) goto L93
            r0.setIsDestinationPreviewVisible(r3)
            return
        L8b:
            com.oculus.panelapp.parties.views.PartiesPreRingViewModel r0 = r8.viewModel
            if (r0 == 0) goto L93
            r0.setIsDestinationPreviewVisible(r2)
            return
        L93:
            kotlin.C2PO.A0U(r4)
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.PartiesPreRingView.setPartyLeaderPresenceLocation(com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse):void");
    }

    private final void initializeCancelButton(final Runnable onCancel) {
        PartiesPreRingViewBinding partiesPreRingViewBinding = this.binding;
        String str = "binding";
        if (partiesPreRingViewBinding != null) {
            OCButton oCButton = partiesPreRingViewBinding.cancelButton;
            PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
            if (partiesTabletPanelApp != null) {
                oCButton.mEventHandler = partiesTabletPanelApp;
                oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingView$initializeCancelButton$1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(@Nullable View view) {
                        PartiesPreRingView partiesPreRingView = PartiesPreRingView.this;
                        PartiesTabletPanelApp partiesTabletPanelApp2 = partiesPreRingView.panelApp;
                        String str2 = "panelApp";
                        if (partiesTabletPanelApp2 != null) {
                            MessengerVrLogger logger = partiesTabletPanelApp2.getLogger();
                            ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTIES_PANEL_CREATE_PARTY_CANCEL_BUTTON;
                            SurfaceType surfaceType = SurfaceType.PARTIES_PRE_RING_STATE;
                            PartiesPreRingViewModel partiesPreRingViewModel = partiesPreRingView.viewModel;
                            if (partiesPreRingViewModel == null) {
                                str2 = "viewModel";
                            } else {
                                logger.logButtonClick(clickEventButtonId, surfaceType, partiesPreRingViewModel.getPreRingLoggingExtras());
                                onCancel.run();
                                PartiesTabletPanelApp partiesTabletPanelApp3 = PartiesPreRingView.this.panelApp;
                                if (partiesTabletPanelApp3 != null) {
                                    partiesTabletPanelApp3.quitApp();
                                    return;
                                }
                            }
                        }
                        C2PO.A0U(str2);
                        throw null;
                    }
                };
                return;
            }
            str = "panelApp";
        }
        C2PO.A0U(str);
        throw null;
    }

    private final void initializeUserList() {
        String str;
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (partiesTabletPanelApp == null) {
            str = "panelApp";
        } else {
            PartiesPreRingListAdapter partiesPreRingListAdapter = new PartiesPreRingListAdapter(partiesTabletPanelApp);
            this.adapter = partiesPreRingListAdapter;
            PartiesPreRingViewBinding partiesPreRingViewBinding = this.binding;
            str = "binding";
            if (partiesPreRingViewBinding != null) {
                partiesPreRingViewBinding.invitedUsersRecyclerView.setAdapter(partiesPreRingListAdapter);
                PartiesPreRingViewBinding partiesPreRingViewBinding2 = this.binding;
                if (partiesPreRingViewBinding2 != null) {
                    partiesPreRingViewBinding2.invitedUsersRecyclerView.addItemDecoration(new C3aC() { // from class: com.oculus.panelapp.parties.views.PartiesPreRingView$initializeUserList$1
                        @Override // kotlin.C3aC
                        public void getItemOffsets(@NotNull Rect rect, @NotNull View view, @NotNull RecyclerView recyclerView, @NotNull C4YB c4yb) {
                            C2PO.A0K(rect, 0);
                            C2PO.A0O(view, recyclerView);
                            if (recyclerView.getChildAdapterPosition(view) != 0) {
                                rect.set(0, 0, -25, 0);
                            }
                        }
                    });
                    PartiesPreRingViewBinding partiesPreRingViewBinding3 = this.binding;
                    if (partiesPreRingViewBinding3 != null) {
                        partiesPreRingViewBinding3.invitedUsersRecyclerView.setLayoutManager(new LinearLayoutManager(getContext(), 0, true));
                        PartiesPreRingViewBinding partiesPreRingViewBinding4 = this.binding;
                        if (partiesPreRingViewBinding4 != null) {
                            partiesPreRingViewBinding4.invitedUsersRecyclerView.mHasFixedSize = true;
                            return;
                        }
                    }
                }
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
        } else {
            PartiesPreRingListAdapter partiesPreRingListAdapter = this.adapter;
            if (partiesPreRingListAdapter != null) {
                partiesPreRingListAdapter.destroy();
            }
            PartiesPreRingViewBinding partiesPreRingViewBinding = this.binding;
            str = "binding";
            if (partiesPreRingViewBinding != null) {
                OCButton oCButton = partiesPreRingViewBinding.cancelButton;
                oCButton.mEventHandler = null;
                oCButton.mOnClickListener = null;
                partiesPreRingViewBinding.invitedUsersRecyclerView.setAdapter(null);
                return;
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @Nullable
    public final Map<String, String> getPreRingLoggingExtras() {
        PartiesPreRingViewModel partiesPreRingViewModel = this.viewModel;
        if (partiesPreRingViewModel != null) {
            return partiesPreRingViewModel.getPreRingLoggingExtras();
        }
        return null;
    }

    public final void setAudioOnly(boolean value) {
        PartiesPreRingViewModel partiesPreRingViewModel = this.viewModel;
        if (partiesPreRingViewModel != null) {
            partiesPreRingViewModel.setAudioOnly(value);
        }
    }

    public final void setRemainingSeconds(int seconds) {
        PartiesPreRingViewModel partiesPreRingViewModel = this.viewModel;
        if (partiesPreRingViewModel == null) {
            C2PO.A0A();
            throw null;
        }
        partiesPreRingViewModel.setRemainingSeconds(seconds);
    }

    public final void setSource(@Nullable String source) {
        PartiesPreRingViewModel partiesPreRingViewModel = this.viewModel;
        if (partiesPreRingViewModel == null) {
            C2PO.A0A();
            throw null;
        }
        partiesPreRingViewModel.mSource = source;
    }

    public final void setUserQueryResponse(@Nullable FetchMultipleUserProfilesQueryResponse response) {
        FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers multifetchListAnyUsers;
        ImmutableList<? extends FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges> edges;
        PartiesPreRingViewModel partiesPreRingViewModel = this.viewModel;
        if (partiesPreRingViewModel == null) {
            C2PO.A0A();
            throw null;
        }
        partiesPreRingViewModel.setUserQueryResponse(response);
        if (response == null || (multifetchListAnyUsers = response.getMultifetchListAnyUsers()) == null || (edges = multifetchListAnyUsers.getEdges()) == null) {
            return;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        for (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges edges2 : edges) {
            if (edges2 != null) {
                A0m.add(edges2);
            }
        }
        PartiesPreRingListAdapter partiesPreRingListAdapter = this.adapter;
        if (partiesPreRingListAdapter != null) {
            partiesPreRingListAdapter.setInvitees(ImmutableList.A0A(A0m));
        }
    }
}
