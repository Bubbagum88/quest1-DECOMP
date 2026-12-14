package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.Pair;
import android.widget.FrameLayout;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.copresencenuxcontextuallogger.CopresenceNuxContextualLogger;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.library.model.App;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vB;
import kotlin.C0vC;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0007\u0018\u0000 72\u00020\u00012\u00020\u00022\u00020\u0003:\u00017B\u0015\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u001b\u001a\u00020\u001cJ\b\u0010\u001d\u001a\u00020\nH\u0002J\b\u0010\u001e\u001a\u00020\nH\u0002J\b\u0010\u001f\u001a\u00020\nH\u0002J\b\u0010 \u001a\u00020\nH\u0002J\b\u0010!\u001a\u00020\nH\u0002J\b\u0010\"\u001a\u00020\nH\u0002J\b\u0010#\u001a\u00020\nH\u0002J\u0006\u0010$\u001a\u00020\nJ\u0010\u0010%\u001a\u00020\u001c2\u0006\u0010&\u001a\u00020\u0016H\u0007J\u0006\u0010'\u001a\u00020\u001cJ\u0010\u0010(\u001a\u00020\u001c2\u0006\u0010)\u001a\u00020\nH\u0016J\u0018\u0010*\u001a\u00020\u001c2\u0006\u0010+\u001a\u00020,2\u0006\u0010-\u001a\u00020.H\u0016J\u0012\u0010/\u001a\u00020\u001c2\b\u00100\u001a\u0004\u0018\u000101H\u0016J\u0010\u00102\u001a\u00020\u001c2\u0006\u00103\u001a\u000201H\u0002J\b\u00104\u001a\u00020\nH\u0002J\u0010\u00105\u001a\u00020\n2\u0006\u00106\u001a\u00020\nH\u0002R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0014\u0010\r\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\fR\u0014\u0010\u000e\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\fR\u0018\u0010\u000f\u001a\u00020\u00108\u0006@\u0006X\u0087\u000e¢\u0006\b\n\u0000\u0012\u0004\b\u0011\u0010\u0012R\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0015\u001a\u0004\u0018\u00010\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u001aX\u0082\u000e¢\u0006\u0002\n\u0000¨\u00068"}, d2 = {"Lcom/oculus/panelapp/people/views/CoPresenceDemoUpsellContainer;", "Lcom/oculus/common/socialtablet/memory/MemoryGating$MemoryPressureGateListener;", "Landroidx/lifecycle/LifecycleEventObserver;", "Lcom/oculus/panelapp/people/fetchers/PeopleUserDataObserver;", "context", "Landroid/content/Context;", "upsellContainer", "Landroid/widget/FrameLayout;", "(Landroid/content/Context;Landroid/widget/FrameLayout;)V", "hasRemovedUpsellView", "", "isCoWatchingNuxEnabled", "()Z", "isGuidebookNotStub", "isInActiveParty", "logger", "Lcom/oculus/common/copresencenuxcontextuallogger/CopresenceNuxContextualLogger;", "getLogger$annotations", "()V", "memoryGating", "Lcom/oculus/common/socialtablet/memory/SocialTabletMemoryGating;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "upsellView", "Lcom/oculus/panelapp/people/views/CoPresenceUpsellView;", "destroy", "", "hasCoPresenceUpsellBeenDismissedByUserAction", "hasCoWatchingUpsellBeenDismissedByUserAction", "hasDismissedCoPresenceUpsell", "hasDismissedCoWatchingUpsell", "hasSeenCoPresenceDemo", "hasSeenCoPresenceDemoWithCoWatching", "hasUpsellBeenDismissedByUserAction", "hasUpsellBeenShown", "initialize", "peopleTabletPanelApp", "maybeAddView", "onMemoryGatingUpdate", "shouldGate", "onStateChanged", "source", "Landroidx/lifecycle/LifecycleOwner;", "event", "Landroidx/lifecycle/Lifecycle$Event;", "onUserUpdated", "userID", "", "removeUpsellView", "loggingIdentifier", "shouldShowUpsell", "shouldShowUpsellCta", "shouldLog", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CoPresenceDemoUpsellContainer implements C0vC, MemoryGating.MemoryPressureGateListener, PeopleUserDataObserver {

    @NotNull
    public static final String CO_PRESENCE_NUX_COMPLETED_PREF_KEY = "co_presence_nux_completed";

    @NotNull
    public static final String CO_PRESENCE_NUX_WITH_CO_WATCHING_COMPLETED_PREF_KEY = "co_presence_nux_with_co_watching_completed";

    @NotNull
    public static final String CO_PRESENCE_UPSELL_DISMISSED_PREF_KEY = "co_presence_upsell_dismissed";

    @NotNull
    public static final String CO_WATCHING_UPSELL_DISMISSED_PREF_KEY = "co_watching_upsell_dismissed";

    @NotNull
    public static final String CO_WATCHING_UPSELL_SHOWN_LOGGING_IDENTIFIER = "people_tab_co_watch_upsell_shown";

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String UPSELL_CTA_SHOWN_LOGGING_IDENTIFIER = "people_tab_upsell_cta_shown";

    @NotNull
    public static final String UPSELL_HIDDEN_BY_USER_ACTION_LOGGING_IDENTIFIER = "people_tab_upsell_hidden_by_user_action";

    @NotNull
    public static final String UPSELL_HIDDEN_GUIDEBOOK_STUB_LOGGING_IDENTIFIER = "people_tab_upsell_hidden_guidebook_stub";

    @NotNull
    public static final String UPSELL_HIDDEN_IN_ACTIVE_PARTY_IDENTIFIER = "people_tab_upsell_hidden_in_active_party";

    @NotNull
    public static final String UPSELL_HIDDEN_MEMORY_GATED_LOGGING_IDENTIFIER = "people_tab_upsell_hidden_memory_gated";

    @NotNull
    public static final String UPSELL_SHOWN_LOGGING_IDENTIFIER = "people_tab_upsell_shown";

    @NotNull
    public final Context context;
    public boolean hasRemovedUpsellView;

    @JvmField
    @NotNull
    public CopresenceNuxContextualLogger logger;

    @Nullable
    public SocialTabletMemoryGating memoryGating;

    @Nullable
    public PeopleTabletPanelApp panelApp;

    @NotNull
    public final PreferencesManager preferencesManager;

    @NotNull
    public final FrameLayout upsellContainer;

    @Nullable
    public CoPresenceUpsellView upsellView;

    @VisibleForTesting(otherwise = 2)
    public static /* synthetic */ void getLogger$annotations() {
    }

    @Initializer
    public final void initialize(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        ViewerSocialPartyFetcher currentPartyFetcher;
        C2PO.A0K(peopleTabletPanelApp, 0);
        this.panelApp = peopleTabletPanelApp;
        C0vB c0vB = peopleTabletPanelApp.mLifecycleRegistry;
        if (c0vB != null) {
            c0vB.A04(this);
        }
        PeopleTabletPanelApp peopleTabletPanelApp2 = this.panelApp;
        if (peopleTabletPanelApp2 != null && (currentPartyFetcher = peopleTabletPanelApp2.getCurrentPartyFetcher()) != null) {
            currentPartyFetcher.registerUserObserver(this);
        }
        PeopleTabletPanelApp peopleTabletPanelApp3 = this.panelApp;
        SocialTabletMemoryGating memoryGating = peopleTabletPanelApp3 != null ? peopleTabletPanelApp3.getMemoryGating() : null;
        this.memoryGating = memoryGating;
        if (memoryGating != null) {
            memoryGating.addListener(this);
        }
    }

    @Override // kotlin.C0vC
    public void onStateChanged(@NotNull C0EY c0ey, @NotNull C0EU c0eu) {
        C2PO.A0K(c0eu, 1);
        if (C0EU.ON_RESUME == c0eu && hasUpsellBeenDismissedByUserAction()) {
            removeUpsellView(UPSELL_HIDDEN_BY_USER_ACTION_LOGGING_IDENTIFIER);
        }
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0014\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0002R\u0016\u0010\u0006\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0007\u0010\u0002R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0016\u0010\n\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u000b\u0010\u0002R\u0016\u0010\f\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\r\u0010\u0002R\u0016\u0010\u000e\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u000f\u0010\u0002R\u0016\u0010\u0010\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0011\u0010\u0002R\u0016\u0010\u0012\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0013\u0010\u0002R\u0016\u0010\u0014\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0015\u0010\u0002R\u0016\u0010\u0016\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0017\u0010\u0002¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/views/CoPresenceDemoUpsellContainer$Companion;", "", "()V", "CO_PRESENCE_NUX_COMPLETED_PREF_KEY", "", "getCO_PRESENCE_NUX_COMPLETED_PREF_KEY$annotations", "CO_PRESENCE_NUX_WITH_CO_WATCHING_COMPLETED_PREF_KEY", "getCO_PRESENCE_NUX_WITH_CO_WATCHING_COMPLETED_PREF_KEY$annotations", "CO_PRESENCE_UPSELL_DISMISSED_PREF_KEY", "CO_WATCHING_UPSELL_DISMISSED_PREF_KEY", "CO_WATCHING_UPSELL_SHOWN_LOGGING_IDENTIFIER", "getCO_WATCHING_UPSELL_SHOWN_LOGGING_IDENTIFIER$annotations", "UPSELL_CTA_SHOWN_LOGGING_IDENTIFIER", "getUPSELL_CTA_SHOWN_LOGGING_IDENTIFIER$annotations", "UPSELL_HIDDEN_BY_USER_ACTION_LOGGING_IDENTIFIER", "getUPSELL_HIDDEN_BY_USER_ACTION_LOGGING_IDENTIFIER$annotations", "UPSELL_HIDDEN_GUIDEBOOK_STUB_LOGGING_IDENTIFIER", "getUPSELL_HIDDEN_GUIDEBOOK_STUB_LOGGING_IDENTIFIER$annotations", "UPSELL_HIDDEN_IN_ACTIVE_PARTY_IDENTIFIER", "getUPSELL_HIDDEN_IN_ACTIVE_PARTY_IDENTIFIER$annotations", "UPSELL_HIDDEN_MEMORY_GATED_LOGGING_IDENTIFIER", "getUPSELL_HIDDEN_MEMORY_GATED_LOGGING_IDENTIFIER$annotations", "UPSELL_SHOWN_LOGGING_IDENTIFIER", "getUPSELL_SHOWN_LOGGING_IDENTIFIER$annotations", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getCO_PRESENCE_NUX_COMPLETED_PREF_KEY$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getCO_PRESENCE_NUX_WITH_CO_WATCHING_COMPLETED_PREF_KEY$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getCO_WATCHING_UPSELL_SHOWN_LOGGING_IDENTIFIER$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getUPSELL_CTA_SHOWN_LOGGING_IDENTIFIER$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getUPSELL_HIDDEN_BY_USER_ACTION_LOGGING_IDENTIFIER$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getUPSELL_HIDDEN_GUIDEBOOK_STUB_LOGGING_IDENTIFIER$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getUPSELL_HIDDEN_IN_ACTIVE_PARTY_IDENTIFIER$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getUPSELL_HIDDEN_MEMORY_GATED_LOGGING_IDENTIFIER$annotations() {
        }

        @VisibleForTesting(otherwise = 2)
        public static /* synthetic */ void getUPSELL_SHOWN_LOGGING_IDENTIFIER$annotations() {
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        public Companion() {
        }
    }

    private final boolean hasDismissedCoPresenceUpsell() {
        Pair pair = this.preferencesManager.getBoolean(CO_PRESENCE_UPSELL_DISMISSED_PREF_KEY);
        if (AnonymousClass001.A1Y(pair.first)) {
            Object obj = pair.second;
            C2PO.A0D(obj);
            if (!AnonymousClass001.A1Y(obj)) {
                return false;
            }
        }
        return true;
    }

    private final boolean hasDismissedCoWatchingUpsell() {
        Pair pair = this.preferencesManager.getBoolean(CO_WATCHING_UPSELL_DISMISSED_PREF_KEY);
        if (AnonymousClass001.A1Y(pair.first)) {
            Object obj = pair.second;
            C2PO.A0D(obj);
            if (!AnonymousClass001.A1Y(obj)) {
                return false;
            }
        }
        return true;
    }

    private final boolean hasSeenCoPresenceDemo() {
        Pair pair = this.preferencesManager.getBoolean(CO_PRESENCE_NUX_COMPLETED_PREF_KEY);
        if (AnonymousClass001.A1Y(pair.first)) {
            Object obj = pair.second;
            C2PO.A0D(obj);
            if (!AnonymousClass001.A1Y(obj)) {
                return false;
            }
        }
        return true;
    }

    private final boolean hasSeenCoPresenceDemoWithCoWatching() {
        Pair pair = this.preferencesManager.getBoolean(CO_PRESENCE_NUX_WITH_CO_WATCHING_COMPLETED_PREF_KEY);
        if (AnonymousClass001.A1Y(pair.first)) {
            Object obj = pair.second;
            C2PO.A0D(obj);
            if (!AnonymousClass001.A1Y(obj)) {
                return false;
            }
        }
        return true;
    }

    private final boolean isCoWatchingNuxEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.CO_WATCHING_ENABLED);
    }

    private final boolean isGuidebookNotStub() {
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.context, PackageUtil.PACKAGE_NAME_GUIDEBOOK);
        return application_BLOCKING != null && application_BLOCKING.versionCode > 1;
    }

    private final boolean isInActiveParty() {
        ViewerSocialPartyFetcher currentPartyFetcher;
        IViewerSocialParty viewerSocialParty;
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        return (peopleTabletPanelApp == null || (currentPartyFetcher = peopleTabletPanelApp.getCurrentPartyFetcher()) == null || (viewerSocialParty = currentPartyFetcher.getViewerSocialParty()) == null || viewerSocialParty.getId() == null) ? false : true;
    }

    private final void removeUpsellView(String loggingIdentifier) {
        CoPresenceUpsellView coPresenceUpsellView = this.upsellView;
        if (coPresenceUpsellView != null) {
            this.upsellContainer.removeView(coPresenceUpsellView);
            CoPresenceUpsellView coPresenceUpsellView2 = this.upsellView;
            if (coPresenceUpsellView2 != null) {
                coPresenceUpsellView2.destroy();
            }
            this.upsellView = null;
            this.hasRemovedUpsellView = true;
            this.logger.logImpressionEvent(loggingIdentifier, null);
        }
    }

    private final boolean shouldShowUpsell() {
        CopresenceNuxContextualLogger copresenceNuxContextualLogger;
        String str;
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        if ((peopleTabletPanelApp != null ? peopleTabletPanelApp.getPeopleTabletType() : null) == PeopleTabletType.BLENDED && DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.CO_PRESENCE_NUX_UPSELL_ENABLED)) {
            if (hasUpsellBeenDismissedByUserAction()) {
                copresenceNuxContextualLogger = this.logger;
                str = UPSELL_HIDDEN_BY_USER_ACTION_LOGGING_IDENTIFIER;
            } else {
                SocialTabletMemoryGating socialTabletMemoryGating = this.memoryGating;
                if (socialTabletMemoryGating != null && socialTabletMemoryGating.shouldGate()) {
                    copresenceNuxContextualLogger = this.logger;
                    str = UPSELL_HIDDEN_MEMORY_GATED_LOGGING_IDENTIFIER;
                } else if (isInActiveParty()) {
                    copresenceNuxContextualLogger = this.logger;
                    str = UPSELL_HIDDEN_IN_ACTIVE_PARTY_IDENTIFIER;
                } else {
                    if (isGuidebookNotStub() || !shouldShowUpsellCta(false)) {
                        return DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES);
                    }
                    copresenceNuxContextualLogger = this.logger;
                    str = UPSELL_HIDDEN_GUIDEBOOK_STUB_LOGGING_IDENTIFIER;
                }
            }
            copresenceNuxContextualLogger.logImpressionEvent(str, null);
        }
        return false;
    }

    private final boolean shouldShowUpsellCta(boolean shouldLog) {
        if (!DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.CO_PRESENCE_NUX_DEMO_ENABLED)) {
            return false;
        }
        if (!shouldLog) {
            return true;
        }
        this.logger.logImpressionEvent(UPSELL_CTA_SHOWN_LOGGING_IDENTIFIER, null);
        return true;
    }

    public final void destroy() {
        ViewerSocialPartyFetcher currentPartyFetcher;
        C0vB c0vB;
        CoPresenceUpsellView coPresenceUpsellView = this.upsellView;
        if (coPresenceUpsellView != null) {
            coPresenceUpsellView.destroy();
        }
        SocialTabletMemoryGating socialTabletMemoryGating = this.memoryGating;
        if (socialTabletMemoryGating != null) {
            socialTabletMemoryGating.removeListener(this);
        }
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        if (peopleTabletPanelApp != null && (c0vB = peopleTabletPanelApp.mLifecycleRegistry) != null) {
            c0vB.A05(this);
        }
        PeopleTabletPanelApp peopleTabletPanelApp2 = this.panelApp;
        if (peopleTabletPanelApp2 == null || (currentPartyFetcher = peopleTabletPanelApp2.getCurrentPartyFetcher()) == null) {
            return;
        }
        currentPartyFetcher.removeUserObserver(this);
    }

    public final boolean hasUpsellBeenShown() {
        return this.upsellView != null || this.hasRemovedUpsellView || this.upsellContainer.getChildCount() > 0;
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean shouldGate) {
        if (shouldGate) {
            removeUpsellView(UPSELL_HIDDEN_MEMORY_GATED_LOGGING_IDENTIFIER);
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String userID) {
        FrameLayout frameLayout;
        int i;
        if (this.upsellView != null) {
            boolean isInActiveParty = isInActiveParty();
            CopresenceNuxContextualLogger copresenceNuxContextualLogger = this.logger;
            if (isInActiveParty) {
                copresenceNuxContextualLogger.logImpressionEvent(UPSELL_HIDDEN_IN_ACTIVE_PARTY_IDENTIFIER, null);
                frameLayout = this.upsellContainer;
                i = 8;
            } else {
                copresenceNuxContextualLogger.logImpressionEvent(hasSeenCoPresenceDemo() ? CO_WATCHING_UPSELL_SHOWN_LOGGING_IDENTIFIER : UPSELL_SHOWN_LOGGING_IDENTIFIER, null);
                frameLayout = this.upsellContainer;
                i = 0;
            }
            frameLayout.setVisibility(i);
        }
    }

    public CoPresenceDemoUpsellContainer(@NotNull Context context, @NotNull FrameLayout frameLayout) {
        C2PO.A0O(context, frameLayout);
        this.context = context;
        this.upsellContainer = frameLayout;
        this.preferencesManager = new PreferencesManager();
        this.logger = new CopresenceNuxContextualLogger(context);
    }

    private final boolean hasCoPresenceUpsellBeenDismissedByUserAction() {
        return hasSeenCoPresenceDemo() || hasSeenCoPresenceDemoWithCoWatching() || (!shouldShowUpsellCta(false) && hasDismissedCoPresenceUpsell());
    }

    private final boolean hasCoWatchingUpsellBeenDismissedByUserAction() {
        return hasSeenCoPresenceDemoWithCoWatching() || hasDismissedCoWatchingUpsell();
    }

    private final boolean hasUpsellBeenDismissedByUserAction() {
        if (!hasCoPresenceUpsellBeenDismissedByUserAction()) {
            return false;
        }
        if (isCoWatchingNuxEnabled()) {
            return hasCoWatchingUpsellBeenDismissedByUserAction();
        }
        return true;
    }

    public final void maybeAddView() {
        if (hasUpsellBeenShown() || !shouldShowUpsell()) {
            return;
        }
        boolean hasCoPresenceUpsellBeenDismissedByUserAction = hasCoPresenceUpsellBeenDismissedByUserAction();
        Context context = this.context;
        CopresenceNuxContextualLogger copresenceNuxContextualLogger = this.logger;
        PreferencesManager preferencesManager = this.preferencesManager;
        CoPresenceUpsellView coWatchingUpsellView = hasCoPresenceUpsellBeenDismissedByUserAction ? new CoWatchingUpsellView(context, copresenceNuxContextualLogger, preferencesManager) : new CoPresenceDemoUpsellView(context, copresenceNuxContextualLogger, preferencesManager, shouldShowUpsellCta(true));
        this.upsellView = coWatchingUpsellView;
        this.upsellContainer.addView(coWatchingUpsellView);
        CoPresenceUpsellView coPresenceUpsellView = this.upsellView;
        if (coPresenceUpsellView != null) {
            coPresenceUpsellView.initialize(this.panelApp);
        }
        this.logger.logImpressionEvent(hasCoPresenceUpsellBeenDismissedByUserAction() ? CO_WATCHING_UPSELL_SHOWN_LOGGING_IDENTIFIER : UPSELL_SHOWN_LOGGING_IDENTIFIER, null);
    }
}
