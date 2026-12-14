package com.oculus.panelapp.people.navigation;

import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.HashMap;
import java.util.Set;
import kotlin.C03K;
import kotlin.C09102Rg;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C2Rl;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\f\u0018\u0000 %2\u00020\u0001:\u0001%B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\u0014\u001a\u00020\b2\u0006\u0010\u0015\u001a\u00020\u0005H\u0002J\u0018\u0010\u0016\u001a\u00020\b2\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0015\u001a\u00020\u0005H\u0002J\u0006\u0010\u0019\u001a\u00020\u001aJ\u000e\u0010\u001b\u001a\u00020\u001a2\u0006\u0010\u001c\u001a\u00020\u0005J\u000e\u0010\u001d\u001a\u00020\u001a2\u0006\u0010\u001e\u001a\u00020\bJ\u0006\u0010\u001f\u001a\u00020\u001aJ\u000e\u0010 \u001a\u00020\u001a2\u0006\u0010!\u001a\u00020\bJ\b\u0010\"\u001a\u0004\u0018\u00010\u0005J\u000e\u0010#\u001a\u00020\u001a2\u0006\u0010\u001c\u001a\u00020\u0005J\u000e\u0010$\u001a\u00020\u001a2\u0006\u0010\u001c\u001a\u00020\u0005R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00050\nX\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\u000b\u001a\u001e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\b0\fj\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\b`\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00050\u000f¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082D¢\u0006\u0002\n\u0000¨\u0006&"}, d2 = {"Lcom/oculus/panelapp/people/navigation/Navigator;", "", "commandChannel", "Lcom/oculus/vrshell/panels/FrameCommandChannel;", "defaultLocation", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "(Lcom/oculus/vrshell/panels/FrameCommandChannel;Lcom/oculus/panelapp/people/views/PeopleViewType;)V", "appPath", "", "locationHistory", "Lkotlin/collections/ArrayDeque;", "locationsMap", "Ljava/util/HashMap;", "Lkotlin/collections/HashMap;", "locationsMapKeys", "", "getLocationsMapKeys", "()Ljava/util/Set;", "maxHistoryLength", "", "genPeopleUri", "peopleViewType", "genUri", SocialTabletBlendedPeopleSideNavViewModel.SOCIAL_TABLET_TYPE_PARAM, "Lcom/oculus/common/socialtablet/util/SocialTabletType;", "goBack", "", "goTo", "location", "navigateToGamePageInStore", "gameId", "navigateToLowStorageDialog", "openApp", DestinationGatingView.PACKAGE_NAME_KEY, "peekCurrentLocation", "setLocation", "setLocationIfDifferent", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Navigator {

    @NotNull
    public static final String PEOPLE_VIEW_TYPE = "peopleViewType";

    @NotNull
    public final String appPath;

    @NotNull
    public final FrameCommandChannel commandChannel;

    @NotNull
    public final PeopleViewType defaultLocation;

    @NotNull
    public final C09102Rg<PeopleViewType> locationHistory;

    @NotNull
    public final HashMap<PeopleViewType, String> locationsMap;

    @NotNull
    public final Set<PeopleViewType> locationsMapKeys;
    public final int maxHistoryLength;

    /* JADX WARN: Multi-variable type inference failed */
    public Navigator(@NotNull FrameCommandChannel frameCommandChannel, @NotNull PeopleViewType peopleViewType) {
        C2PO.A0K(frameCommandChannel, 1);
        C2PO.A0K(peopleViewType, 2);
        this.commandChannel = frameCommandChannel;
        this.defaultLocation = peopleViewType;
        this.maxHistoryLength = 2;
        this.locationHistory = new C09102Rg<>();
        String path = SystemUXRoute.AUI_PEOPLE_BLENDED.path();
        C2PO.A0E(path);
        this.appPath = path;
        Pair pair = new Pair(PeopleViewType.PEOPLE_HUB, SocialTabletType.PEOPLE_HUB.name());
        PeopleViewType peopleViewType2 = PeopleViewType.FOLLOWERS;
        SocialTabletType socialTabletType = SocialTabletType.BLENDED_PEOPLE;
        Pair pair2 = new Pair(peopleViewType2, genUri(socialTabletType, peopleViewType2));
        PeopleViewType peopleViewType3 = PeopleViewType.FOLLOWING;
        Pair pair3 = new Pair(peopleViewType3, genUri(socialTabletType, peopleViewType3));
        PeopleViewType peopleViewType4 = PeopleViewType.SUGGESTIONS;
        Pair pair4 = new Pair(peopleViewType4, genUri(socialTabletType, peopleViewType4));
        PeopleViewType peopleViewType5 = PeopleViewType.DISCOVER_PEOPLE_PAGE;
        Pair pair5 = new Pair(peopleViewType5, genUri(socialTabletType, peopleViewType5));
        PeopleViewType peopleViewType6 = PeopleViewType.SEARCH;
        Pair pair6 = new Pair(peopleViewType6, genUri(socialTabletType, peopleViewType6));
        PeopleViewType peopleViewType7 = PeopleViewType.RECENTLY_MET;
        Pair pair7 = new Pair(peopleViewType7, genUri(socialTabletType, peopleViewType7));
        PeopleViewType peopleViewType8 = PeopleViewType.REQUESTS;
        Pair[] pairArr = {pair, pair2, pair3, pair4, pair5, pair6, pair7, new Pair(peopleViewType8, genUri(socialTabletType, peopleViewType8))};
        HashMap<PeopleViewType, String> A0p = C1Ge.A0p(C2Rl.A04(8));
        int i = 0;
        do {
            Pair pair8 = pairArr[i];
            A0p.put(pair8.first, pair8.second);
            i++;
        } while (i < 8);
        this.locationsMap = A0p;
        Set<PeopleViewType> keySet = A0p.keySet();
        C2PO.A0E(keySet);
        this.locationsMapKeys = keySet;
    }

    public final void goTo(@NotNull PeopleViewType location) {
        C2PO.A0K(location, 0);
        this.commandChannel.launch(this.appPath, this.locationsMap.get(location));
    }

    public final void navigateToGamePageInStore(@NotNull String gameId) {
        C2PO.A0K(gameId, 0);
        this.commandChannel.launch(SystemUXRoute.STORE.path(), C03K.A05(DeeplinkTargetLaunchUtils.HOME_LINK_PDP, gameId));
    }

    public final void openApp(@NotNull String packageName) {
        C2PO.A0K(packageName, 0);
        this.commandChannel.launch(packageName);
    }

    public final void setLocation(@NotNull PeopleViewType location) {
        C2PO.A0K(location, 0);
        this.locationHistory.A03(location);
        C09102Rg<PeopleViewType> c09102Rg = this.locationHistory;
        if (c09102Rg.size() > this.maxHistoryLength) {
            c09102Rg.A02();
        }
    }

    public final void setLocationIfDifferent(@NotNull PeopleViewType location) {
        C2PO.A0K(location, 0);
        if (peekCurrentLocation() != location) {
            setLocation(location);
        }
    }

    private final String genPeopleUri(PeopleViewType peopleViewType) {
        return genUri(SocialTabletType.BLENDED_PEOPLE, peopleViewType);
    }

    @NotNull
    public final Set<PeopleViewType> getLocationsMapKeys() {
        return this.locationsMapKeys;
    }

    public final void goBack() {
        C09102Rg<PeopleViewType> c09102Rg = this.locationHistory;
        goTo(c09102Rg.size() >= 2 ? c09102Rg.get(1) : this.defaultLocation);
    }

    public final void navigateToLowStorageDialog() {
        this.commandChannel.launch(SystemUXRoute.APP_DOWNLOAD_FAILURE_LOW_STORAGE.path());
    }

    @Nullable
    public final PeopleViewType peekCurrentLocation() {
        C09102Rg<PeopleViewType> c09102Rg = this.locationHistory;
        if (c09102Rg.size() >= 1) {
            return c09102Rg.get(0);
        }
        return null;
    }

    private final String genUri(SocialTabletType socialTabletType, PeopleViewType peopleViewType) {
        String A0s = C1Gc.A0s(C1Ge.A0C().appendPath(socialTabletType.name()).appendQueryParameter("peopleViewType", peopleViewType.name()));
        C2PO.A0E(A0s);
        return A0s;
    }
}
