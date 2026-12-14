package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.OculusEngagementConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.navbar.NavBarType;
import com.oculus.common.socialtablet.parties.PartyNotificationHelper;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.databinding.PeopleTabletTopBarBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.party.PartyCallManager;
import com.oculus.panelapp.people.views.PeopleTabletTopBar;
import com.oculus.socialplatform.R;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0096\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 @2\u00020\u00012\u00020\u0002:\u0003@ABB\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u0006\u0010/\u001a\u000200J\u0012\u00101\u001a\u0002022\b\u00103\u001a\u0004\u0018\u00010\u0015H\u0002J\u0018\u00104\u001a\u0002002\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010+\u001a\u00020,H\u0007J \u00104\u001a\u0002002\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010+\u001a\u00020,2\u0006\u00105\u001a\u000206H\u0007J\u0018\u00107\u001a\u0002002\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u00105\u001a\u000206H\u0002J\u0010\u00108\u001a\u0002002\u0006\u0010\u001d\u001a\u00020\u001eH\u0002J\u0010\u00109\u001a\u0002002\u0006\u0010\u001d\u001a\u00020\u001eH\u0002J\b\u0010:\u001a\u000200H\u0016J\b\u0010;\u001a\u000200H\u0002J\u0010\u0010<\u001a\u0002002\u0006\u0010\u001d\u001a\u00020\u001eH\u0002J \u0010=\u001a\u0002002\u0006\u0010>\u001a\u00020?2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u00105\u001a\u000206H\u0002R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R0\u0010\r\u001a\n\u0012\u0004\u0012\u00020\f\u0018\u00010\u000b2\u000e\u0010\n\u001a\n\u0012\u0004\u0012\u00020\f\u0018\u00010\u000b8G@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0015X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0015X\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u0017\u001a\u0004\u0018\u00010\u0018X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0019\u0010\u001a\"\u0004\b\u001b\u0010\u001cR\u000e\u0010\u001d\u001a\u00020\u001eX\u0082.¢\u0006\u0002\n\u0000R \u0010\u001f\u001a\u000e\u0012\u0004\u0012\u00020\f\u0012\u0004\u0012\u00020!0 8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\"\u0010#R\u000e\u0010$\u001a\u00020%X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010&\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010'\u001a\u00020(8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b)\u0010*R\u000e\u0010+\u001a\u00020,X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010-\u001a\u00020.X\u0082.¢\u0006\u0002\n\u0000¨\u0006C"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleTabletTopBar;", "Landroidx/constraintlayout/widget/ConstraintLayout;", "Lcom/oculus/panelapp/people/fetchers/PeopleListDataObserver;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleTabletTopBarBinding;", "<set-?>", "Lcom/oculus/ocui/OCDropdown;", "Lcom/oculus/panelapp/people/views/BlendedPeopleContextMenuItem;", "blendedPeopleDropdown", "getBlendedPeopleDropdown", "()Lcom/oculus/ocui/OCDropdown;", "connectionsButtonOnHoverTooltip", "Lcom/oculus/ocui/OCTooltip;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "oCFriendRequestFetcher", "Lcom/oculus/panelapp/people/fetchers/BaseFetcher;", "oCPYMKFetcher", "onUpsellSearchListener", "Lcom/oculus/panelapp/people/views/PeopleTabletTopBar$OnUpsellClickListener;", "getOnUpsellSearchListener", "()Lcom/oculus/panelapp/people/views/PeopleTabletTopBar$OnUpsellClickListener;", "setOnUpsellSearchListener", "(Lcom/oculus/panelapp/people/views/PeopleTabletTopBar$OnUpsellClickListener;)V", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "peopleMenuTitleMap", "", "", "getPeopleMenuTitleMap", "()Ljava/util/Map;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "searchButtonOnHoverTooltip", "shouldBadgeConnectionsButton", "", "getShouldBadgeConnectionsButton", "()Z", "surface", "Lcom/oculus/common/messengervrlogger/SurfaceType;", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleTabletTopBarViewModel;", "destroy", "", "getPeopleMenuOptionCount", "", "targetFetcher", "initialize", "viewUpdateListener", "Lcom/oculus/panelapp/people/views/PeopleViewUpdateListener;", "initializeButtons", "initializeSearch", "logNavigateToSearchClicked", "onPeopleListsUpdated", "onStartCallButtonClick", "setUpSearchButtonTooltip", "toggleBlendedPeopleDropdown", AndroidPanelApp.LAYER_CLIPPING_COMMAND_V_KEY, "Landroid/view/View;", "Companion", "OnUpsellClickListener", "SearchState", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleTabletTopBar extends ConstraintLayout implements PeopleListDataObserver {

    @NotNull
    public static final String LAST_SEEN_OC_REQUESTS_COUNT_KEY = "last_seen_oc_requests_count";

    @NotNull
    public static final String LAST_SEEN_OC_SUGGESTIONS_COUNT_KEY = "last_seen_oc_suggestions_count";

    @NotNull
    public final PeopleTabletTopBarBinding binding;

    @Nullable
    public OCDropdown<BlendedPeopleContextMenuItem> blendedPeopleDropdown;

    @Nullable
    public OCTooltip connectionsButtonOnHoverTooltip;

    @NotNull
    public final Navigator navigator;

    @Nullable
    public BaseFetcher oCFriendRequestFetcher;

    @Nullable
    public BaseFetcher oCPYMKFetcher;

    @Nullable
    public OnUpsellClickListener onUpsellSearchListener;
    public PeopleTabletPanelApp panelApp;

    @NotNull
    public final PreferencesManager preferencesManager;

    @Nullable
    public OCTooltip searchButtonOnHoverTooltip;
    public SurfaceType surface;
    public PeopleTabletTopBarViewModel viewModel;

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final String TAG = LoggingUtil.tag(PeopleTabletTopBar.class);

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleTabletTopBar$OnUpsellClickListener;", "", "onUpsellSearchClicked", "", "searchSize", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface OnUpsellClickListener {
        void onUpsellSearchClicked(int searchSize);
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0006"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleTabletTopBar$SearchState;", "", "(Ljava/lang/String;I)V", MqttClientTypes.DEFAULT_CLIENT_TYPE, "UPSELL", "UPSELL_QDS", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum SearchState {
        DEFAULT,
        UPSELL,
        UPSELL_QDS
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[SearchState.values().length];
            try {
                iArr[SearchState.DEFAULT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SearchState.UPSELL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SearchState.UPSELL_QDS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[BlendedPeopleContextMenuItem.values().length];
            try {
                iArr2[BlendedPeopleContextMenuItem.OCULUS_SUGGESTION.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[BlendedPeopleContextMenuItem.OCULUS_REQUEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleTabletTopBar(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        PeopleTabletTopBarBinding inflate = PeopleTabletTopBarBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
        this.preferencesManager = new PreferencesManager();
        this.navigator = DiGraph.INSTANCE.getInstance().navigator;
    }

    @Initializer
    public final void initialize(@NotNull PeopleTabletPanelApp panelApp, @NotNull SurfaceType surface, @NotNull PeopleViewUpdateListener viewUpdateListener) {
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(surface, viewUpdateListener);
        this.panelApp = panelApp;
        this.surface = surface;
        Context context = getContext();
        AppState appState = panelApp.getAppState();
        C2PO.A0E(appState);
        PeopleTabletTopBarViewModel peopleTabletTopBarViewModel = new PeopleTabletTopBarViewModel(panelApp, context, new PartyCallManager(panelApp, appState, PartyNotificationHelper.getSingleton()));
        this.viewModel = peopleTabletTopBarViewModel;
        this.binding.setViewModel(peopleTabletTopBarViewModel);
        initializeButtons(panelApp, viewUpdateListener);
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0006\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0002R\u0016\u0010\u0006\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0007\u0010\u0002R\u0016\u0010\b\u001a\n \t*\u0004\u0018\u00010\u00040\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleTabletTopBar$Companion;", "", "()V", "LAST_SEEN_OC_REQUESTS_COUNT_KEY", "", "getLAST_SEEN_OC_REQUESTS_COUNT_KEY$annotations", "LAST_SEEN_OC_SUGGESTIONS_COUNT_KEY", "getLAST_SEEN_OC_SUGGESTIONS_COUNT_KEY$annotations", "TAG", "kotlin.jvm.PlatformType", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @VisibleForTesting
        public static /* synthetic */ void getLAST_SEEN_OC_REQUESTS_COUNT_KEY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getLAST_SEEN_OC_SUGGESTIONS_COUNT_KEY$annotations() {
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final int getPeopleMenuOptionCount(BaseFetcher targetFetcher) {
        List<SocialUser> data;
        if (targetFetcher == null || (data = targetFetcher.getData()) == null) {
            return 0;
        }
        return data.size();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x005e A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:26:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean getShouldBadgeConnectionsButton() {
        /*
            r5 = this;
            com.oculus.panelapp.people.views.PeopleTabletTopBarViewModel r0 = r5.viewModel
            if (r0 != 0) goto L9
            kotlin.C2PO.A0A()
            r0 = 0
            throw r0
        L9:
            boolean r0 = r0.shouldHideRequestsInDropdown()
            r4 = 1
            if (r0 != 0) goto L64
            com.oculus.os.PreferencesManager r1 = r5.preferencesManager
            java.lang.String r0 = "last_seen_oc_requests_count"
            android.util.Pair r1 = r1.getInteger(r0)
            java.lang.Object r0 = r1.first
            kotlin.C2PO.A0D(r0)
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            if (r0 == 0) goto L64
            java.lang.Object r2 = r1.second
            java.lang.Integer r2 = (java.lang.Integer) r2
            com.oculus.panelapp.people.fetchers.BaseFetcher r0 = r5.oCFriendRequestFetcher
            int r1 = r5.getPeopleMenuOptionCount(r0)
            if (r2 == 0) goto L35
            int r0 = r2.intValue()
            if (r0 == r1) goto L64
        L35:
            r3 = 1
        L36:
            com.oculus.os.PreferencesManager r1 = r5.preferencesManager
            java.lang.String r0 = "last_seen_oc_suggestions_count"
            android.util.Pair r1 = r1.getInteger(r0)
            java.lang.Object r0 = r1.first
            kotlin.C2PO.A0D(r0)
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            if (r0 == 0) goto L62
            java.lang.Object r2 = r1.second
            java.lang.Integer r2 = (java.lang.Integer) r2
            com.oculus.panelapp.people.fetchers.BaseFetcher r0 = r5.oCPYMKFetcher
            int r1 = r5.getPeopleMenuOptionCount(r0)
            if (r2 == 0) goto L5b
            int r0 = r2.intValue()
            if (r0 == r1) goto L62
        L5b:
            r0 = 1
        L5c:
            if (r3 != 0) goto L61
            if (r0 != 0) goto L61
            r4 = 0
        L61:
            return r4
        L62:
            r0 = 0
            goto L5c
        L64:
            r3 = 0
            goto L36
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.PeopleTabletTopBar.getShouldBadgeConnectionsButton():boolean");
    }

    private final void initializeSearch(final PeopleTabletPanelApp panelApp) {
        View.OnClickListener onClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeSearch$searchClickListener$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleTabletTopBar.this.logNavigateToSearchClicked(panelApp);
                C1Gc.A1P(panelApp, ClickEventButtonId.PEOPLE_TAB_SEARCH_BUTTON);
                PeopleTabletTopBar.this.navigator.goTo(PeopleViewType.SEARCH);
            }
        };
        if (this.viewModel == null) {
            C2PO.A0A();
            throw null;
        }
        switch (r0.mSearchState) {
            case DEFAULT:
                PeopleTabletTopBarBinding peopleTabletTopBarBinding = this.binding;
                OCButton oCButton = peopleTabletTopBarBinding.searchButton;
                oCButton.mEventHandler = panelApp;
                oCButton.mOnClickListener = onClickListener;
                OCButton oCButton2 = peopleTabletTopBarBinding.searchTextButton;
                oCButton2.mEventHandler = panelApp;
                oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeSearch$1$1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PeopleTabletTopBar.this.logNavigateToSearchClicked(panelApp);
                        C1Gc.A1P(panelApp, ClickEventButtonId.PEOPLE_TAB_SEARCH_TEXT_BUTTON);
                        PeopleTabletTopBar.this.navigator.goTo(PeopleViewType.SEARCH);
                    }
                };
                oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeSearch$1$2
                    @Override // android.view.View.OnHoverListener
                    public final boolean onHover(@Nullable View view, @NotNull MotionEvent motionEvent) {
                        OCTooltip oCTooltip;
                        C2PO.A0K(motionEvent, 1);
                        PeopleTabletTopBar peopleTabletTopBar = PeopleTabletTopBar.this;
                        if (peopleTabletTopBar.searchButtonOnHoverTooltip == null) {
                            peopleTabletTopBar.setUpSearchButtonTooltip(panelApp);
                        }
                        int actionMasked = motionEvent.getActionMasked();
                        if (actionMasked != 9) {
                            if (actionMasked != 10 || (oCTooltip = PeopleTabletTopBar.this.searchButtonOnHoverTooltip) == null) {
                                return false;
                            }
                            oCTooltip.dismiss();
                            return false;
                        }
                        OCTooltip oCTooltip2 = PeopleTabletTopBar.this.searchButtonOnHoverTooltip;
                        if (oCTooltip2 == null) {
                            return false;
                        }
                        oCTooltip2.show(0, 0);
                        return false;
                    }
                };
                return;
            case UPSELL:
                this.binding.upsellSearch.setupAsButton(onClickListener);
                return;
            case UPSELL_QDS:
                this.binding.searchButtonQds.onClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeSearch$2
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PeopleTabletTopBar.this.logNavigateToSearchClicked(panelApp);
                        C1Gc.A1P(panelApp, ClickEventButtonId.PEOPLE_TAB_SEARCH_BUTTON);
                        PeopleTabletTopBar.this.navigator.goTo(PeopleViewType.SEARCH);
                        PeopleTabletTopBar peopleTabletTopBar = PeopleTabletTopBar.this;
                        PeopleTabletTopBar.OnUpsellClickListener onUpsellClickListener = peopleTabletTopBar.onUpsellSearchListener;
                        if (onUpsellClickListener != null) {
                            onUpsellClickListener.onUpsellSearchClicked(peopleTabletTopBar.binding.searchButtonQds.getWidth());
                        }
                    }
                };
                return;
            default:
                Log.w(TAG, "initializeSearch() when viewModel is null");
                return;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logNavigateToSearchClicked(PeopleTabletPanelApp panelApp) {
        panelApp.logOculusClickEvent(OculusEngagementConstants.EventValues.NAVIGATE_TO_SEARCH, OculusEngagementConstants.EventValues.SEARCH);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onStartCallButtonClick() {
        String str;
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        if (peopleTabletPanelApp == null) {
            str = "panelApp";
        } else {
            ClickEventButtonId clickEventButtonId = ClickEventButtonId.PEOPLE_TAB_START_PARTY;
            SurfaceType surfaceType = this.surface;
            if (surfaceType == null) {
                str = "surface";
            } else {
                peopleTabletPanelApp.logButtonClick(clickEventButtonId, surfaceType);
                PeopleTabletTopBarViewModel peopleTabletTopBarViewModel = this.viewModel;
                if (peopleTabletTopBarViewModel != null) {
                    peopleTabletTopBarViewModel.startParty(SourceConstants.BLENDED_PEOPLE_START_PARTY_BUTTON);
                    return;
                }
                str = "viewModel";
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void toggleBlendedPeopleDropdown(View v, final PeopleTabletPanelApp panelApp, final PeopleViewUpdateListener viewUpdateListener) {
        View view;
        OCDropdown<BlendedPeopleContextMenuItem> oCDropdown = this.blendedPeopleDropdown;
        if (oCDropdown == null) {
            Context context = getContext();
            oCDropdown = new OCDropdown<>(context);
            oCDropdown.setEventHandler(panelApp);
            getContext();
            oCDropdown.mContentWidth = context.getResources().getDimensionPixelOffset(R.dimen.people_tablet_menu_popup_width);
            ArrayList A0m = AnonymousClass001.A0m();
            A0m.add(BlendedPeopleContextMenuItem.OCULUS_SUGGESTION);
            PeopleTabletTopBarViewModel peopleTabletTopBarViewModel = this.viewModel;
            if (peopleTabletTopBarViewModel == null) {
                C2PO.A0A();
                throw null;
            }
            if (!peopleTabletTopBarViewModel.shouldHideRequestsInDropdown()) {
                A0m.add(BlendedPeopleContextMenuItem.OCULUS_REQUEST);
            }
            oCDropdown.setItems(A0m);
            oCDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$toggleBlendedPeopleDropdown$1$1

                @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                public /* synthetic */ class WhenMappings {
                    public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                    static {
                        int[] iArr = new int[BlendedPeopleContextMenuItem.values().length];
                        try {
                            iArr[BlendedPeopleContextMenuItem.OCULUS_SUGGESTION.ordinal()] = 1;
                        } catch (NoSuchFieldError unused) {
                        }
                        try {
                            iArr[BlendedPeopleContextMenuItem.OCULUS_REQUEST.ordinal()] = 2;
                        } catch (NoSuchFieldError unused2) {
                        }
                        $EnumSwitchMapping$0 = iArr;
                    }
                }

                @Override // java.util.function.Function
                public final Object apply(@Nullable BlendedPeopleContextMenuItem blendedPeopleContextMenuItem) {
                    PreferencesManager preferencesManager;
                    int peopleMenuOptionCount;
                    PeopleViewUpdateListener peopleViewUpdateListener;
                    PeopleViewType peopleViewType;
                    PreferencesManager preferencesManager2;
                    int peopleMenuOptionCount2;
                    if (blendedPeopleContextMenuItem != null) {
                        switch (blendedPeopleContextMenuItem) {
                            case OCULUS_SUGGESTION:
                                C1Gf.A0X(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_OC_SUGGESTED_BUTTON);
                                PeopleTabletTopBar peopleTabletTopBar = this;
                                preferencesManager2 = peopleTabletTopBar.preferencesManager;
                                peopleMenuOptionCount2 = peopleTabletTopBar.getPeopleMenuOptionCount(peopleTabletTopBar.oCPYMKFetcher);
                                preferencesManager2.set(PeopleTabletTopBar.LAST_SEEN_OC_SUGGESTIONS_COUNT_KEY, peopleMenuOptionCount2);
                                peopleViewUpdateListener = viewUpdateListener;
                                peopleViewType = PeopleViewType.SUGGESTIONS;
                                break;
                            case OCULUS_REQUEST:
                                C1Gf.A0X(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_OC_FRIEND_REQUEST_BUTTON);
                                PeopleTabletTopBar peopleTabletTopBar2 = this;
                                preferencesManager = peopleTabletTopBar2.preferencesManager;
                                peopleMenuOptionCount = peopleTabletTopBar2.getPeopleMenuOptionCount(peopleTabletTopBar2.oCFriendRequestFetcher);
                                preferencesManager.set(PeopleTabletTopBar.LAST_SEEN_OC_REQUESTS_COUNT_KEY, peopleMenuOptionCount);
                                peopleViewUpdateListener = viewUpdateListener;
                                peopleViewType = PeopleViewType.REQUESTS;
                                break;
                        }
                        peopleViewUpdateListener.onUpdatePeopleViewType(peopleViewType);
                        return null;
                    }
                    Log.w(PeopleTabletTopBar.TAG, "toggleBlendedPeopleDropdown: clicked on an unsupported BlendedPeopleDropdown item.");
                    return null;
                }
            });
            OCDropdown<BlendedPeopleContextMenuItem> oCDropdown2 = this.blendedPeopleDropdown;
            if (oCDropdown2 != null && (view = oCDropdown2.mContentView) != null) {
                view.setTag("test_blended_people_connections_dropdown");
            }
            this.blendedPeopleDropdown = oCDropdown;
        }
        oCDropdown.setTitleMap(getPeopleMenuTitleMap());
        OCDropdown<BlendedPeopleContextMenuItem> oCDropdown3 = this.blendedPeopleDropdown;
        if (oCDropdown3 != null) {
            oCDropdown3.toggle(v, false);
        }
    }

    public final void destroy() {
        PeopleTabletTopBarBinding peopleTabletTopBarBinding = this.binding;
        OCButton oCButton = peopleTabletTopBarBinding.searchButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        oCButton.mOnHoverListener = null;
        OCButton oCButton2 = peopleTabletTopBarBinding.searchTextButton;
        oCButton2.mEventHandler = null;
        oCButton2.mOnClickListener = null;
        oCButton2.mOnHoverListener = null;
        OCButton oCButton3 = peopleTabletTopBarBinding.connectionsButton;
        oCButton3.mEventHandler = null;
        oCButton3.mOnClickListener = null;
        oCButton3.mOnHoverListener = null;
        OCButton oCButton4 = peopleTabletTopBarBinding.connectionTextButton;
        oCButton4.mEventHandler = null;
        oCButton4.mOnClickListener = null;
        oCButton4.mOnHoverListener = null;
        OCButton oCButton5 = peopleTabletTopBarBinding.followListButton;
        oCButton5.mEventHandler = null;
        oCButton5.mOnClickListener = null;
        oCButton5.mOnHoverListener = null;
        BaseFetcher baseFetcher = this.oCPYMKFetcher;
        String str = "panelApp";
        if (baseFetcher != null) {
            baseFetcher.removePeopleListObserver(this);
            PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
            if (peopleTabletPanelApp != null) {
                peopleTabletPanelApp.releasePYMKFetcher();
            }
            C2PO.A0U(str);
            throw null;
        }
        BaseFetcher baseFetcher2 = this.oCFriendRequestFetcher;
        if (baseFetcher2 != null) {
            baseFetcher2.removePeopleListObserver(this);
            PeopleTabletPanelApp peopleTabletPanelApp2 = this.panelApp;
            if (peopleTabletPanelApp2 != null) {
                peopleTabletPanelApp2.releaseFriendRequestFetcher();
            }
            C2PO.A0U(str);
            throw null;
        }
        PeopleTabletTopBarViewModel peopleTabletTopBarViewModel = this.viewModel;
        if (peopleTabletTopBarViewModel == null) {
            str = "viewModel";
            C2PO.A0U(str);
            throw null;
        }
        peopleTabletTopBarViewModel.destroy();
        this.binding.setViewModel(null);
    }

    @VisibleForTesting
    @Nullable
    public final OCDropdown<BlendedPeopleContextMenuItem> getBlendedPeopleDropdown() {
        return this.blendedPeopleDropdown;
    }

    @Nullable
    public final OnUpsellClickListener getOnUpsellSearchListener() {
        return this.onUpsellSearchListener;
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        BaseFetcher baseFetcher = this.oCFriendRequestFetcher;
        if (baseFetcher != null && !baseFetcher.mHasInternetConnection) {
            PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
            if (peopleTabletPanelApp != null) {
                PeopleMiniProfilePopup miniProfilePopup = peopleTabletPanelApp.getMiniProfilePopup(getContext());
                if (miniProfilePopup != null) {
                    miniProfilePopup.dismiss();
                }
            }
            C2PO.A0U("panelApp");
            throw null;
        }
        PeopleTabletPanelApp peopleTabletPanelApp2 = this.panelApp;
        if (peopleTabletPanelApp2 != null) {
            UiThreadExecutor uiThreadExecutor = peopleTabletPanelApp2.getUiThreadExecutor();
            if (uiThreadExecutor != null) {
                uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$onPeopleListsUpdated$2
                    @Override // java.lang.Runnable
                    public final void run() {
                        boolean shouldBadgeConnectionsButton;
                        PeopleTabletTopBarViewModel peopleTabletTopBarViewModel = PeopleTabletTopBar.this.viewModel;
                        if (peopleTabletTopBarViewModel == null) {
                            C2PO.A0A();
                            throw null;
                        }
                        if (peopleTabletTopBarViewModel.shouldHideConnectionsIcon()) {
                            return;
                        }
                        PeopleTabletTopBar peopleTabletTopBar = PeopleTabletTopBar.this;
                        View view = peopleTabletTopBar.binding.connectionsButtonBadge;
                        shouldBadgeConnectionsButton = peopleTabletTopBar.getShouldBadgeConnectionsButton();
                        view.setActivated(shouldBadgeConnectionsButton);
                    }
                });
                return;
            }
            return;
        }
        C2PO.A0U("panelApp");
        throw null;
    }

    public final void setOnUpsellSearchListener(@Nullable OnUpsellClickListener onUpsellClickListener) {
        this.onUpsellSearchListener = onUpsellClickListener;
    }

    private final Map<BlendedPeopleContextMenuItem, String> getPeopleMenuTitleMap() {
        int stringResId;
        BaseFetcher baseFetcher;
        LinkedHashMap A0S = C1Gf.A0S();
        for (BlendedPeopleContextMenuItem blendedPeopleContextMenuItem : BlendedPeopleContextMenuItem.values()) {
            Context context = getContext();
            if (C1Gf.A0f(context)) {
                getContext();
                stringResId = blendedPeopleContextMenuItem.getMetaHorizonStringResId();
            } else {
                getContext();
                stringResId = blendedPeopleContextMenuItem.getStringResId();
            }
            String string = context.getString(stringResId);
            C2PO.A0H(string);
            switch (blendedPeopleContextMenuItem.ordinal()) {
                case 0:
                    baseFetcher = this.oCPYMKFetcher;
                    break;
                case 1:
                    baseFetcher = this.oCFriendRequestFetcher;
                    break;
                default:
                    throw new NoWhenBranchMatchedException();
            }
            String valueOf = String.valueOf(getPeopleMenuOptionCount(baseFetcher));
            if (blendedPeopleContextMenuItem == BlendedPeopleContextMenuItem.OCULUS_SUGGESTION) {
                PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
                if (peopleTabletPanelApp == null) {
                    C2PO.A09();
                    throw null;
                }
                if (peopleTabletPanelApp.getIsDiscoverPeopleSeeMorePageQe()) {
                    A0S.put(blendedPeopleContextMenuItem, string);
                }
            }
            getContext();
            string = context.getResources().getString(R.string.people_tablet_blended_context_menu_text_with_count, string, valueOf);
            C2PO.A0E(string);
            A0S.put(blendedPeopleContextMenuItem, string);
        }
        return A0S;
    }

    private final void initializeButtons(final PeopleTabletPanelApp panelApp, final PeopleViewUpdateListener viewUpdateListener) {
        BaseFetcher baseFetcher;
        initializeSearch(panelApp);
        PeopleTabletTopBarBinding peopleTabletTopBarBinding = this.binding;
        OCButton oCButton = peopleTabletTopBarBinding.connectionsButton;
        oCButton.mEventHandler = panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeButtons$1
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                C1Gf.A0X(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_ALL_CONNECTIONS_BUTTON);
                PeopleTabletPanelApp peopleTabletPanelApp = PeopleTabletPanelApp.this;
                if (peopleTabletPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED) {
                    this.toggleBlendedPeopleDropdown(view, peopleTabletPanelApp, viewUpdateListener);
                }
            }
        };
        OCButton oCButton2 = peopleTabletTopBarBinding.connectionTextButton;
        oCButton2.mEventHandler = panelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeButtons$2
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                C1Gf.A0X(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_ALL_CONNECTIONS_BUTTON);
                PeopleTabletPanelApp peopleTabletPanelApp = PeopleTabletPanelApp.this;
                if (peopleTabletPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED) {
                    this.toggleBlendedPeopleDropdown(view, peopleTabletPanelApp, viewUpdateListener);
                }
            }
        };
        OCButton oCButton3 = peopleTabletTopBarBinding.followListButton;
        oCButton3.mEventHandler = panelApp;
        oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeButtons$3
            @Override // android.view.View.OnClickListener
            public final void onClick(@Nullable View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_FOLLOW_LIST_BUTTON);
                String A0s = C1Gc.A0s(C1Ge.A0D(C1Ge.A0C().encodedPath("/follow"), SystemUXRoute.AUI_PEOPLE).appendQueryParameter("entrypoint", "aui_blended_people_tablet"));
                C2PO.A0E(A0s);
                PeopleTabletPanelApp.this.actionNavigate(SystemUXRoute.AUI_PROFILE, A0s);
            }
        };
        OCButton oCButton4 = peopleTabletTopBarBinding.settingsButton;
        oCButton4.mEventHandler = panelApp;
        oCButton4.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeButtons$4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                String A0s = C1Gc.A0s(C1Ge.A0C().encodedPath(NavBarType.COMMUNICATOR.toString()));
                C2PO.A0E(A0s);
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_SETTINGS);
                PeopleTabletPanelApp.this.actionNavigate(SystemUXRoute.AUI_SOCIAL_SETTINGS, A0s);
            }
        };
        OCButton oCButton5 = peopleTabletTopBarBinding.startPartyButton;
        oCButton5.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initializeButtons$5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleTabletTopBar.this.onStartCallButtonClick();
            }
        };
        oCButton5.mEventHandler = panelApp;
        if (panelApp.getPeopleTabletType() == PeopleTabletType.BLENDED) {
            this.oCFriendRequestFetcher = panelApp.acquireFriendRequestFetcher();
            this.oCPYMKFetcher = panelApp.acquirePYMKFetcher();
            PeopleTabletTopBarViewModel peopleTabletTopBarViewModel = this.viewModel;
            if (peopleTabletTopBarViewModel != null) {
                if (!peopleTabletTopBarViewModel.shouldHideRequestsInDropdown() && (baseFetcher = this.oCFriendRequestFetcher) != null) {
                    baseFetcher.registerPeopleListObserver(this);
                }
                BaseFetcher baseFetcher2 = this.oCPYMKFetcher;
                if (baseFetcher2 != null) {
                    baseFetcher2.registerPeopleListObserver(this);
                }
                PeopleTabletTopBarViewModel peopleTabletTopBarViewModel2 = this.viewModel;
                if (peopleTabletTopBarViewModel2 != null) {
                    if (peopleTabletTopBarViewModel2.shouldHideConnectionsIcon()) {
                        return;
                    }
                    this.binding.connectionsButtonBadge.setActivated(getShouldBadgeConnectionsButton());
                    return;
                }
            }
            C2PO.A0U("viewModel");
            throw null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setUpSearchButtonTooltip(PeopleTabletPanelApp panelApp) {
        Context context = getContext();
        OCTooltip oCTooltip = new OCTooltip(context);
        getContext();
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(context);
        int i = R.string.people_view_top_bar_search_friend_button_tooltip_label;
        if (isFollowModelEnabled) {
            i = R.string.people_view_top_bar_search_people_button_tooltip_label;
        }
        getContext();
        oCTooltip.configureTooltip(C1Gd.A0m(context, i), OCTooltip.OCTooltipPosition.LEFT, this.binding.searchButton, panelApp, null);
        this.searchButtonOnHoverTooltip = oCTooltip;
    }

    @Initializer
    public final void initialize(@NotNull PeopleTabletPanelApp panelApp, @NotNull SurfaceType surface) {
        C2PO.A0N(panelApp, surface);
        initialize(panelApp, surface, new PeopleViewUpdateListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletTopBar$initialize$1
            @Override // com.oculus.panelapp.people.views.PeopleViewUpdateListener
            public final void onUpdatePeopleViewType(PeopleViewType peopleViewType) {
            }
        });
    }
}
